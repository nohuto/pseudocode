/*
 * XREFs of ??1CReadingPaneModuleHost@@EEAA@XZ @ 0x18005B064
 * Callers:
 *     ??_GCReadingPaneModuleHost@@EEAAPEAXI@Z @ 0x18005B030 (--_GCReadingPaneModuleHost@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIPreviewHostCallback@@@@YAXPEAPEAUIPreviewHostCallback@@@Z @ 0x18005B7F8 (--$SafeRelease@UIPreviewHostCallback@@@@YAXPEAPEAUIPreviewHostCallback@@@Z.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x18007CC90 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ??$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z @ 0x1800DC79C (--$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z.c)
 *     ??1?$tip_test@U_tip_PreviewPaneTest@PreviewPaneTip@@@tip@@QEAA@XZ @ 0x180117CA4 (--1-$tip_test@U_tip_PreviewPaneTest@PreviewPaneTip@@@tip@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CReadingPaneModuleHost::~CReadingPaneModuleHost(CReadingPaneModuleHost *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  *(_QWORD *)this = &CReadingPaneModuleHost::`vftable';
  v2 = *((_QWORD *)this + 42);
  *((_QWORD *)this + 42) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  SafeRelease<IPreviewHostCallback>((char *)this + 344);
  SafeRelease<IShellItem>((char *)this + 368);
  v3 = *((_QWORD *)this + 47);
  if ( v3 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 32LL))(v3, 0LL);
  ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((char *)this + 376);
  tip::tip_test<PreviewPaneTip::_tip_PreviewPaneTest>::~tip_test<PreviewPaneTip::_tip_PreviewPaneTest>((char *)this + 320);
  DirectUI::HWNDHost::~HWNDHost(this);
}
