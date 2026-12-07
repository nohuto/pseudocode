/*
 * XREFs of ?FindCacheById@@YAPEAUtagMOUSE_PROMOTION_CACHE@@GPEAK@Z
 * Callers:
 *     ?OnPointerInputRetrieval@PointerPromotion@@YAXGKUtagPOINT@@H@Z
 *     ?PromotePointerInternal@@YAHGKPEAUtagMOUSE_PROMOTION_ENTRY@@0@Z
 *     ?ValidatePointerPromotion@@YAHGKPEAKPEAPEAUtagMOUSE_PROMOTION_ENTRY@@1@Z
 * Callees:
 *     <none>
 */

struct tagMOUSE_PROMOTION_CACHE *__fastcall FindCacheById(__int64 a1, unsigned int *a2, __int64 a3)
{
  __int16 v4; // bx
  __int64 v5; // rax
  __int64 v6; // r8
  _WORD *i; // r9

  v4 = a1;
  v5 = SGDGetUserSessionState(a1, a2, a3);
  v6 = 0LL;
  for ( i = (_WORD *)(v5 + 16072); *i != v4; i += 12 )
  {
    v6 = (unsigned int)(v6 + 1);
    if ( (unsigned int)v6 >= 5 )
    {
      return 0LL;
    }
  }
  *a2 = v6;
  return (struct tagMOUSE_PROMOTION_CACHE *)(v5 + 16064 + 8 * (v6 + 2 * v6 + 1));
}
