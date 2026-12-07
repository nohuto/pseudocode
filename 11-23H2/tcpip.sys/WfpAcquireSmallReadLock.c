/*
 * XREFs of WfpAcquireSmallReadLock
 * Callers:
 *     WfpIpv4InterfaceChangeCallback
 *     WfpQueryForSingleProfile
 *     WfpQueryRealNextHopInterface
 * Callees:
 *     RtlAcquireReadLock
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
      *(_QWORD *)(v4 + 8) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      *(_DWORD *)v4 = 4;
    }
  }
}
