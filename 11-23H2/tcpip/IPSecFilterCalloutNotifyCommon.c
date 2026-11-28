/*
 * XREFs of IPSecFilterCalloutNotifyCommon @ 0x1C01A7438
 * Callers:
 *     IPSecOutboundTransportFilterCalloutNotifyV6 @ 0x1C01A72E0 (IPSecOutboundTransportFilterCalloutNotifyV6.c)
 *     IPSecForwardInboundTunnelFilterCalloutNotifyV4 @ 0x1C01A74E0 (IPSecForwardInboundTunnelFilterCalloutNotifyV4.c)
 *     IPSecForwardInboundTunnelFilterCalloutNotifyV6 @ 0x1C01A7540 (IPSecForwardInboundTunnelFilterCalloutNotifyV6.c)
 *     IPSecForwardOutboundTunnelFilterCalloutNotifyV4 @ 0x1C01A75A0 (IPSecForwardOutboundTunnelFilterCalloutNotifyV4.c)
 *     IPSecForwardOutboundTunnelFilterCalloutNotifyV6 @ 0x1C01A7640 (IPSecForwardOutboundTunnelFilterCalloutNotifyV6.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C017D104 (WfpReportErrorIPSec.c)
 *     IPSecCpuSchedulerOnPolicyChange @ 0x1C01AC244 (IPSecCpuSchedulerOnPolicyChange.c)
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
        WfpReportErrorIPSec(v4, "IPSecFilterCalloutNotifyCommon", 5985LL);
      }
    }
  }
  return v2;
}
