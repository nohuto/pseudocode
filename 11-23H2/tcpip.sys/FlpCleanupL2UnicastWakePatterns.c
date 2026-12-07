/*
 * XREFs of FlpCleanupL2UnicastWakePatterns
 * Callers:
 *     FlpDisableWakeup
 *     FlpOpenAdapterComplete
 *     FlUnbindAdapter
 * Callees:
 *     FlpNdisRequest
 */

__int64 __fastcall FlpCleanupL2UnicastWakePatterns(__int64 a1)
{
  __int64 result; // rax
  int v3; // [rsp+50h] [rbp+8h] BYREF

  if ( *(_DWORD *)(a1 + 848) )
  {
    v3 = *(_DWORD *)(a1 + 848);
    FlpNdisRequest(a1, 0, 1u, -50265845, (__int64)&v3, 4, 0LL);
    *(_DWORD *)(a1 + 848) = 0;
  }
  result = *(unsigned int *)(a1 + 852);
  if ( (_DWORD)result )
  {
    v3 = *(_DWORD *)(a1 + 852);
    result = FlpNdisRequest(a1, 0, 1u, -50265845, (__int64)&v3, 4, 0LL);
    *(_DWORD *)(a1 + 852) = 0;
  }
  return result;
}
