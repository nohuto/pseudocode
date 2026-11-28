/*
 * XREFs of ??0CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@QEAA@XZ @ 0x18018902C
 * Callers:
 *     ??$MakeAndInitialize@VCMainWindowActivationInfo@Actions@ApplicationModel@Windows@@V1234@AEAPEAUHWND__@@PEAUHSTRING__@@W4ViewSizePreference@ViewManagement@UI@4@@Details@WRL@Microsoft@@YAJPEAPEAVCMainWindowActivationInfo@Actions@ApplicationModel@Windows@@AEAPEAUHWND__@@$$QEAPEAUHSTRING__@@$$QEAW4ViewSizePreference@ViewManagement@UI@6@@Z @ 0x180186E38 (--$MakeAndInitialize@VCMainWindowActivationInfo@Actions@ApplicationModel@Windows@@V1234@AEAPEAUH.c)
 *     ??$MakeAndInitialize@VCMainWindowActivationInfo@Actions@ApplicationModel@Windows@@V1234@AEAPEAUHWND__@@AEAPEAUHSTRING__@@W4ViewSizePreference@ViewManagement@UI@4@@Details@WRL@Microsoft@@YAJPEAPEAVCMainWindowActivationInfo@Actions@ApplicationModel@Windows@@AEAPEAUHWND__@@AEAPEAUHSTRING__@@$$QEAW4ViewSizePreference@ViewManagement@UI@6@@Z @ 0x1801F00F8 (--$MakeAndInitialize@VCMainWindowActivationInfo@Actions@ApplicationModel@Windows@@V_ea_1801F00F8.c)
 * Callees:
 *     ??0?$RuntimeClass@VCMainWindowActivationInfoImpl@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18018888C (--0-$RuntimeClass@VCMainWindowActivationInfoImpl@Actions@ApplicationModel@Windows@@@WRL@Microsof.c)
 */

Windows::ApplicationModel::Actions::CMainWindowActivationInfo *__fastcall Windows::ApplicationModel::Actions::CMainWindowActivationInfo::CMainWindowActivationInfo(
        Windows::ApplicationModel::Actions::CMainWindowActivationInfo *this)
{
  Microsoft::WRL::RuntimeClass<Windows::ApplicationModel::Actions::CMainWindowActivationInfoImpl>::RuntimeClass<Windows::ApplicationModel::Actions::CMainWindowActivationInfoImpl>((__int64)this);
  *(_QWORD *)this = &Windows::ApplicationModel::Actions::CMainWindowActivationInfo::`vftable'{for `Windows::ApplicationModel::Actions::IActionActivationInfo'};
  *((_QWORD *)this + 1) = &Windows::ApplicationModel::Actions::CMainWindowActivationInfo::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IOleWindow,CWRLObjectWithGITSite,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &Windows::ApplicationModel::Actions::CMainWindowActivationInfo::`vftable'{for `Microsoft::WRL::Details::Selector<CWRLObjectWithGITSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 7) = &Windows::ApplicationModel::Actions::CMainWindowActivationInfo::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 13) = &Windows::ApplicationModel::Actions::CMainWindowActivationInfo::`vftable'{for `Microsoft::WRL::Details::Selector<Windows::ApplicationModel::Actions::CMainWindowActivationInfoImpl,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::ImplementsMarker<Windows::ApplicationModel::Actions::CMainWindowActivationInfoImpl>,IWeakReferenceSource>>'};
  *((_QWORD *)this + 18) = &Windows::ApplicationModel::Actions::CMainWindowActivationInfo::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::ImplementsMarker<Windows::ApplicationModel::Actions::CMainWindowActivationInfoImpl>,IWeakReferenceSource>>'};
  return this;
}
