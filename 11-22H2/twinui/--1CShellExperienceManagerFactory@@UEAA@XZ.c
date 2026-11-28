/*
 * XREFs of ??1CShellExperienceManagerFactory@@UEAA@XZ @ 0x18008D710
 * Callers:
 *     ??_GCShellExperienceManagerFactory@@UEAAPEAXI@Z @ 0x18008D6D0 (--_GCShellExperienceManagerFactory@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x18009A990 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

void __fastcall CShellExperienceManagerFactory::~CShellExperienceManagerFactory(CShellExperienceManagerFactory *this)
{
  `eh vector destructor iterator'(
    (char *)this + 160,
    8uLL,
    0x1FuLL,
    (void (*)(void *))Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,Windows::Internal::Shell::Experience::IShellExperienceManagerFactory>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,Windows::Internal::Shell::Experience::IShellExperienceManagerFactory>(this);
}
