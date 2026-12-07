/*
 * XREFs of ??_GCActivationErrorPopupFactory@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECActivationErrorPopupFactory@@WEI@EAAPEAXI@Z
 * Callees:
 *     ??1CImmersiveShellComponent@@UEAA@XZ
 *     ??1CWRLObjectWithGITSite@@IEAA@XZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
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
  {
    operator delete((__int64)this);
  }
  return this;
}
