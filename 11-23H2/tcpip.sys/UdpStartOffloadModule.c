/*
 * XREFs of UdpStartOffloadModule
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d
 */

__int64 UdpStartOffloadModule()
{
  int v0; // ebx
  WPP_TRACE_CONTROL_BLOCK *v2; // rcx
  unsigned __int16 v3; // dx

  UdpUsoEpoch = 1;
  UdpIncompatibleUsoCallouts = 0;
  v0 = KfdRegisterUsoIncompatCalloutNotify((__int64)UdpIncompatibleUsoCalloutNotify);
  if ( v0 < 0 )
  {
    v2 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || !WPP_GLOBAL_Control->Level
      || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0 )
    {
      return (unsigned int)v0;
    }
    v3 = 10;
    goto LABEL_8;
  }
  v0 = KfdRegisterUroIncompatCalloutNotify((__int64)UdpIncompatibleUroCalloutNotify);
  if ( v0 >= 0 )
  {
    UdpStartedModules |= 0x200uLL;
    return 0LL;
  }
  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level
    && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
  {
    v3 = 11;
LABEL_8:
    WPP_SF_d(v2->Logger, v3, (__int64)&WPP_40f67e30b0c4337b38816169e345a13c_Traceguids, v0);
  }
  return (unsigned int)v0;
}
