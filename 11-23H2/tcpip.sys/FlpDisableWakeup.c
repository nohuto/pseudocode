/*
 * XREFs of FlpDisableWakeup
 * Callers:
 *     FlSetInterface
 * Callees:
 *     FlpCleanupL2UnicastWakePatterns
 *     FlpCleanupPortCoalescedWakePatterns
 *     FlpDereferenceWolProviderInterface
 *     FlpNdisRequest
 *     RoReferenceEx
 */

__int64 __fastcall FlpDisableWakeup(__int64 a1)
{
  int v1; // eax
  int v4; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(_DWORD *)(a1 + 232);
  if ( (!v1 || v1 == 9) && RoReferenceEx((volatile signed __int32 *)(a1 + 780)) )
  {
    if ( *(_DWORD *)(a1 + 232) != 9 && *(_DWORD *)(a1 + 836) )
    {
      v4 = *(_DWORD *)(a1 + 836);
      FlpNdisRequest(a1, 0, 1u, -50265845, (__int64)&v4, 4, 0LL);
      *(_DWORD *)(a1 + 836) = 0;
    }
    FlpCleanupPortCoalescedWakePatterns(a1);
    FlpCleanupL2UnicastWakePatterns(a1);
    FlpDereferenceWolProviderInterface(a1);
  }
  return 0LL;
}
