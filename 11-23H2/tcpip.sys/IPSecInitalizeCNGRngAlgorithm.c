/*
 * XREFs of IPSecInitalizeCNGRngAlgorithm
 * Callers:
 *     IPSecInitAllModules
 * Callees:
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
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
    v4 = WfpReportSysErrorAsNtStatus(v2, "BCryptOpenAlgorithmProvider", v1);
    v0 = v4;
    if ( v4 )
    {
      WfpReportErrorIPSec(v4, "IPSecInitalizeCNGRngAlgorithm", 1266LL);
    }
  }
  return v0;
}
