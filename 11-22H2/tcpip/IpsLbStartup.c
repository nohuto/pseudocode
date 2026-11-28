/*
 * XREFs of IpsLbStartup @ 0x1C01D26CC
 * Callers:
 *     DriverEntry @ 0x1C027CC5C (DriverEntry.c)
 * Callees:
 *     memset @ 0x1C00D4400 (memset.c)
 *     WPP_SF_D @ 0x1C013CE88 (WPP_SF_D.c)
 *     IpsLbDeregisterChangeNotification @ 0x1C01D1D50 (IpsLbDeregisterChangeNotification.c)
 *     IpsLbRegisterChangeNotification @ 0x1C01D2614 (IpsLbRegisterChangeNotification.c)
 *     IpsLbStartNmrClient @ 0x1C02548E0 (IpsLbStartNmrClient.c)
 *     IpsLbStopNmrClient @ 0x1C02549A4 (IpsLbStopNmrClient.c)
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
  KeInitializeSpinLock(&qword_1C021CBA8);
  dword_1C021CBB0 = 0;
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
    byte_1C021CBB8 = 1;
    return v2;
  }
  v3 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
  {
    v4 = 19;
LABEL_11:
    WPP_SF_D(*((_QWORD *)v3 + 3), v4, (__int64)&WPP_10999303e2173096fe107a146f6044d5_Traceguids, started);
  }
LABEL_12:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x14u, (__int64)&WPP_10999303e2173096fe107a146f6044d5_Traceguids, v2);
  }
  if ( byte_1C021CBB8 )
  {
    IpsLbStopNmrClient();
    IpsLbDeregisterChangeNotification();
    byte_1C021CBB8 = 0;
  }
  return v2;
}
