/*
 * XREFs of WfpAcquireSmallReadLock @ 0x1C00A69F8
 * Callers:
 *     WfpIpv4InterfaceChangeCallback @ 0x1C00A6920 (WfpIpv4InterfaceChangeCallback.c)
 *     WfpQueryForSingleProfile @ 0x1C00D11CE (WfpQueryForSingleProfile.c)
 *     WfpQueryRealNextHopInterface @ 0x1C01D0F4C (WfpQueryRealNextHopInterface.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C006F6A8 (RtlAcquireReadLock.c)
 */

void __fastcall WfpAcquireSmallReadLock(__int64 a1, __int64 a2)
{
  bool v3; // bl
  __int64 v4; // rcx

  v3 = KeGetCurrentIrql() == 2;
  RtlAcquireReadLock((volatile signed __int32 *)&gWfpNexthopIfMapLock, (KIRQL *)(a2 + 24));
  if ( !v3 )
  {
    if ( gWfpPerProContext )
    {
      v4 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      *(_QWORD *)(v4 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v4 = 4;
    }
  }
}
