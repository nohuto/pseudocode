/*
 * XREFs of VRegEnabledInJob
 * Callers:
 *     VrpHandleIoctlCreateMultipleNamespaceNodes
 *     VrpHandleIoctlCreateNamespaceNode
 *     VrpIoctlDeviceDispatch
 *     VrpRegistryCallback
 * Callees:
 *     PdcCreateWatchdogAroundClientCall
 *     PsGetCurrentSilo
 *     PsGetParentSilo
 *     PsGetPermanentSiloContext
 */

__int64 __fastcall VRegEnabledInJob(PVOID *ReturnedSiloContext)
{
  _EJOB *CurrentSilo; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rdi

  CurrentSilo = PsGetCurrentSilo();
  v7 = PdcCreateWatchdogAroundClientCall(v4, v3, v5, v6);
  if ( CurrentSilo == (_EJOB *)v7 )
  {
    return 0LL;
  }
  while ( PsGetPermanentSiloContext(CurrentSilo, VrpSiloContextSlot, ReturnedSiloContext) < 0 )
  {
    CurrentSilo = PsGetParentSilo(CurrentSilo);
    if ( CurrentSilo == (_EJOB *)v7 )
    {
      return 0LL;
    }
  }
  return 1LL;
}
