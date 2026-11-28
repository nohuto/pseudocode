/*
 * XREFs of ??0CElementWithSite@@QEAA@XZ @ 0x18003D5E0
 * Callers:
 *     ??0CReadingPaneModuleInner@@QEAA@XZ @ 0x18003A6F4 (--0CReadingPaneModuleInner@@QEAA@XZ.c)
 *     ??0CInfoPaneInner@@QEAA@XZ @ 0x18003A788 (--0CInfoPaneInner@@QEAA@XZ.c)
 *     ?Create@CPreviewBackground@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x18003A838 (-Create@CPreviewBackground@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 *     ??0CStatusBarModuleInner@@QEAA@XZ @ 0x18003A978 (--0CStatusBarModuleInner@@QEAA@XZ.c)
 *     ??0CDetailsContainer@@QEAA@XZ @ 0x18003AC6C (--0CDetailsContainer@@QEAA@XZ.c)
 *     ??0CProperTreeModuleInner@@QEAA@XZ @ 0x18003AFE0 (--0CProperTreeModuleInner@@QEAA@XZ.c)
 *     ??0CPreviewThumbnailInner@@QEAA@XZ @ 0x18003D104 (--0CPreviewThumbnailInner@@QEAA@XZ.c)
 *     ??0CDUISizerElement@@QEAA@XZ @ 0x18003D3B4 (--0CDUISizerElement@@QEAA@XZ.c)
 *     ??0CTemplateBackground@@QEAA@XZ @ 0x18003D4F4 (--0CTemplateBackground@@QEAA@XZ.c)
 *     ??0CFrameModule@@QEAA@XZ @ 0x18003D554 (--0CFrameModule@@QEAA@XZ.c)
 *     ??0CPreviewTitleAreaInner@@QEAA@XZ @ 0x18003F2B0 (--0CPreviewTitleAreaInner@@QEAA@XZ.c)
 *     ??0CPreviewMetadataInner@@QEAA@XZ @ 0x18003F4A4 (--0CPreviewMetadataInner@@QEAA@XZ.c)
 *     ??0CCommandModuleInner@@QEAA@XZ @ 0x18003F694 (--0CCommandModuleInner@@QEAA@XZ.c)
 *     ??0CInfoBarHostModuleInner@@QEAA@XZ @ 0x18003F828 (--0CInfoBarHostModuleInner@@QEAA@XZ.c)
 *     ??0CXElementModuleInner@@QEAA@XZ @ 0x180259B54 (--0CXElementModuleInner@@QEAA@XZ.c)
 *     ??0CControlPanelPage@@QEAA@XZ @ 0x180415B30 (--0CControlPanelPage@@QEAA@XZ.c)
 *     ??0CSplitButton@@QEAA@XZ @ 0x180450120 (--0CSplitButton@@QEAA@XZ.c)
 *     ??0ViewControl@@QEAA@XZ @ 0x1804B650C (--0ViewControl@@QEAA@XZ.c)
 *     ??0CSearchPageText@@QEAA@XZ @ 0x18053518C (--0CSearchPageText@@QEAA@XZ.c)
 *     ??0CBarrierPage@@QEAA@XZ @ 0x180535C50 (--0CBarrierPage@@QEAA@XZ.c)
 *     ??$CreateAndInit@VCNavigateButton@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x1806909BC (--$CreateAndInit@VCNavigateButton@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 * Callees:
 *     <none>
 */

CElementWithSite *__fastcall CElementWithSite::CElementWithSite(CElementWithSite *this)
{
  DirectUI::Element::Element(this);
  *(_QWORD *)this = &CElementWithSite::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CPreviewBackground::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CPreviewBackground::`vftable';
  return this;
}
