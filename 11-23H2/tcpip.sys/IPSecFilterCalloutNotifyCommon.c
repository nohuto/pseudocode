/*
 * XREFs of IPSecFilterCalloutNotifyCommon
 * Callers:
 *     IPSecForwardInboundTunnelFilterCalloutNotifyV4
 *     IPSecForwardInboundTunnelFilterCalloutNotifyV6
 *     IPSecForwardOutboundTunnelFilterCalloutNotifyV4
 *     IPSecForwardOutboundTunnelFilterCalloutNotifyV6
 *     IPSecOutboundTransportFilterCalloutNotifyV6
 * Callees:
 *     IPSecCpuSchedulerOnPolicyChange
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPSecFilterCalloutNotifyCommon(int a1)
{
  __int64 v2; // rdi
  __int64 v3; // rcx
  __int64 v4; // rax

  v2 = 0LL;
  IPSecCpuSchedulerOnPolicyChange();
  if ( a1 )
  {
    _InterlockedDecrement(&gIPSecFilterCount);
  }
  else if ( _InterlockedIncrement(&gIPSecFilterCount) == 1 && !gIPsecOnDemandPagableCodeHandle )
  {
    gIPsecOnDemandPagableCodeHandle = (__int64)MmLockPagableDataSection(IpSecAhCompleteOutbound);
    if ( !gIPsecOnDemandPagableCodeHandle )
    {
      v4 = WfpReportSysErrorAsNtStatus(v3, "MmLockPagableCodeSection", -1073741801);
      v2 = v4;
      if ( v4 )
      {
        _InterlockedDecrement(&gIPSecFilterCount);
        WfpReportErrorIPSec(v4, "IPSecFilterCalloutNotifyCommon", 5985LL);
      }
    }
  }
  return v2;
}
