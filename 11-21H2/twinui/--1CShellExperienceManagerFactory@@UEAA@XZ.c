/*
 * XREFs of ??1CShellExperienceManagerFactory@@UEAA@XZ @ 0x180012104
 * Callers:
 *     ??_GCShellExperienceManagerFactory@@UEAAPEAXI@Z @ 0x1800120C4 (--_GCShellExperienceManagerFactory@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1800A8EA0 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

void __fastcall CShellExperienceManagerFactory::~CShellExperienceManagerFactory(CShellExperienceManagerFactory *this)
{
  `eh vector destructor iterator'(
    (char *)this + 160,
    8uLL,
    0x21uLL,
    (void (*)(void *))Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage>::~ComPtr<Windows::Internal::StateRepository::IPackage>);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,Windows::Internal::Shell::Experience::IShellExperienceManagerFactory>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,Windows::Internal::Shell::Experience::IShellExperienceManagerFactory>(this);
}
