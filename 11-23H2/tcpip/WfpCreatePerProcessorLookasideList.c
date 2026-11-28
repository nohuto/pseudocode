/*
 * XREFs of WfpCreatePerProcessorLookasideList @ 0x1C00C5CB0
 * Callers:
 *     WfpAleInitializeCredentialTable @ 0x1C00C3254 (WfpAleInitializeCredentialTable.c)
 *     WfpAleInitializeProcessTable @ 0x1C00C33E8 (WfpAleInitializeProcessTable.c)
 *     WfpAleInitializeAuthorizationEngine @ 0x1C00C4398 (WfpAleInitializeAuthorizationEngine.c)
 *     WfpAleInitializeEndpoints @ 0x1C00C4CC0 (WfpAleInitializeEndpoints.c)
 *     WfpAleInitializePeerManagement @ 0x1C00C4D9C (WfpAleInitializePeerManagement.c)
 *     InetStartInspectionModule @ 0x1C00C4FAC (InetStartInspectionModule.c)
 *     WfpAleInitializeRemoteEndpointTracking @ 0x1C00C5698 (WfpAleInitializeRemoteEndpointTracking.c)
 *     WfpAleInitializePeerTable @ 0x1C00C589C (WfpAleInitializePeerTable.c)
 *     WfpAleInitializeSecurityTracking @ 0x1C00C5994 (WfpAleInitializeSecurityTracking.c)
 *     IPSecInitializePacketContextModule @ 0x1C025707C (IPSecInitializePacketContextModule.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00C121C (WfpReportError.c)
 *     PplCreateLookasideList @ 0x1C00C5D20 (PplCreateLookasideList.c)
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
