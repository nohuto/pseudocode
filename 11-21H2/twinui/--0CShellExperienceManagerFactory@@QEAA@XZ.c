/*
 * XREFs of ??0CShellExperienceManagerFactory@@QEAA@XZ @ 0x18008F1F4
 * Callers:
 *     ??$MakeAndInitialize@VCShellExperienceManagerFactory@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18008F0AC (--$MakeAndInitialize@VCShellExperienceManagerFactory@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJP.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@VCImmersiveShellComponentWithGITSite@@UIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18008F298 (--0-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@VCImmersiveShellComponent_ea_18008F298.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x1800AACDC (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 */

CShellExperienceManagerFactory *__fastcall CShellExperienceManagerFactory::CShellExperienceManagerFactory(
        CShellExperienceManagerFactory *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CImmersiveShellComponentWithGITSite,Windows::Internal::Shell::Experience::IShellExperienceManagerFactory>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CImmersiveShellComponentWithGITSite,Windows::Internal::Shell::Experience::IShellExperienceManagerFactory>();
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
    8uLL,
    0x21uLL,
    (void (*)(void *))Microsoft::WRL::WeakRef::WeakRef,
    (void (*)(void *))Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage>::~ComPtr<Windows::Internal::StateRepository::IPackage>);
  return this;
}
