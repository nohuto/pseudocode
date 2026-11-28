/*
 * XREFs of IPSecFilterCalloutNotifyCommon @ 0x1C01A65B8
 * Callers:
 *     IPSecOutboundTransportFilterCalloutNotifyV6 @ 0x1C01A6460 (IPSecOutboundTransportFilterCalloutNotifyV6.c)
 *     IPSecForwardInboundTunnelFilterCalloutNotifyV4 @ 0x1C01A6660 (IPSecForwardInboundTunnelFilterCalloutNotifyV4.c)
 *     IPSecForwardInboundTunnelFilterCalloutNotifyV6 @ 0x1C01A66C0 (IPSecForwardInboundTunnelFilterCalloutNotifyV6.c)
 *     IPSecForwardOutboundTunnelFilterCalloutNotifyV4 @ 0x1C01A6720 (IPSecForwardOutboundTunnelFilterCalloutNotifyV4.c)
 *     IPSecForwardOutboundTunnelFilterCalloutNotifyV6 @ 0x1C01A67C0 (IPSecForwardOutboundTunnelFilterCalloutNotifyV6.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C017C444 (WfpReportErrorIPSec.c)
 *     IPSecCpuSchedulerOnPolicyChange @ 0x1C01AB394 (IPSecCpuSchedulerOnPolicyChange.c)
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
      v4 = WfpReportSysErrorAsNtStatus(v3, (int)"MmLockPagableCodeSection", -1073741801);
      v2 = v4;
      if ( v4 )
      {
        _InterlockedDecrement(&gIPSecFilterCount);
        WfpReportErrorIPSec(v4, "IPSecFilterCalloutNotifyCommon", 5944LL);
      }
    }
  }
  return v2;
}
