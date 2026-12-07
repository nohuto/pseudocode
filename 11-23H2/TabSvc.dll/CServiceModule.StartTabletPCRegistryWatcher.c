/*
 * XREFs of ?StartTabletPCRegistryWatcher@CServiceModule@@QEAA_NXZ
 * Callers:
 *     ?MonitorThreadProc@CServiceModule@@SAKPEAX@Z
 * Callees:
 *     ?SafeCloseKey@@YAXPEAPEAUHKEY__@@@Z
 *     WPP_SF_s
 */

char __fastcall CServiceModule::StartTabletPCRegistryWatcher(CServiceModule *this)
{
  if ( !*((_QWORD *)this + 15) )
  {
    *((_QWORD *)this + 15) = CreateEventW(0LL, 1, 0, 0LL);
  }
  if ( !*((_QWORD *)this + 15) )
  {
    return 0;
  }
  SafeCloseKey((HKEY *)this + 14);
  ResetEvent(*((HANDLE *)this + 15));
  if ( RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\Windows\\Tablet PC", 0, 0x20019u, (PHKEY)this + 14)
    || RegNotifyChangeKeyValue(*((HKEY *)this + 14), 0, 4u, *((HANDLE *)this + 15), 1) )
  {
    return 0;
  }
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
  {
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      0x9Eu,
      (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::StartTabletPCRegistryWatcher");
  }
  return 1;
}
