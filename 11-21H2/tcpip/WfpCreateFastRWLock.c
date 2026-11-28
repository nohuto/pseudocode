/*
 * XREFs of WfpCreateFastRWLock @ 0x1C00BB23C
 * Callers:
 *     IPsecInitS2STunnelInterfaceTable @ 0x1C00BA708 (IPsecInitS2STunnelInterfaceTable.c)
 *     AleInitMasterHashTable @ 0x1C00BA86C (AleInitMasterHashTable.c)
 *     WfpInitializeTimerManager @ 0x1C00BAA34 (WfpInitializeTimerManager.c)
 *     WfpVpnAppTriggerInit @ 0x1C00BAB40 (WfpVpnAppTriggerInit.c)
 *     WfpAleInitializeRemoteEndpointPartition @ 0x1C00BB090 (WfpAleInitializeRemoteEndpointPartition.c)
 *     IPsecFwAddFlowContext @ 0x1C0195450 (IPsecFwAddFlowContext.c)
 *     IPSecCreateSa @ 0x1C01981AC (IPSecCreateSa.c)
 *     IPSecCreateItomIfdb @ 0x1C024B23C (IPSecCreateItomIfdb.c)
 *     IPSecInitializeNsConnectionModule @ 0x1C024B2A0 (IPSecInitializeNsConnectionModule.c)
 *     IPsecInitMasterHashTable @ 0x1C024B4C0 (IPsecInitMasterHashTable.c)
 *     IPsecFwdStateInit @ 0x1C024B540 (IPsecFwdStateInit.c)
 *     IdpStateInit @ 0x1C0268008 (IdpStateInit.c)
 *     IdpQosInit @ 0x1C026807C (IdpQosInit.c)
 * Callees:
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 */

__int64 __fastcall WfpCreateFastRWLock(PNDIS_RW_LOCK_EX *a1)
{
  __int64 v2; // rbx
  PNDIS_RW_LOCK_EX RWLock; // rax
  __int64 v4; // rcx
  __int64 v6; // rax

  v2 = 0LL;
  RWLock = NdisAllocateRWLock(gNdisGenericObject);
  if ( RWLock )
  {
    *a1 = RWLock;
  }
  else
  {
    v6 = WfpReportSysErrorAsNtStatus(v4, (int)"NdisAllocateRWLock", -1073741801);
    v2 = v6;
    if ( v6 )
      WfpReportError(v6, (int)"WfpCreateFastRWLock");
  }
  return v2;
}
