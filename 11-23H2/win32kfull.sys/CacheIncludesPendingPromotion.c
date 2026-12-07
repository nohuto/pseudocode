/*
 * XREFs of ?CacheIncludesPendingPromotion@@YAHAEAUtagMOUSE_PROMOTION_CACHE@@@Z
 * Callers:
 *     ?ResetMousePromotionInfo@@YAXGG@Z
 * Callees:
 *     ?HasPendingPromotion@@YAHXZ
 */

__int64 __fastcall CacheIncludesPendingPromotion(struct tagMOUSE_PROMOTION_CACHE *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 *v8; // rcx

  v4 = SGDGetUserSessionState(a1, a2, a3);
  if ( HasPendingPromotion(v6, v5, v7) && *(_WORD *)a1 == *(_WORD *)(v4 + 16288) )
  {
    v8 = (__int64 *)*((_QWORD *)a1 + 1);
    if ( v8 )
    {
      while ( v8 != *((__int64 **)a1 + 2) )
      {
        if ( *((_DWORD *)v8 + 8) == *(_DWORD *)(v4 + 16292) )
        {
          return 1LL;
        }
        v8 = (__int64 *)*v8;
        if ( !v8 )
        {
          return 0LL;
        }
      }
    }
  }
  return 0LL;
}
