/*
 * XREFs of ??1SettingsController@@MEAA@XZ
 * Callers:
 *     ??_GSettingsController@@MEAAPEAXI@Z
 * Callees:
 *     ??1?$CSafeElementPtr@VElement@DirectUI@@@@QEAA@XZ
 *     ??_GTaskScheduler@shell@@QEAAPEAXI@Z
 *     ?_CleanUp@SettingsController@@AEAAXXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@VAppInfo@@@WRL@Microsoft@@IEAAKXZ
 *     ?s_FreeWidgets@CSettingsWidgetFactory@@SAXPEAPEAPEAVCSettingsWidget@@PEAI@Z
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ
 *     ?Unassign@?$CSafeElementPtr@VSettingsUI@@@@QEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall SettingsController::~SettingsController(SettingsController *this)
{
  __int64 *v2; // rdi
  __int64 *v3; // rdi
  __int64 *v4; // rdi
  shell::TaskScheduler *v5; // rcx
  __int64 v6; // rcx

  *(_QWORD *)this = &SettingsController::`vftable'{for `CSafeElementProxy'};
  *((_QWORD *)this + 6) = &SettingsController::`vftable'{for `CSafeElementListenerCB'};
  SettingsController::_CleanUp(this);
  CSettingsWidgetFactory::s_FreeWidgets((struct CSettingsWidget ***)this + 30, (unsigned int *)this + 62);
  v2 = (__int64 *)*((_QWORD *)this + 28);
  *((_QWORD *)this + 28) = 0LL;
  if ( v2 )
  {
    DirectUI::SimpleTimer::Stop((DirectUI::SimpleTimer *)v2);
    operator delete(v2[1]);
    operator delete((__int64)v2);
  }
  v3 = (__int64 *)*((_QWORD *)this + 27);
  *((_QWORD *)this + 27) = 0LL;
  if ( v3 )
  {
    DirectUI::SimpleTimer::Stop((DirectUI::SimpleTimer *)v3);
    operator delete(v3[1]);
    operator delete((__int64)v3);
  }
  v4 = (__int64 *)*((_QWORD *)this + 26);
  *((_QWORD *)this + 26) = 0LL;
  if ( v4 )
  {
    DirectUI::SimpleTimer::Stop((DirectUI::SimpleTimer *)v4);
    operator delete(v4[1]);
    operator delete((__int64)v4);
  }
  v5 = (shell::TaskScheduler *)*((_QWORD *)this + 25);
  *((_QWORD *)this + 25) = 0LL;
  if ( v5 )
  {
    shell::TaskScheduler::`scalar deleting destructor'(v5);
  }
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
