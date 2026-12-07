/*
 * XREFs of ?ForceCompletePendingPromotion@@YAXXZ
 * Callers:
 *     ?ResetMousePromotionInfo@@YAXGG@Z
 *     ?xxxPromotePointer@PointerPromotion@@YAHGKK@Z
 *     xxxCleanupThreadPointerInputInfo
 *     xxxRealInternalGetMessage
 * Callees:
 *     ?PromotePointerInternal@@YAHGKPEAUtagMOUSE_PROMOTION_ENTRY@@0@Z
 *     ?ResetPendingPromotion@@YAXXZ
 *     ?ValidatePointerPromotion@@YAHGKPEAKPEAPEAUtagMOUSE_PROMOTION_ENTRY@@1@Z
 */

void __fastcall ForceCompletePendingPromotion(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  struct tagMOUSE_PROMOTION_ENTRY *v8; // r9
  unsigned int v9; // [rsp+40h] [rbp+8h] BYREF
  struct tagMOUSE_PROMOTION_ENTRY *v10; // [rsp+48h] [rbp+10h] BYREF
  struct tagMOUSE_PROMOTION_ENTRY *v11; // [rsp+50h] [rbp+18h] BYREF

  v11 = 0LL;
  v10 = 0LL;
  v3 = SGDGetUserSessionState(a1, a2, a3);
  v4 = *(unsigned __int16 *)(v3 + 16288);
  v9 = ((*(_DWORD *)(v3 + 16304) != 0) + 1) | (*(_DWORD *)(v3 + 16308) != 0 ? 50397184 : 16842752);
  if ( !(unsigned int)ValidatePointerPromotion(v4, *(_DWORD *)(v3 + 16292), &v9, &v11, &v10) )
  {
    goto LABEL_5;
  }
  v8 = v10;
  if ( v10 )
  {
    *((_DWORD *)v10 + 11) |= 0x20u;
  }
  if ( !(unsigned int)PromotePointerInternal(*(unsigned __int16 *)(v3 + 16288), v9, v11, v8) )
  {
LABEL_5:
    ResetPendingPromotion(v6, v5, v7);
  }
}
