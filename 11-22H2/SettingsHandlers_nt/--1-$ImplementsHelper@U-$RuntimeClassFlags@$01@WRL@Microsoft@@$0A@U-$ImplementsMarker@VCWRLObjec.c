/*
 * XREFs of ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCWRLObjectWithGITSite@@@Details@23@UIServiceProvider@@UILaunchSourceViewSizePreference@@UILaunchSourceAppUserModelId@@VFtmBase@23@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801ADBDC
 * Callers:
 *     ??1CSourceViewSizePreference@@UEAA@XZ @ 0x1801ADC2C (--1CSourceViewSizePreference@@UEAA@XZ.c)
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithGITSite@@UIServiceProvider@@UILaunchSourceViewSizePreference@@UILaunchSourceAppUserModelId@@VFtmBase@23@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1801ADCC0 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithGITSite@@UIServiceProv.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,IServiceProvider,ILaunchSourceViewSizePreference,ILaunchSourceAppUserModelId,Microsoft::WRL::FtmBase>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,IServiceProvider,ILaunchSourceViewSizePreference,ILaunchSourceAppUserModelId,Microsoft::WRL::FtmBase>(
        CWRLObjectWithGITSite *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 11);
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite(this);
}
