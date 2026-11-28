/*
 * XREFs of FlpDisableWakeup @ 0x1C01B10B4
 * Callers:
 *     FlSetInterface @ 0x1C00AF870 (FlSetInterface.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0003464 (RoReferenceEx.c)
 *     FlpCleanupL2UnicastWakePatterns @ 0x1C00921F8 (FlpCleanupL2UnicastWakePatterns.c)
 *     FlpCleanupPortCoalescedWakePatterns @ 0x1C009222C (FlpCleanupPortCoalescedWakePatterns.c)
 *     FlpNdisRequest @ 0x1C00AF5BC (FlpNdisRequest.c)
 *     FlpDereferenceWolProviderInterface @ 0x1C01B0F60 (FlpDereferenceWolProviderInterface.c)
 */

__int64 __fastcall FlpDisableWakeup(__int64 a1)
{
  int v1; // eax
  int v4; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(_DWORD *)(a1 + 224);
  if ( (!v1 || v1 == 9) && RoReferenceEx((volatile signed __int32 *)(a1 + 772)) )
  {
    if ( *(_DWORD *)(a1 + 224) != 9 && *(_DWORD *)(a1 + 828) )
    {
      v4 = *(_DWORD *)(a1 + 828);
      FlpNdisRequest(a1, 0, 1u, -50265845, (__int64)&v4, 4, 0LL);
      *(_DWORD *)(a1 + 828) = 0;
    }
    FlpCleanupPortCoalescedWakePatterns(a1);
    FlpCleanupL2UnicastWakePatterns(a1);
    FlpDereferenceWolProviderInterface(a1);
  }
  return 0LL;
}
