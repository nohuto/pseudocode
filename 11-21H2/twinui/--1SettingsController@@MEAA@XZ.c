/*
 * XREFs of ??1SettingsController@@MEAA@XZ @ 0x18036C710
 * Callers:
 *     ??_GSettingsController@@MEAAPEAXI@Z @ 0x18036C9F0 (--_GSettingsController@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?Unassign@?$CSafeElementPtr@VSettingsUI@@@@QEAAXXZ @ 0x180016520 (-Unassign@-$CSafeElementPtr@VSettingsUI@@@@QEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x180127C38 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     ??_GTaskScheduler@shell@@QEAAPEAXI@Z @ 0x180294A9C (--_GTaskScheduler@shell@@QEAAPEAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@VAppInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x180369EAC (-InternalRelease@-$ComPtr@VAppInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_CleanUp@SettingsController@@AEAAXXZ @ 0x18036D900 (-_CleanUp@SettingsController@@AEAAXXZ.c)
 *     ?s_FreeWidgets@CSettingsWidgetFactory@@SAXPEAPEAPEAVCSettingsWidget@@PEAI@Z @ 0x1803762A4 (-s_FreeWidgets@CSettingsWidgetFactory@@SAXPEAPEAPEAVCSettingsWidget@@PEAI@Z.c)
 */

void __fastcall SettingsController::~SettingsController(SettingsController *this)
{
  void **v2; // rdi
  void **v3; // rdi
  void **v4; // rdi
  shell::TaskScheduler *v5; // rcx
  __int64 v6; // rcx

  *(_QWORD *)this = &SettingsController::`vftable'{for `CSafeElementProxy'};
  *((_QWORD *)this + 6) = &SettingsController::`vftable'{for `CSafeElementListenerCB'};
  SettingsController::_CleanUp(this);
  CSettingsWidgetFactory::s_FreeWidgets((struct CSettingsWidget ***)this + 30, (unsigned int *)this + 62);
  v2 = (void **)*((_QWORD *)this + 28);
  *((_QWORD *)this + 28) = 0LL;
  if ( v2 )
  {
    DirectUI::SimpleTimer::Stop((DirectUI::SimpleTimer *)v2);
    operator delete(v2[1]);
    operator delete(v2);
  }
  v3 = (void **)*((_QWORD *)this + 27);
  *((_QWORD *)this + 27) = 0LL;
  if ( v3 )
  {
    DirectUI::SimpleTimer::Stop((DirectUI::SimpleTimer *)v3);
    operator delete(v3[1]);
    operator delete(v3);
  }
  v4 = (void **)*((_QWORD *)this + 26);
  *((_QWORD *)this + 26) = 0LL;
  if ( v4 )
  {
    DirectUI::SimpleTimer::Stop((DirectUI::SimpleTimer *)v4);
    operator delete(v4[1]);
    operator delete(v4);
  }
  v5 = (shell::TaskScheduler *)*((_QWORD *)this + 25);
  *((_QWORD *)this + 25) = 0LL;
  if ( v5 )
    shell::TaskScheduler::`scalar deleting destructor'(v5);
  *((_QWORD *)this + 23) = &CSafeElementPtr<DirectUI::Element>::`vftable';
  CSafeElementPtr<SettingsUI>::Unassign((__int64)this + 184);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 160);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 136);
  Microsoft::WRL::ComPtr<AppInfo>::InternalRelease((AppInfo **)this + 8);
  v6 = *((_QWORD *)this + 7);
  if ( v6 )
  {
    *((_QWORD *)this + 7) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  *(_QWORD *)this = &CSafeElementProxy::`vftable';
  CSafeElementPtr<DirectUI::Element>::~CSafeElementPtr<DirectUI::Element>((_QWORD *)this + 1);
}
