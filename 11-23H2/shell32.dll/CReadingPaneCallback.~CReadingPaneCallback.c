/*
 * XREFs of ??1CReadingPaneCallback@@UEAA@XZ
 * Callers:
 *     ??_ECReadingPaneCallback@@UEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z
 *     ??1?$tip_test@U_tip_PreviewPaneTest@PreviewPaneTip@@@tip@@QEAA@XZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall CReadingPaneCallback::~CReadingPaneCallback(CReadingPaneCallback *this)
{
  tip::tip_test<PreviewPaneTip::_tip_PreviewPaneTest>::~tip_test<PreviewPaneTip::_tip_PreviewPaneTest>((__int64)this + 48);
  *((_QWORD *)this + 1) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 2);
}
