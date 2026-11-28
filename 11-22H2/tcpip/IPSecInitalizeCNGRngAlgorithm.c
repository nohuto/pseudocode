/*
 * XREFs of IPSecInitalizeCNGRngAlgorithm @ 0x1C0255C20
 * Callers:
 *     IPSecInitAllModules @ 0x1C02558A0 (IPSecInitAllModules.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C017C444 (WfpReportErrorIPSec.c)
 */

__int64 IPSecInitalizeCNGRngAlgorithm()
{
  __int64 v0; // rbx
  NTSTATUS v1; // eax
  __int64 v2; // rcx
  __int64 v4; // rax

  v0 = 0LL;
  v1 = BCryptOpenAlgorithmProvider(&gIPsecRngAlgHandle, L"RNG", 0LL, 1u);
  if ( v1 )
  {
    v4 = WfpReportSysErrorAsNtStatus(v2, (int)"BCryptOpenAlgorithmProvider", v1);
    v0 = v4;
    if ( v4 )
      WfpReportErrorIPSec(v4, "IPSecInitalizeCNGRngAlgorithm", 1266LL);
  }
  return v0;
}
