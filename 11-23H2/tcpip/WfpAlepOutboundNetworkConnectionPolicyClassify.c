/*
 * XREFs of WfpAlepOutboundNetworkConnectionPolicyClassify @ 0x1C0171E50
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 */

__int64 __fastcall WfpAlepOutboundNetworkConnectionPolicyClassify(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        _DWORD *a7)
{
  unsigned int v7; // ecx

  v7 = 0;
  *a7 = 8198;
  if ( !*(_QWORD *)(a2 + 560) )
    return (unsigned int)WfpReportSysErrorAsNtStatus(
                           0LL,
                           (int)"WfpAlepOutboundNetworkConnectionPolicyClassify",
                           -1073741811);
  return v7;
}
