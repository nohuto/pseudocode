/*
 * XREFs of ??1AccountsSettingsController@@MEAA@XZ @ 0x18036C518
 * Callers:
 *     ??_EAccountsSettingsController@@MEAAPEAXI@Z @ 0x18036C6F0 (--_EAccountsSettingsController@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FCB0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Unassign@?$CSafeElementPtr@VSettingsUI@@@@QEAAXXZ @ 0x180093774 (-Unassign@-$CSafeElementPtr@VSettingsUI@@@@QEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x180100448 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     ??_GTaskScheduler@shell@@QEAAPEAXI@Z @ 0x18010EC50 (--_GTaskScheduler@shell@@QEAAPEAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@VAppInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x1803652DC (-InternalRelease@-$ComPtr@VAppInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_CleanUp@AccountsSettingsController@@AEAAXXZ @ 0x18036D0D0 (-_CleanUp@AccountsSettingsController@@AEAAXXZ.c)
 *     ?s_FreeWidgets@CSettingsWidgetFactory@@SAXPEAPEAPEAVCSettingsWidget@@PEAI@Z @ 0x180371658 (-s_FreeWidgets@CSettingsWidgetFactory@@SAXPEAPEAPEAVCSettingsWidget@@PEAI@Z.c)
 */

void __fastcall AccountsSettingsController::~AccountsSettingsController(AccountsSettingsController *this)
{
  void **v2; // rdi
  void **v3; // rdi
  void **v4; // rdi
  shell::TaskScheduler *v5; // rcx
  __int64 v6; // rcx

  *(_QWORD *)this = &AccountsSettingsController::`vftable'{for `CSafeElementProxy'};
  *((_QWORD *)this + 6) = &AccountsSettingsController::`vftable'{for `CSafeElementListenerCB'};
  AccountsSettingsController::_CleanUp(this);
  CSettingsWidgetFactory::s_FreeWidgets((struct CSettingsWidget ***)this + 20, (unsigned int *)this + 42);
  CSettingsWidgetFactory::s_FreeWidgets((struct CSettingsWidget ***)this + 22, (unsigned int *)this + 46);
  CSettingsWidgetFactory::s_FreeWidgets((struct CSettingsWidget ***)this + 24, (unsigned int *)this + 50);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 208);
  v2 = (void **)*((_QWORD *)this + 18);
  *((_QWORD *)this + 18) = 0LL;
  if ( v2 )
  {
    DirectUI::SimpleTimer::Stop((DirectUI::SimpleTimer *)v2);
    operator delete(v2[1]);
    operator delete(v2);
  }
  v3 = (void **)*((_QWORD *)this + 17);
  *((_QWORD *)this + 17) = 0LL;
  if ( v3 )
  {
    DirectUI::SimpleTimer::Stop((DirectUI::SimpleTimer *)v3);
    operator delete(v3[1]);
    operator delete(v3);
  }
  v4 = (void **)*((_QWORD *)this + 16);
  *((_QWORD *)this + 16) = 0LL;
  if ( v4 )
  {
    DirectUI::SimpleTimer::Stop((DirectUI::SimpleTimer *)v4);
    operator delete(v4[1]);
    operator delete(v4);
  }
  v5 = (shell::TaskScheduler *)*((_QWORD *)this + 15);
  *((_QWORD *)this + 15) = 0LL;
  if ( v5 )
    shell::TaskScheduler::`scalar deleting destructor'(v5);
  *((_QWORD *)this + 13) = &CSafeElementPtr<DirectUI::Element>::`vftable';
  CSafeElementPtr<SettingsUI>::Unassign((AccountsSettingsController *)((char *)this + 104));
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
