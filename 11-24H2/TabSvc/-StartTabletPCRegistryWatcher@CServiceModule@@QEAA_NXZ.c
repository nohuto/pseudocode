/*
 * XREFs of ?StartTabletPCRegistryWatcher@CServiceModule@@QEAA_NXZ @ 0x180010F80
 * Callers:
 *     ?MonitorThreadProc@CServiceModule@@SAKPEAX@Z @ 0x180012710 (-MonitorThreadProc@CServiceModule@@SAKPEAX@Z.c)
 * Callees:
 *     WPP_SF_s @ 0x180030C58 (WPP_SF_s.c)
 */

char __fastcall CServiceModule::StartTabletPCRegistryWatcher(CServiceModule *this)
{
  HANDLE EventW; // rax
  HKEY v3; // rcx
  HKEY *v4; // rbx

  EventW = (HANDLE)*((_QWORD *)this + 16);
  if ( !EventW )
  {
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    *((_QWORD *)this + 16) = EventW;
  }
  if ( !EventW )
    return 0;
  v3 = (HKEY)*((_QWORD *)this + 15);
  v4 = (HKEY *)((char *)this + 120);
  if ( v3 )
  {
    RegCloseKey(v3);
    *v4 = 0LL;
  }
  ResetEvent(*((HANDLE *)this + 16));
  if ( RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\Windows\\Tablet PC", 0, 0x20019u, (PHKEY)this + 15)
    || RegNotifyChangeKeyValue(*v4, 0, 4u, *((HANDLE *)this + 16), 1) )
  {
    return 0;
  }
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      161LL,
      &WPP_1e9b6d6580353d9af3ec450f45ad3a40_Traceguids,
      "PENSERVICE_CServiceModule::StartTabletPCRegistryWatcher");
  return 1;
}
