/*
 * XREFs of ??0CredentialResetHostAppManager@@QEAA@XZ @ 0x18042A5D0
 * Callers:
 *     ??$MakeAndInitialize@VCredentialResetHostAppManager@@UIHostAppManager@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIHostAppManager@@AEAPEBG@Z @ 0x18042995C (--$MakeAndInitialize@VCredentialResetHostAppManager@@UIHostAppManager@@AEAPEBG@Details@WRL@Micro.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CXHHostAppManagerBase@@QEAA@XZ @ 0x18042A558 (--0CXHHostAppManagerBase@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
CredentialResetHostAppManager *__fastcall CredentialResetHostAppManager::CredentialResetHostAppManager(
        CredentialResetHostAppManager *this)
{
  __int64 v2; // rcx

  CXHHostAppManagerBase::CXHHostAppManagerBase(this);
  *(_DWORD *)(v2 + 164) = 1;
  *(_QWORD *)v2 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CXHHostAppManagerBase>::`vftable';
  *(_QWORD *)(v2 + 40) = &CredentialResetHostAppManager::`vftable'{for `IHostAppManager'};
  *(_QWORD *)(v2 + 48) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CXHHostAppManagerBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IFullscreenCloudExperienceManagerNotification>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)this = &CredentialResetHostAppManager::`vftable';
  *((_QWORD *)this + 5) = &CredentialResetHostAppManager::`vftable'{for `IHostAppManager'};
  *((_QWORD *)this + 6) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CXHHostAppManagerBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IFullscreenCloudExperienceManagerNotification>'};
  return this;
}
