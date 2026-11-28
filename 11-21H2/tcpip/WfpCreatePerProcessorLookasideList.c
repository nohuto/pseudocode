/*
 * XREFs of WfpCreatePerProcessorLookasideList @ 0x1C00B97AC
 * Callers:
 *     WfpAleInitializeAuthorizationEngine @ 0x1C00B74C0 (WfpAleInitializeAuthorizationEngine.c)
 *     WfpAleInitializeProcessTable @ 0x1C00B7594 (WfpAleInitializeProcessTable.c)
 *     WfpAleInitializeCredentialTable @ 0x1C00B75EC (WfpAleInitializeCredentialTable.c)
 *     WfpAleInitializeEndpoints @ 0x1C00B879C (WfpAleInitializeEndpoints.c)
 *     WfpAleInitializePeerManagement @ 0x1C00B8870 (WfpAleInitializePeerManagement.c)
 *     InetStartInspectionModule @ 0x1C00B893C (InetStartInspectionModule.c)
 *     WfpAleInitializeRemoteEndpointTracking @ 0x1C00B9020 (WfpAleInitializeRemoteEndpointTracking.c)
 *     WfpAleInitializePeerTable @ 0x1C00B9270 (WfpAleInitializePeerTable.c)
 *     WfpAleInitializeSecurityTracking @ 0x1C00B945C (WfpAleInitializeSecurityTracking.c)
 *     IPSecInitializePacketContextModule @ 0x1C024B064 (IPSecInitializePacketContextModule.c)
 * Callees:
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     PplCreateLookasideList @ 0x1C00B981C (PplCreateLookasideList.c)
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
