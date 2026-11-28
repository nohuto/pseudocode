/*
 * XREFs of FlpCleanupPortCoalescedWakePatterns @ 0x1C008A440
 * Callers:
 *     FlUnbindAdapter @ 0x1C008A140 (FlUnbindAdapter.c)
 *     FlpOpenAdapterComplete @ 0x1C008C974 (FlpOpenAdapterComplete.c)
 *     FlpDisableWakeup @ 0x1C01BC8AC (FlpDisableWakeup.c)
 * Callees:
 *     FlpNdisRequest @ 0x1C009FB68 (FlpNdisRequest.c)
 */

__int64 __fastcall FlpCleanupPortCoalescedWakePatterns(__int64 a1)
{
  __int64 result; // rax
  int v3; // [rsp+50h] [rbp+8h] BYREF

  if ( *(_DWORD *)(a1 + 840) )
  {
    v3 = *(_DWORD *)(a1 + 840);
    FlpNdisRequest(a1, 0, 1, -50265845, (__int64)&v3, 4, 0LL);
    *(_DWORD *)(a1 + 840) = 0;
  }
  result = *(unsigned int *)(a1 + 844);
  if ( (_DWORD)result )
  {
    v3 = *(_DWORD *)(a1 + 844);
    result = FlpNdisRequest(a1, 0, 1, -50265845, (__int64)&v3, 4, 0LL);
    *(_DWORD *)(a1 + 844) = 0;
  }
  return result;
}
