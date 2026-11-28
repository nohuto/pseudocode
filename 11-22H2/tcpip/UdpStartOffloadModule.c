/*
 * XREFs of UdpStartOffloadModule @ 0x1C00D1DE0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_D @ 0x1C013CE88 (WPP_SF_D.c)
 */

__int64 UdpStartOffloadModule()
{
  int v0; // ebx
  PDEVICE_OBJECT v2; // rcx
  __int64 v3; // rdx

  UdpUsoEpoch = 1;
  UdpIncompatibleUsoCallouts = 0;
  v0 = KfdRegisterUsoIncompatCalloutNotify(UdpIncompatibleUsoCalloutNotify);
  if ( v0 < 0 )
  {
    v2 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || !*((_BYTE *)WPP_GLOBAL_Control + 41)
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
    {
      return (unsigned int)v0;
    }
    v3 = 10LL;
    goto LABEL_8;
  }
  v0 = KfdRegisterUroIncompatCalloutNotify(UdpIncompatibleUroCalloutNotify);
  if ( v0 >= 0 )
  {
    UdpStartedModules |= 0x200uLL;
    return 0LL;
  }
  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41)
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    v3 = 11LL;
LABEL_8:
    WPP_SF_D(*((_QWORD *)v2 + 3), v3, &WPP_40f67e30b0c4337b38816169e345a13c_Traceguids, (unsigned int)v0);
  }
  return (unsigned int)v0;
}
