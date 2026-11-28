/*
 * XREFs of ??1CReadingPaneModuleInner@@MEAA@XZ @ 0x18006A904
 * Callers:
 *     ??_GCReadingPaneModuleInner@@MEAAPEAXI@Z @ 0x18006A8D0 (--_GCReadingPaneModuleInner@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?_SQMReportStatusIfPreviewed@CReadingPaneModuleInner@@IEAAXXZ @ 0x18006A9F0 (-_SQMReportStatusIfPreviewed@CReadingPaneModuleInner@@IEAAXXZ.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x1800A0EE0 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ??$PreviewPaneVisible@AEA_N@PreviewPaneTelemetry@@SAXAEA_N@Z @ 0x180123A74 (--$PreviewPaneVisible@AEA_N@PreviewPaneTelemetry@@SAXAEA_N@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55552674@@@details@wil@@QEAA_NXZ @ 0x1801246F0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_55552674@@@details@wil@@QEAA_NXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CReadingPaneModuleInner::~CReadingPaneModuleInner(CReadingPaneModuleInner *this)
{
  char *v2; // rdi
  __int64 v3; // rcx

  *(_QWORD *)this = &CReadingPaneModuleInner::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CReadingPaneModuleInner::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CReadingPaneModuleInner::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &CReadingPaneModuleInner::`vftable'{for `IFrameShellViewClient'};
  *((_QWORD *)this + 29) = &CReadingPaneModuleInner::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 30) = &CReadingPaneModuleInner::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 31) = &CReadingPaneModuleInner::`vftable'{for `IBrowserActivationEvent'};
  v2 = (char *)this + 280;
  v3 = *((_QWORD *)this + 35);
  if ( v3 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 32LL))(v3, 0LL);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_55552674>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_55552674>::GetImpl'::`2'::impl) )
    PreviewPaneTelemetry::PreviewPaneVisible<bool &>((char *)this + 288);
  CReadingPaneModuleInner::_SQMReportStatusIfPreviewed(this);
  CoTaskMemFree(*((LPVOID *)this + 42));
  ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(v2);
  CElementWithSite::~CElementWithSite(this);
}
