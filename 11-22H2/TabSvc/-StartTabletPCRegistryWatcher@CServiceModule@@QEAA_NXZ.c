/*
 * XREFs of ?StartTabletPCRegistryWatcher@CServiceModule@@QEAA_NXZ @ 0x18001C4B8
 * Callers:
 *     ?MonitorThreadProc@CServiceModule@@SAKPEAX@Z @ 0x180019620 (-MonitorThreadProc@CServiceModule@@SAKPEAX@Z.c)
 * Callees:
 *     WPP_SF_s @ 0x18001EBDC (WPP_SF_s.c)
 *     ?SafeCloseKey@@YAXPEAPEAUHKEY__@@@Z @ 0x18002E0E0 (-SafeCloseKey@@YAXPEAPEAUHKEY__@@@Z.c)
 */

char __fastcall CServiceModule::StartTabletPCRegistryWatcher(CServiceModule *this)
{
  if ( !*((_QWORD *)this + 15) )
    *((_QWORD *)this + 15) = CreateEventW(0LL, 1, 0, 0LL);
  if ( !*((_QWORD *)this + 15) )
    return 0;
  SafeCloseKey((HKEY *)this + 14);
  ResetEvent(*((HANDLE *)this + 15));
  if ( RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\Windows\\Tablet PC", 0, 0x20019u, (PHKEY)this + 14)
    || RegNotifyChangeKeyValue(*((HKEY *)this + 14), 0, 4u, *((HANDLE *)this + 15), 1) )
  {
    return 0;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      150LL,
      &WPP_7140aca2249e3558f8ccdc4b3ce99f9a_Traceguids,
      "PENSERVICE_CServiceModule::StartTabletPCRegistryWatcher");
  return 1;
}
