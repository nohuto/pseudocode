/*
 * XREFs of IPSecDiagEventInit
 * Callers:
 *     IPSecInitAllModules
 * Callees:
 *     TlgRegisterAggregateProvider
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 */

__int64 IPSecDiagEventInit()
{
  __int64 v0; // rbx
  int v1; // eax
  __int64 v2; // rcx
  __int64 v4; // rax

  v0 = 0LL;
  v1 = FwpmEventProviderCreate0(2LL, (__int64)&gIPsecEventDiagHandle);
  if ( v1 )
  {
    v4 = WfpReportSysErrorAsNtStatus(v2, "FwpmEventProviderCreate0", v1);
    v0 = v4;
    if ( v4 )
    {
      WfpReportErrorIPSec(v4, "IPSecDiagEventInit", 65LL);
    }
  }
  else
  {
    TlgRegisterAggregateProvider(byte_1C021D1A8);
  }
  return v0;
}
