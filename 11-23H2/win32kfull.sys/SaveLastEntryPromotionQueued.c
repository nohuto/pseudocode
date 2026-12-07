/*
 * XREFs of ?SaveLastEntryPromotionQueued@@YAXXZ
 * Callers:
 *     ?AppendMousePromotionQueue@@YAXAEAUtagMOUSE_PROMOTION_QUEUE@@PEAUtagMOUSE_PROMOTION_ENTRY@@1@Z
 *     ?QueueMousePromotionEntry@@YAXAEAUtagMOUSE_PROMOTION_QUEUE@@PEAUtagMOUSE_PROMOTION_ENTRY@@@Z
 * Callees:
 *     <none>
 */

void __fastcall SaveLastEntryPromotionQueued(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  _OWORD *v4; // rcx

  v3 = SGDGetUserSessionState(a1, a2, a3);
  v4 = *(_OWORD **)(v3 + 16200);
  v3 += 16064LL;
  *(_OWORD *)(v3 + 144) = *v4;
  *(_OWORD *)(v3 + 160) = v4[1];
  *(_OWORD *)(v3 + 176) = v4[2];
  *(_QWORD *)(v3 + 144) = 0LL;
}
