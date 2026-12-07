/*
 * XREFs of ?PopulateMousePromotionEntry@@YAXPEAUtagMOUSE_PROMOTION_ENTRY@@AEBUtagPOINTER_INFO@@GG@Z
 * Callers:
 *     ?CreateMousePromotionEntry@@YAPEAUtagMOUSE_PROMOTION_ENTRY@@AEBUtagPOINTER_INFO@@GG@Z
 * Callees:
 *     <none>
 */

void __fastcall PopulateMousePromotionEntry(POINT *a1, const struct tagPOINTER_INFO *a2, char a3, char a4)
{
  POINT ptPixelLocationRaw; // rax
  int v5; // eax

  ptPixelLocationRaw = a2->ptPixelLocationRaw;
  *a1 = 0LL;
  a1[1] = ptPixelLocationRaw;
  a1[2].x = a2->pointerType;
  a1[2].y = a2->pointerFlags;
  ptPixelLocationRaw.x = a2->frameId;
  a1[4].x = ptPixelLocationRaw.x;
  a1[4].y = ptPixelLocationRaw.x;
  v5 = a1[5].y | 1;
  LOWORD(a1[5].x) = a3 & 0x7F;
  a1[5].y = v5;
  if ( (a4 & 1) != 0 )
  {
    v5 |= 2u;
    a1[5].y = v5;
    if ( (a4 & 2) != 0 )
    {
      v5 |= 4u;
      a1[5].y = v5;
    }
  }
  if ( (a4 & 4) != 0 )
  {
    v5 |= 8u;
    a1[5].y = v5;
  }
  if ( (a4 & 8) != 0 )
  {
    a1[5].y = v5 | 0x10;
  }
  a1[3] = (POINT)((((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
                 * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64);
}
