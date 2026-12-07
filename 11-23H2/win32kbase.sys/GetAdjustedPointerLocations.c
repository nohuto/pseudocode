/*
 * XREFs of GetAdjustedPointerLocations
 * Callers:
 *     <none>
 * Callees:
 *     ?GetAdjustedHimetric@@YAHUtagPOINT@@00PEAU1@PEAUtagHID_POINTER_DEVICE_INFO@@@Z
 *     GetAdjustedPointerPixelLocation
 */

__int64 __fastcall GetAdjustedPointerLocations(
        __int64 a1,
        struct tagPOINT a2,
        __int64 a3,
        struct tagPOINT a4,
        __int64 a5,
        LONG *a6,
        struct tagPOINT *a7,
        LONG *a8,
        struct tagPOINT *a9,
        struct tagHID_POINTER_DEVICE_INFO *a10)
{
  unsigned int v13; // r14d

  v13 = 0;
  if ( !(unsigned int)GetAdjustedHimetric((struct tagPOINT)a1, a2, (struct tagPOINT)a5, a7, a10)
    || !(unsigned int)GetAdjustedPointerPixelLocation(a1, a5, a6)
    || !(unsigned int)GetAdjustedHimetric((struct tagPOINT)a3, a4, (struct tagPOINT)a5, a9, a10) )
  {
    return 0LL;
  }
  LOBYTE(v13) = (unsigned int)GetAdjustedPointerPixelLocation(a3, a5, a8) != 0;
  return v13;
}
