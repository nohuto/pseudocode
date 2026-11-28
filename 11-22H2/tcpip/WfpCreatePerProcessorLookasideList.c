/*
 * XREFs of WfpCreatePerProcessorLookasideList @ 0x1C00C5380
 * Callers:
 *     WfpAleInitializeCredentialTable @ 0x1C00C2924 (WfpAleInitializeCredentialTable.c)
 *     WfpAleInitializeProcessTable @ 0x1C00C2AB8 (WfpAleInitializeProcessTable.c)
 *     WfpAleInitializeAuthorizationEngine @ 0x1C00C3A68 (WfpAleInitializeAuthorizationEngine.c)
 *     WfpAleInitializeEndpoints @ 0x1C00C4390 (WfpAleInitializeEndpoints.c)
 *     WfpAleInitializePeerManagement @ 0x1C00C446C (WfpAleInitializePeerManagement.c)
 *     InetStartInspectionModule @ 0x1C00C467C (InetStartInspectionModule.c)
 *     WfpAleInitializeRemoteEndpointTracking @ 0x1C00C4D68 (WfpAleInitializeRemoteEndpointTracking.c)
 *     WfpAleInitializePeerTable @ 0x1C00C4F6C (WfpAleInitializePeerTable.c)
 *     WfpAleInitializeSecurityTracking @ 0x1C00C5064 (WfpAleInitializeSecurityTracking.c)
 *     IPSecInitializePacketContextModule @ 0x1C025607C (IPSecInitializePacketContextModule.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00C08EC (WfpReportError.c)
 *     PplCreateLookasideList @ 0x1C00C53F0 (PplCreateLookasideList.c)
 */

__int64 __fastcall WfpCreatePerProcessorLookasideList(
        int a1,
        int a2,
        __int64 a3,
        SIZE_T a4,
        ULONG a5,
        __int16 a6,
        __int64 *a7)
{
  __int64 LookasideList; // rax
  __int64 v8; // rbx
  __int64 v10; // rax

  LookasideList = PplCreateLookasideList(a1, a2, a4, a5, a6, a5);
  *a7 = LookasideList;
  if ( LookasideList )
    return 0LL;
  v10 = WfpReportSysErrorAsNtStatus((__int64)a7, (int)"WfpCreatePerProcessorLookasideList", -1073741801);
  v8 = v10;
  if ( v10 )
    WfpReportError(v10, (int)"WfpCreatePerProcessorLookasideList");
  return v8;
}
