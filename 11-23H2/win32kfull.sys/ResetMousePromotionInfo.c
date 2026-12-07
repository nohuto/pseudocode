/*
 * XREFs of ?ResetMousePromotionInfo@@YAXGG@Z
 * Callers:
 *     ?HandleLossOfPrimary@@YAHAEAUtagPOINTER_INFO@@@Z
 *     ?xxxProcessPointerInputAsMouse@PointerPromotion@@YAXAEBUtagPOINTER_INFO@@GG@Z
 * Callees:
 *     ?CacheIncludesPendingPromotion@@YAHAEAUtagMOUSE_PROMOTION_CACHE@@@Z
 *     ?EmptyMousePromotionQueue@@YAXAEAUtagMOUSE_PROMOTION_QUEUE@@@Z
 *     ?ForceCompletePendingPromotion@@YAXXZ
 */

void __fastcall ResetMousePromotionInfo(__int64 a1, __int64 a2, __int64 a3)
{
  __int16 v3; // si
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rbx
  __int64 v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rax
  __int64 v13; // xmm1_8

  v3 = a1;
  v4 = SGDGetUserSessionState(a1, a2, a3);
  v7 = v4 + 16064;
  if ( *(_WORD *)(v4 + 16064) )
  {
    v8 = v4 + 16168;
    if ( (unsigned int)CacheIncludesPendingPromotion((struct tagMOUSE_PROMOTION_CACHE *)(v4 + 16168), v5, v6) )
    {
      ForceCompletePendingPromotion(v10, v9, v11);
    }
    EmptyMousePromotionQueue((struct tagMOUSE_PROMOTION_QUEUE *)(v7 + 112));
    v12 = 4LL;
    do
    {
      v13 = *(_QWORD *)(v8 - 8);
      *(_OWORD *)v8 = *(_OWORD *)(v8 - 24);
      *(_QWORD *)(v8 + 16) = v13;
      v8 -= 24LL;
      --v12;
    }
    while ( v12 );
    *(_WORD *)(v7 + 8) = 0;
    *(_QWORD *)(v7 + 16) = 0LL;
    *(_QWORD *)(v7 + 24) = 0LL;
  }
  *(_WORD *)v7 = v3;
  *(_WORD *)(v7 + 8) = v3;
}
