/*
 * XREFs of ??0UserOobeHostAppManager@@QEAA@XZ @ 0x18042A27C
 * Callers:
 *     ??$MakeAndInitialize@VUserOobeHostAppManager@@UIHostAppManager@@AEAPEBG_N@Details@WRL@Microsoft@@YAJPEAPEAUIHostAppManager@@AEAPEBG$$QEA_N@Z @ 0x180429648 (--$MakeAndInitialize@VUserOobeHostAppManager@@UIHostAppManager@@AEAPEBG_N@Details@WRL@Microsoft@.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CXHHostAppManagerBase@@QEAA@XZ @ 0x18042A178 (--0CXHHostAppManagerBase@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
UserOobeHostAppManager *__fastcall UserOobeHostAppManager::UserOobeHostAppManager(UserOobeHostAppManager *this)
{
  __int64 v2; // rcx

  CXHHostAppManagerBase::CXHHostAppManagerBase(this);
  *(_DWORD *)(v2 + 172) = 1;
  *(_QWORD *)v2 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CXHHostAppManagerBase,IOOBEExperienceNotification>::`vftable'{for `Microsoft::WRL::Details::Selector<CXHHostAppManagerBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CXHHostAppManagerBase>,IOOBEExperienceNotification>>'};
  *(_QWORD *)(v2 + 40) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CXHHostAppManagerBase,IOOBEExperienceNotification>::`vftable'{for `IHostAppManager'};
  *(_QWORD *)(v2 + 48) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CXHHostAppManagerBase,IOOBEExperienceNotification>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IFullscreenCloudExperienceManagerNotification>'};
  *(_QWORD *)(v2 + 160) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CXHHostAppManagerBase,IOOBEExperienceNotification>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IOOBEExperienceNotification>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CXHHostAppManagerBase>,IOOBEExperienceNotification>>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)this = &UserOobeHostAppManager::`vftable'{for `Microsoft::WRL::Details::Selector<CXHHostAppManagerBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CXHHostAppManagerBase>,IOOBEExperienceNotification>>'};
  *((_QWORD *)this + 5) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CXHHostAppManagerBase,IOOBEExperienceNotification>::`vftable'{for `IHostAppManager'};
  *((_QWORD *)this + 6) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CXHHostAppManagerBase,IOOBEExperienceNotification>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IFullscreenCloudExperienceManagerNotification>'};
  *((_QWORD *)this + 20) = &UserOobeHostAppManager::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IOOBEExperienceNotification>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CXHHostAppManagerBase>,IOOBEExperienceNotification>>'};
  *((_DWORD *)this + 44) = 0;
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 24) = 0LL;
  return this;
}
