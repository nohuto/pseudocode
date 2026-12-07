/*
 * XREFs of ?CreateMousePromotionEntry@@YAPEAUtagMOUSE_PROMOTION_ENTRY@@AEBUtagPOINTER_INFO@@GG@Z
 * Callers:
 *     ?xxxProcessPointerInputAsMouse@PointerPromotion@@YAXAEBUtagPOINTER_INFO@@GG@Z
 * Callees:
 *     ?PopulateMousePromotionEntry@@YAXPEAUtagMOUSE_PROMOTION_ENTRY@@AEBUtagPOINTER_INFO@@GG@Z
 */

POINT *__fastcall CreateMousePromotionEntry(const struct tagPOINTER_INFO *a1, char a2, char a3)
{
  POINT *result; // rax
  __int64 v7; // r11

  result = (POINT *)Win32AllocPoolZInit(48LL, 1886221141LL);
  if ( result )
  {
    PopulateMousePromotionEntry(result, a1, a2, a3);
    return (POINT *)v7;
  }
  return result;
}
