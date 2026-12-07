/*
 * XREFs of ?ProcessDownOnly@@YAXPEAUtagMOUSE_PROMOTION_CACHE@@PEAUtagMOUSE_PROMOTION_ENTRY@@HH@Z
 * Callers:
 *     ?PromotePointerInternal@@YAHGKPEAUtagMOUSE_PROMOTION_ENTRY@@0@Z
 * Callees:
 *     ?AppendMousePromotionQueue@@YAXAEAUtagMOUSE_PROMOTION_QUEUE@@PEAUtagMOUSE_PROMOTION_ENTRY@@1@Z
 *     ?ClearMousePromotionQueueUntil@@YAXAEAUtagMOUSE_PROMOTION_QUEUE@@PEAUtagMOUSE_PROMOTION_ENTRY@@@Z
 */

void __fastcall ProcessDownOnly(
        struct tagMOUSE_PROMOTION_ENTRY **a1,
        struct tagMOUSE_PROMOTION_ENTRY *a2,
        int a3,
        int a4)
{
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  struct tagMOUSE_PROMOTION_ENTRY *v12; // rdi
  __int64 v13; // rax
  __int64 v14; // rbx

  ClearMousePromotionQueueUntil(a1 + 1, a2);
  v8 = Win32AllocPoolZInit(48LL, 1886221141LL);
  v12 = (struct tagMOUSE_PROMOTION_ENTRY *)v8;
  if ( v8 )
  {
    *(_OWORD *)v8 = *(_OWORD *)a2;
    *(_OWORD *)(v8 + 16) = *((_OWORD *)a2 + 1);
    *(_OWORD *)(v8 + 32) = *((_OWORD *)a2 + 2);
    *(_QWORD *)v8 = 0LL;
    if ( a3 )
    {
      *(_DWORD *)(v8 + 44) &= ~1u;
    }
    v13 = SGDGetUserSessionState(v10, v9, v11);
    v14 = v13 + 16064;
    AppendMousePromotionQueue((struct tagMOUSE_PROMOTION_QUEUE *)(v13 + 16192), v12, v12);
    *(_WORD *)(v14 + 224) = *(_WORD *)a1;
    *(_DWORD *)(v14 + 228) = *((_DWORD *)a2 + 8);
    *(_QWORD *)(v14 + 232) = gptiCurrent;
    *(_DWORD *)(v14 + 240) = a3;
    *(_DWORD *)(v14 + 244) = a4;
  }
}
