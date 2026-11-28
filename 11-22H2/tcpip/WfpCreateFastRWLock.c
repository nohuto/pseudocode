/*
 * XREFs of WfpCreateFastRWLock @ 0x1C00C32F0
 * Callers:
 *     AleInitMasterHashTable @ 0x1C00C2B6C (AleInitMasterHashTable.c)
 *     IPsecInitS2STunnelInterfaceTable @ 0x1C00C2BD0 (IPsecInitS2STunnelInterfaceTable.c)
 *     WfpInitializeTimerManager @ 0x1C00C2DE4 (WfpInitializeTimerManager.c)
 *     WfpVpnAppTriggerInit @ 0x1C00C2E60 (WfpVpnAppTriggerInit.c)
 *     WfpAleInitializeRemoteEndpointPartition @ 0x1C00C311C (WfpAleInitializeRemoteEndpointPartition.c)
 *     IPSecCreateSa @ 0x1C01A528C (IPSecCreateSa.c)
 *     IPsecInitializeSACache @ 0x1C01A8D74 (IPsecInitializeSACache.c)
 *     IPSecInitializeNsConnectionModule @ 0x1C025560C (IPSecInitializeNsConnectionModule.c)
 *     IPSecCreateItomIfdb @ 0x1C0255A98 (IPSecCreateItomIfdb.c)
 *     IPsecInitMasterHashTable @ 0x1C0255AFC (IPsecInitMasterHashTable.c)
 *     IPsecFwdStateInit @ 0x1C0255B7C (IPsecFwdStateInit.c)
 *     IdpQosInit @ 0x1C027211C (IdpQosInit.c)
 *     IdpStateInit @ 0x1C02721AC (IdpStateInit.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00C08EC (WfpReportError.c)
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
