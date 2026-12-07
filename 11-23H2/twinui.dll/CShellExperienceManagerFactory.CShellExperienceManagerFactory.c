/*
 * XREFs of ??0CShellExperienceManagerFactory@@QEAA@XZ
 * Callers:
 *     ??$MakeAndInitialize@VCShellExperienceManagerFactory@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@VCImmersiveShellComponentWithGITSite@@UIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z
 */

// Hidden C++ exception states: #wind=2
CShellExperienceManagerFactory *__fastcall CShellExperienceManagerFactory::CShellExperienceManagerFactory(
        CShellExperienceManagerFactory *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CImmersiveShellComponentWithGITSite,Windows::Internal::Shell::Experience::IShellExperienceManagerFactory>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CImmersiveShellComponentWithGITSite,Windows::Internal::Shell::Experience::IShellExperienceManagerFactory>((__int64)this);
  *(_QWORD *)this = &CShellExperienceManagerFactory::`vftable'{for `IInspectable'};
  *((_QWORD *)this + 1) = &CShellExperienceManagerFactory::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceManagerFactory>'};
  *((_QWORD *)this + 6) = &CShellExperienceManagerFactory::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 7) = &CShellExperienceManagerFactory::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_QWORD *)this + 14) = &CShellExperienceManagerFactory::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)this + 15) = &CShellExperienceManagerFactory::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::Shell::Experience::IShellExperienceManagerFactory>'};
  *((_BYTE *)this + 144) = 0;
  InitializeSRWLock((PSRWLOCK)this + 19);
  `eh vector constructor iterator'(
    (char *)this + 160,
    8LL,
    31,
    (void (__fastcall *)(char *))Microsoft::WRL::WeakRef::WeakRef);
  return this;
}
