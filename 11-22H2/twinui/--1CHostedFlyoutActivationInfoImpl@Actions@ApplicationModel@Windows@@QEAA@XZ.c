/*
 * XREFs of ??1CHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@QEAA@XZ @ 0x18018A128
 * Callers:
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@UIHostedFlyoutActivationInfo@567@@Details@WRL@Microsoft@@UEAA@XZ @ 0x180189DDC (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCHostedFlyoutActivation.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180052CD0 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl::~CHostedFlyoutActivationInfoImpl(
        Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl *this)
{
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 16);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 15);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 10);
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite((Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl *)((char *)this + 16));
}
