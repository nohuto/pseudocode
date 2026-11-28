/*
 * XREFs of ??1CReadingPaneCallback@@UEAA@XZ @ 0x18005B830
 * Callers:
 *     ??_ECReadingPaneCallback@@UEAAPEAXI@Z @ 0x18005B494 (--_ECReadingPaneCallback@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180070A94 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ??1?$tip_test@U_tip_PreviewPaneTest@PreviewPaneTip@@@tip@@QEAA@XZ @ 0x180117CA4 (--1-$tip_test@U_tip_PreviewPaneTest@PreviewPaneTip@@@tip@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CReadingPaneCallback::~CReadingPaneCallback(CReadingPaneCallback *this)
{
  tip::tip_test<PreviewPaneTip::_tip_PreviewPaneTest>::~tip_test<PreviewPaneTip::_tip_PreviewPaneTest>((char *)this + 48);
  *((_QWORD *)this + 1) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((char *)this + 16);
}
