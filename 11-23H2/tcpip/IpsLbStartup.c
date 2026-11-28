/*
 * XREFs of IpsLbStartup @ 0x1C01D371C
 * Callers:
 *     DriverEntry @ 0x1C027DC5C (DriverEntry.c)
 * Callees:
 *     memset @ 0x1C00D5140 (memset.c)
 *     WPP_SF_d @ 0x1C013D9A8 (WPP_SF_d.c)
 *     IpsLbDeregisterChangeNotification @ 0x1C01D2DA0 (IpsLbDeregisterChangeNotification.c)
 *     IpsLbRegisterChangeNotification @ 0x1C01D3664 (IpsLbRegisterChangeNotification.c)
 *     IpsLbStartNmrClient @ 0x1C02558E0 (IpsLbStartNmrClient.c)
 *     IpsLbStopNmrClient @ 0x1C02559A4 (IpsLbStopNmrClient.c)
 */

__int64 IpsLbStartup()
{
  _DEVICE_OBJECT *v0; // rbx
  int started; // eax
  unsigned int v2; // ebx
  PDEVICE_OBJECT v3; // rcx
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
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) == 0 )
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
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
  {
    v4 = 19;
LABEL_11:
    WPP_SF_d(*((_QWORD *)v3 + 3), v4, (__int64)&WPP_10999303e2173096fe107a146f6044d5_Traceguids, started);
  }
LABEL_12:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x14u, (__int64)&WPP_10999303e2173096fe107a146f6044d5_Traceguids, v2);
  }
  if ( byte_1C021DBB8 )
  {
    IpsLbStopNmrClient();
    IpsLbDeregisterChangeNotification();
    byte_1C021DBB8 = 0;
  }
  return v2;
}
