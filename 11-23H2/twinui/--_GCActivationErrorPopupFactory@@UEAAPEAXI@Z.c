/*
 * XREFs of ??_GCActivationErrorPopupFactory@@UEAAPEAXI@Z @ 0x18008DB3C
 * Callers:
 *     ??_ECActivationErrorPopupFactory@@WEI@EAAPEAXI@Z @ 0x1800D9F20 (--_ECActivationErrorPopupFactory@@WEI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CImmersiveShellComponent@@UEAA@XZ @ 0x1800364AC (--1CImmersiveShellComponent@@UEAA@XZ.c)
 *     ??1CWRLObjectWithGITSite@@IEAA@XZ @ 0x18003AD24 (--1CWRLObjectWithGITSite@@IEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180052CB0 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

CActivationErrorPopupFactory *__fastcall CActivationErrorPopupFactory::`scalar deleting destructor'(
        CActivationErrorPopupFactory *this,
        char a2)
{
  *((_DWORD *)this + 37) = -1073741823;
  CImmersiveShellComponent::~CImmersiveShellComponent((CActivationErrorPopupFactory *)((char *)this + 72));
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite((CActivationErrorPopupFactory *)((char *)this + 32));
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 3);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
