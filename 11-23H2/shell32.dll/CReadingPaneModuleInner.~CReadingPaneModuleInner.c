/*
 * XREFs of ??1CReadingPaneModuleInner@@MEAA@XZ
 * Callers:
 *     ??_GCReadingPaneModuleInner@@MEAAPEAXI@Z
 * Callees:
 *     ??$PreviewPaneVisible@AEA_N@PreviewPaneTelemetry@@SAXAEA_N@Z
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ
 *     ??1CElementWithSite@@MEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55552674@@@details@wil@@QEAA_NXZ
 *     ?_SQMReportStatusIfPreviewed@CReadingPaneModuleInner@@IEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
void __fastcall CReadingPaneModuleInner::~CReadingPaneModuleInner(CReadingPaneModuleInner *this)
{
  __int64 *v2; // rdi
  __int64 v3; // rcx

  *(_QWORD *)this = &CReadingPaneModuleInner::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CReadingPaneModuleInner::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CReadingPaneModuleInner::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &CReadingPaneModuleInner::`vftable'{for `IFrameShellViewClient'};
  *((_QWORD *)this + 29) = &CReadingPaneModuleInner::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 30) = &CReadingPaneModuleInner::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 31) = &CReadingPaneModuleInner::`vftable'{for `IBrowserActivationEvent'};
  v2 = (__int64 *)((char *)this + 280);
  v3 = *((_QWORD *)this + 35);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 32LL))(v3, 0LL);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_55552674>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_55552674>::GetImpl'::`2'::impl) )
  {
    PreviewPaneTelemetry::PreviewPaneVisible<bool &>((char *)this + 288);
  }
  CReadingPaneModuleInner::_SQMReportStatusIfPreviewed(this);
  CoTaskMemFree(*((LPVOID *)this + 42));
  ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(v2);
  CElementWithSite::~CElementWithSite(this);
}
