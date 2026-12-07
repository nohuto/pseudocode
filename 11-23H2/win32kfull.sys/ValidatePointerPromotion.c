/*
 * XREFs of ?ValidatePointerPromotion@@YAHGKPEAKPEAPEAUtagMOUSE_PROMOTION_ENTRY@@1@Z
 * Callers:
 *     ?ForceCompletePendingPromotion@@YAXXZ
 *     ?xxxPromotePointer@PointerPromotion@@YAHGKK@Z
 * Callees:
 *     ?DetectPromotionType@@YAKPEBUtagMOUSE_PROMOTION_ENTRY@@0@Z
 *     ?FindCacheById@@YAPEAUtagMOUSE_PROMOTION_CACHE@@GPEAK@Z
 *     ?FindMousePromotionEntry@@YAPEAUtagMOUSE_PROMOTION_ENTRY@@AEBUtagMOUSE_PROMOTION_QUEUE@@K@Z
 *     ?FindMousePromotionInContactRange@@YAHAEBUtagMOUSE_PROMOTION_QUEUE@@KPEAPEAUtagMOUSE_PROMOTION_ENTRY@@1@Z
 */

__int64 __fastcall ValidatePointerPromotion(
        __int64 a1,
        unsigned int a2,
        unsigned int *a3,
        struct tagMOUSE_PROMOTION_ENTRY **a4,
        struct tagMOUSE_PROMOTION_ENTRY **a5)
{
  unsigned int v5; // esi
  __int64 v9; // rdx
  __int64 v10; // rcx
  struct tagMOUSE_PROMOTION_CACHE *CacheById; // rbp
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 **v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  struct tagMOUSE_PROMOTION_ENTRY *v19; // rdi
  struct tagMOUSE_PROMOTION_ENTRY *v20; // rbx
  struct tagMOUSE_PROMOTION_ENTRY *MousePromotionEntry; // rax
  __int64 v22; // r8
  struct tagMOUSE_PROMOTION_ENTRY **v23; // rax
  int v25; // eax
  bool v26; // zf
  struct tagMOUSE_PROMOTION_ENTRY *v27; // [rsp+20h] [rbp-38h] BYREF
  struct tagMOUSE_PROMOTION_ENTRY *v28; // [rsp+28h] [rbp-30h] BYREF
  unsigned int v29; // [rsp+70h] [rbp+18h] BYREF

  v5 = *a3;
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0;
  CacheById = FindCacheById(a1, &v29, (__int64)a3);
  if ( !CacheById
    || CacheById == (struct tagMOUSE_PROMOTION_CACHE *)(SGDGetUserSessionState(v10, v9, v12) + 16072)
    && (*(_DWORD *)(SGDGetUserSessionState(v14, v13, v15) + 16328) & 2) != 0 )
  {
    return 0LL;
  }
  v16 = (__int64 **)((char *)CacheById + 8);
  if ( v5 )
  {
    if ( (unsigned int)FindMousePromotionInContactRange(v16, a2, &v27, &v28) )
    {
      v19 = v27;
      v20 = v28;
    }
    else
    {
      v19 = 0LL;
      v20 = 0LL;
    }
  }
  else
  {
    MousePromotionEntry = FindMousePromotionEntry((struct tagMOUSE_PROMOTION_ENTRY **)v16, a2);
    v19 = MousePromotionEntry;
    if ( MousePromotionEntry && (*((_DWORD *)MousePromotionEntry + 5) & 0x40004) != 0 )
    {
      v19 = 0LL;
    }
    v20 = v19;
  }
  if ( !v19 )
  {
    return 0LL;
  }
  v22 = 0x10000000LL;
  if ( v5 == 0x10000000 )
  {
    v5 = DetectPromotionType(v19, v20);
    if ( v5 == (_DWORD)v22 )
    {
      if ( CacheById == (struct tagMOUSE_PROMOTION_CACHE *)(SGDGetUserSessionState(v18, v17, v22) + 16072) )
      {
        *a3 = 0x10000000;
LABEL_17:
        v23 = a5;
        *a4 = v19;
        *v23 = v20;
        return 1LL;
      }
      return 0LL;
    }
  }
  v25 = v5 & 0x20000;
  if ( !v20 )
  {
    if ( v25 )
    {
      return 0LL;
    }
    v26 = CacheById == (struct tagMOUSE_PROMOTION_CACHE *)(SGDGetUserSessionState(v18, v17, v22) + 16072);
    goto LABEL_23;
  }
  if ( v25 )
  {
    v26 = *((_DWORD *)v20 + 9) == a2;
LABEL_23:
    if ( !v26 )
    {
      return 0LL;
    }
  }
  if ( !v20 || (v5 & 0x1000000) != 0 || (*((_DWORD *)v20 + 5) & 0x8000) == 0 )
  {
    *a3 = v5;
    goto LABEL_17;
  }
  return 0LL;
}
