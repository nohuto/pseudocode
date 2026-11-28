/*
 * XREFs of IPSecInitializeCryptoService @ 0x1C024B5E0
 * Callers:
 *     IPSecInitAllModules @ 0x1C024BD98 (IPSecInitAllModules.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C016EC18 (WfpReportErrorIPSec.c)
 *     IPSecInitalizeCNGAuthAlgorithms @ 0x1C024B80C (IPSecInitalizeCNGAuthAlgorithms.c)
 *     IPSecInitializeCNGCipherAlgorithms @ 0x1C024B954 (IPSecInitializeCNGCipherAlgorithms.c)
 */

__int64 IPSecInitializeCryptoService()
{
  __int64 v0; // rbx
  NTSTATUS v1; // eax
  __int64 v2; // rcx
  __int64 v4; // rax

  v0 = IPSecInitializeCNGCipherAlgorithms();
  if ( v0 )
    goto LABEL_7;
  v0 = IPSecInitalizeCNGAuthAlgorithms();
  if ( v0 )
    goto LABEL_7;
  v1 = BCryptOpenAlgorithmProvider(&gIPsecRngAlgHandle, L"RNG", 0LL, 1u);
  if ( v1 )
  {
    v4 = WfpReportSysErrorAsNtStatus(v2, (int)"BCryptOpenAlgorithmProvider", v1);
    v0 = v4;
    if ( v4 )
    {
      WfpReportErrorIPSec(v4, "IPSecInitalizeCNGRngAlgorithm");
LABEL_7:
      WfpReportErrorIPSec(v0, "IPSecInitializeCryptoService");
    }
  }
  return v0;
}
