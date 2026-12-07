/*
 * XREFs of IpsLbStartup
 * Callers:
 *     DriverEntry
 * Callees:
 *     IpsLbDeregisterChangeNotification
 *     IpsLbRegisterChangeNotification
 *     IpsLbStartNmrClient
 *     IpsLbStopNmrClient
 *     memset
 *     WPP_SF_d
 */

__int64 IpsLbStartup()
{
  _DEVICE_OBJECT *v0; // rbx
  int started; // eax
  unsigned int v2; // ebx
  WPP_TRACE_CONTROL_BLOCK *v3; // rcx
  unsigned __int16 v4; // dx

  v0 = TcpipDeviceObject;
  memset(&IpsLbGlobalState, 0, 0xF8uLL);
  KeInitializeSpinLock(&qword_1C021DBA8);
  dword_1C021DBB0 = 0;
  IpsLbGlobalState = v0;
  started = IpsLbRegisterChangeNotification();
  v2 = started;
  if ( started < 0 )
  {
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || WPP_GLOBAL_Control->Level < 2u
      || (WPP_GLOBAL_Control->Flags[0] & 0x800000) == 0 )
    {
      goto LABEL_12;
    }
    v4 = 18;
    goto LABEL_11;
  }
  started = IpsLbStartNmrClient();
  v2 = started;
  if ( started >= 0 )
  {
    byte_1C021DBB8 = 1;
    return v2;
  }
  v3 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 )
  {
    v4 = 19;
LABEL_11:
    WPP_SF_d(v3->Logger, v4, (__int64)&WPP_10999303e2173096fe107a146f6044d5_Traceguids, started);
  }
LABEL_12:
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x14u, (__int64)&WPP_10999303e2173096fe107a146f6044d5_Traceguids, v2);
  }
  if ( byte_1C021DBB8 )
  {
    IpsLbStopNmrClient();
    IpsLbDeregisterChangeNotification();
    byte_1C021DBB8 = 0;
  }
  return v2;
}
