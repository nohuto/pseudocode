/*
 * XREFs of ??0CElementWithSite@@QEAA@XZ @ 0x1800295E0
 * Callers:
 *     ??0CPreviewThumbnailInner@@QEAA@XZ @ 0x180029104 (--0CPreviewThumbnailInner@@QEAA@XZ.c)
 *     ??0CDUISizerElement@@QEAA@XZ @ 0x1800293B4 (--0CDUISizerElement@@QEAA@XZ.c)
 *     ??0CTemplateBackground@@QEAA@XZ @ 0x1800294F4 (--0CTemplateBackground@@QEAA@XZ.c)
 *     ??0CFrameModule@@QEAA@XZ @ 0x180029554 (--0CFrameModule@@QEAA@XZ.c)
 *     ??0CCommandModuleInner@@QEAA@XZ @ 0x180036BE4 (--0CCommandModuleInner@@QEAA@XZ.c)
 *     ??0CStatusBarModuleInner@@QEAA@XZ @ 0x180037064 (--0CStatusBarModuleInner@@QEAA@XZ.c)
 *     ??0CProperTreeModuleInner@@QEAA@XZ @ 0x180037408 (--0CProperTreeModuleInner@@QEAA@XZ.c)
 *     ??0CDetailsContainer@@QEAA@XZ @ 0x1800379C4 (--0CDetailsContainer@@QEAA@XZ.c)
 *     ??0CPreviewMetadataInner@@QEAA@XZ @ 0x180045D08 (--0CPreviewMetadataInner@@QEAA@XZ.c)
 *     ??0CPreviewTitleAreaInner@@QEAA@XZ @ 0x1800462D0 (--0CPreviewTitleAreaInner@@QEAA@XZ.c)
 *     ??0CReadingPaneModuleInner@@QEAA@XZ @ 0x18006255C (--0CReadingPaneModuleInner@@QEAA@XZ.c)
 *     ??0CInfoBarHostModuleInner@@QEAA@XZ @ 0x180065B0C (--0CInfoBarHostModuleInner@@QEAA@XZ.c)
 *     ??0CInfoPaneInner@@QEAA@XZ @ 0x180066C1C (--0CInfoPaneInner@@QEAA@XZ.c)
 *     ?Create@CPreviewBackground@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x180067FBC (-Create@CPreviewBackground@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 *     ??0CXElementModuleInner@@QEAA@XZ @ 0x180259AE4 (--0CXElementModuleInner@@QEAA@XZ.c)
 *     ??0CControlPanelPage@@QEAA@XZ @ 0x180415310 (--0CControlPanelPage@@QEAA@XZ.c)
 *     ??0CSplitButton@@QEAA@XZ @ 0x18044F900 (--0CSplitButton@@QEAA@XZ.c)
 *     ??0ViewControl@@QEAA@XZ @ 0x1804B5E7C (--0ViewControl@@QEAA@XZ.c)
 *     ??0CSearchPageText@@QEAA@XZ @ 0x180534AEC (--0CSearchPageText@@QEAA@XZ.c)
 *     ??0CBarrierPage@@QEAA@XZ @ 0x1805355B0 (--0CBarrierPage@@QEAA@XZ.c)
 *     ??$CreateAndInit@VCNavigateButton@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x18068FF7C (--$CreateAndInit@VCNavigateButton@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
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
