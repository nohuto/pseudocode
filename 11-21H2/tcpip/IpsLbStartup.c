/*
 * XREFs of IpsLbStartup @ 0x1C01C9FBC
 * Callers:
 *     DriverEntry @ 0x1C0271FBC (DriverEntry.c)
 * Callees:
 *     memset @ 0x1C00C9500 (memset.c)
 *     WPP_SF_D @ 0x1C0129094 (WPP_SF_D.c)
 *     IpsLbDeregisterChangeNotification @ 0x1C01C963C (IpsLbDeregisterChangeNotification.c)
 *     IpsLbRegisterChangeNotification @ 0x1C01C9F04 (IpsLbRegisterChangeNotification.c)
 *     IpsLbStartNmrClient @ 0x1C024A880 (IpsLbStartNmrClient.c)
 *     IpsLbStopNmrClient @ 0x1C024A944 (IpsLbStopNmrClient.c)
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
  KeInitializeSpinLock(&qword_1C0213C88);
  dword_1C0213C90 = 0;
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
    byte_1C0213C98 = 1;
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
  if ( byte_1C0213C98 )
  {
    IpsLbStopNmrClient();
    IpsLbDeregisterChangeNotification();
    byte_1C0213C98 = 0;
  }
  return v2;
}
