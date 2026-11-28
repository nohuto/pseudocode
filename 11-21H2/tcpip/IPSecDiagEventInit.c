/*
 * XREFs of IPSecDiagEventInit @ 0x1C024B008
 * Callers:
 *     IPSecInitAllModules @ 0x1C024BD98 (IPSecInitAllModules.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C016EC18 (WfpReportErrorIPSec.c)
 *     TlgRegisterAggregateProvider @ 0x1C023E060 (TlgRegisterAggregateProvider.c)
 */

__int64 IPSecDiagEventInit()
{
  __int64 v0; // rbx
  int v1; // eax
  __int64 v2; // rcx
  __int64 v4; // rax

  v0 = 0LL;
  v1 = FwpmEventProviderCreate0(2LL, &gIPsecEventDiagHandle);
  if ( v1 )
  {
    v4 = WfpReportSysErrorAsNtStatus(v2, (int)"FwpmEventProviderCreate0", v1);
    v0 = v4;
    if ( v4 )
      WfpReportErrorIPSec(v4, "IPSecDiagEventInit");
  }
  else
  {
    TlgRegisterAggregateProvider(&unk_1C0213278);
  }
  return v0;
}
