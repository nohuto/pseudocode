/*
 * XREFs of ?ResetPendingPromotion@@YAXXZ
 * Callers:
 *     ?ForceCompletePendingPromotion@@YAXXZ
 *     ?ProcessRangeInCache@@YAXPEAUtagMOUSE_PROMOTION_CACHE@@PEAUtagMOUSE_PROMOTION_ENTRY@@1HHH@Z
 * Callees:
 *     <none>
 */

void __fastcall ResetPendingPromotion(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  __int64 v4; // rcx

  v3 = SGDGetUserSessionState(a1, a2, a3);
  v4 = *(_QWORD *)(v3 + 16296);
  if ( v4 )
  {
    *(_DWORD *)(v4 + 1168) = 0;
  }
  *(_WORD *)(v3 + 16288) = 0;
  *(_DWORD *)(v3 + 16292) = 0;
  *(_QWORD *)(v3 + 16296) = 0LL;
  *(_DWORD *)(v3 + 16304) = 0;
}
