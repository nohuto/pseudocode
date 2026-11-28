/*
 * XREFs of IPSecDiagEventInit @ 0x1C0256020
 * Callers:
 *     IPSecInitAllModules @ 0x1C02558A0 (IPSecInitAllModules.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C017C444 (WfpReportErrorIPSec.c)
 *     TlgRegisterAggregateProvider @ 0x1C0247BE0 (TlgRegisterAggregateProvider.c)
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
      WfpReportErrorIPSec(v4, "IPSecDiagEventInit", 65LL);
  }
  else
  {
    TlgRegisterAggregateProvider(&unk_1C021C1A8);
  }
  return v0;
}
