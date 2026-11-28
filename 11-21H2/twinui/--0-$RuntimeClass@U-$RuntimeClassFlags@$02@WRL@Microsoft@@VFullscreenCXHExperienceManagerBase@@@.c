/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@VFullscreenCXHExperienceManagerBase@@@WRL@Microsoft@@QEAA@XZ @ 0x18003F318
 * Callers:
 *     ??0OOBEExperienceManager@@QEAA@XZ @ 0x180026AE4 (--0OOBEExperienceManager@@QEAA@XZ.c)
 *     ??0CredentialResetExperienceManager@@QEAA@XZ @ 0x18009216C (--0CredentialResetExperienceManager@@QEAA@XZ.c)
 * Callees:
 *     ??0ILockScreenAppRunningCallback@@QEAA@XZ @ 0x18001D108 (--0ILockScreenAppRunningCallback@@QEAA@XZ.c)
 *     ??0FullscreenCXHExperienceManagerBase@@QEAA@XZ @ 0x18003F638 (--0FullscreenCXHExperienceManagerBase@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,FullscreenCXHExperienceManagerBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,FullscreenCXHExperienceManagerBase>(
        _QWORD *a1)
{
  FullscreenCXHExperienceManagerBase::FullscreenCXHExperienceManagerBase((FullscreenCXHExperienceManagerBase *)(a1 + 1));
  ILockScreenAppRunningCallback::ILockScreenAppRunningCallback((ILockScreenAppRunningCallback *)(a1 + 35));
  a1[37] = 1LL;
  *a1 = &OOBEExperienceManager::`vftable'{for `IInspectable'};
  a1[1] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,FullscreenCXHExperienceManagerBase>::`vftable'{for `Microsoft::WRL::Details::Selector<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IFullscreenCloudExperienceManager,IImmersiveLayoutChanges,Microsoft::WRL::FtmBase>>'};
  a1[6] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,FullscreenCXHExperienceManagerBase>::`vftable'{for `IImmersiveShellComponent'};
  a1[7] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,FullscreenCXHExperienceManagerBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  a1[14] = &OOBEExperienceManager::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IFullscreenCloudExperienceManager,IImmersiveLayoutChanges,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IFullscreenCloudExperienceManager,IImmersiveLayoutChanges,Microsoft::WRL::FtmBase>>'};
  a1[15] = &CredentialResetExperienceManager::`vftable'{for `IImmersiveLayoutChanges'};
  a1[16] = &OOBEExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  a1[35] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,FullscreenCXHExperienceManagerBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<FullscreenCXHExperienceManagerBase>,IWeakReferenceSource>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  return a1;
}
