/*
 * XREFs of FlpCleanupL2UnicastWakePatterns @ 0x1C00921F8
 * Callers:
 *     FlUnbindAdapter @ 0x1C0091F20 (FlUnbindAdapter.c)
 *     FlpOpenAdapterComplete @ 0x1C00A3A70 (FlpOpenAdapterComplete.c)
 *     FlpDisableWakeup @ 0x1C01B10B4 (FlpDisableWakeup.c)
 * Callees:
 *     FlpNdisRequest @ 0x1C00AF5BC (FlpNdisRequest.c)
 */

__int64 __fastcall FlpCleanupL2UnicastWakePatterns(__int64 a1)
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
