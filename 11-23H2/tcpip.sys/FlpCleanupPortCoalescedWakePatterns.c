/*
 * XREFs of FlpCleanupPortCoalescedWakePatterns
 * Callers:
 *     FlpDisableWakeup
 *     FlpOpenAdapterComplete
 *     FlUnbindAdapter
 * Callees:
 *     FlpNdisRequest
 */

__int64 __fastcall FlpCleanupPortCoalescedWakePatterns(__int64 a1)
{
  __int64 result; // rax
  int v3; // [rsp+50h] [rbp+8h] BYREF

  if ( *(_DWORD *)(a1 + 840) )
  {
    v3 = *(_DWORD *)(a1 + 840);
    FlpNdisRequest(a1, 0, 1u, -50265845, (__int64)&v3, 4, 0LL);
    *(_DWORD *)(a1 + 840) = 0;
  }
  result = *(unsigned int *)(a1 + 844);
  if ( (_DWORD)result )
  {
    v3 = *(_DWORD *)(a1 + 844);
    result = FlpNdisRequest(a1, 0, 1u, -50265845, (__int64)&v3, 4, 0LL);
    *(_DWORD *)(a1 + 844) = 0;
  }
  return result;
}
