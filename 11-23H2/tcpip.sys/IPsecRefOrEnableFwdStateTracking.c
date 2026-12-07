/*
 * XREFs of IPsecRefOrEnableFwdStateTracking
 * Callers:
 *     IPSecForwardOutboundTunnelFilterCalloutNotifyV4
 *     IPSecForwardOutboundTunnelFilterCalloutNotifyV6
 * Callees:
 *     IPsecDerefOrDisableFwdStateTracking
 *     IPsecToggleFragGrouping
 *     WfpReportErrorIPSec
 */

__int64 __fastcall IPsecRefOrEnableFwdStateTracking(int a1)
{
  __int64 v1; // rbx
  volatile signed __int32 *v2; // rdx

  v1 = 0LL;
  v2 = (volatile signed __int32 *)&gIPsecV4FwdStateEnableRefcount;
  if ( a1 )
  {
    v2 = (volatile signed __int32 *)&gIPsecV6FwdStateEnableRefcount;
  }
  if ( _InterlockedIncrement(v2) == 1 )
  {
    v1 = IPsecToggleFragGrouping(a1, 1);
    if ( v1 )
    {
      IPsecDerefOrDisableFwdStateTracking(a1);
      WfpReportErrorIPSec(v1, "IPsecRefOrEnableFwdStateTracking", 396LL);
    }
    else if ( a1 )
    {
      gIPsecFwdStateTrackingEnabledV6 = 1;
    }
    else
    {
      gIPsecFwdStateTrackingEnabledV4 = 1;
    }
  }
  return v1;
}
