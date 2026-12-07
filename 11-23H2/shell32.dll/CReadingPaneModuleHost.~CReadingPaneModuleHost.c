/*
 * XREFs of ??1CReadingPaneModuleHost@@EEAA@XZ
 * Callers:
 *     ??_GCReadingPaneModuleHost@@EEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIPreviewHostCallback@@@@YAXPEAPEAUIPreviewHostCallback@@@Z
 *     ??$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ
 *     ??1?$tip_test@U_tip_PreviewPaneTest@PreviewPaneTip@@@tip@@QEAA@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CReadingPaneModuleHost::~CReadingPaneModuleHost(CReadingPaneModuleHost *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  *(_QWORD *)this = &CReadingPaneModuleHost::`vftable';
  v2 = *((_QWORD *)this + 42);
  *((_QWORD *)this + 42) = 0LL;
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  SafeRelease<IPreviewHostCallback>((__int64 *)this + 43);
  SafeRelease<IShellItem>((__int64 *)this + 46);
  v3 = *((_QWORD *)this + 47);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 32LL))(v3, 0LL);
  }
  ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)this + 47);
  tip::tip_test<PreviewPaneTip::_tip_PreviewPaneTest>::~tip_test<PreviewPaneTip::_tip_PreviewPaneTest>((__int64)this + 320);
  DirectUI::HWNDHost::~HWNDHost(this);
}
