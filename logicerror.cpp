def apply_tier_discount(subtotal: float, is_vip: bool) -> float:
    """Apply a 10% discount when subtotal is over $100 or customer is VIP."""
    if subtotal > 100 and is_vip:
        return round(subtotal * 0.90, 2)
    return round(subtotal, 2)
