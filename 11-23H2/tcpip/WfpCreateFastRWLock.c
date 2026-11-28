/*
 * XREFs of WfpCreateFastRWLock @ 0x1C00C3C20
 * Callers:
 *     AleInitMasterHashTable @ 0x1C00C349C (AleInitMasterHashTable.c)
 *     IPsecInitS2STunnelInterfaceTable @ 0x1C00C3500 (IPsecInitS2STunnelInterfaceTable.c)
 *     WfpInitializeTimerManager @ 0x1C00C3714 (WfpInitializeTimerManager.c)
 *     WfpVpnAppTriggerInit @ 0x1C00C3790 (WfpVpnAppTriggerInit.c)
 *     WfpAleInitializeRemoteEndpointPartition @ 0x1C00C3A4C (WfpAleInitializeRemoteEndpointPartition.c)
 *     IPSecCreateSa @ 0x1C01A610C (IPSecCreateSa.c)
 *     IPsecInitializeSACache @ 0x1C01A9C24 (IPsecInitializeSACache.c)
 *     IPSecInitializeNsConnectionModule @ 0x1C025660C (IPSecInitializeNsConnectionModule.c)
 *     IPSecCreateItomIfdb @ 0x1C0256A98 (IPSecCreateItomIfdb.c)
 *     IPsecInitMasterHashTable @ 0x1C0256AFC (IPsecInitMasterHashTable.c)
 *     IPsecFwdStateInit @ 0x1C0256B7C (IPsecFwdStateInit.c)
 *     IdpQosInit @ 0x1C027311C (IdpQosInit.c)
 *     IdpStateInit @ 0x1C02731AC (IdpStateInit.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00C121C (WfpReportError.c)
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
