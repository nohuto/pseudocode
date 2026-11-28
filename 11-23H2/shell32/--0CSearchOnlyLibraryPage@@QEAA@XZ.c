/*
 * XREFs of ??0CSearchOnlyLibraryPage@@QEAA@XZ @ 0x180535690
 * Callers:
 *     ??$FrameModule_CreateImpl@VCSearchOnlyLibraryPage@@$0A@$0A@$0A@@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x180535518 (--$FrameModule_CreateImpl@VCSearchOnlyLibraryPage@@$0A@$0A@$0A@@@YAJPEAVElement@DirectUI@@PEAKPE.c)
 * Callees:
 *     ??0CBarrierPage@@QEAA@XZ @ 0x1805355B0 (--0CBarrierPage@@QEAA@XZ.c)
 */

CSearchOnlyLibraryPage *__fastcall CSearchOnlyLibraryPage::CSearchOnlyLibraryPage(CSearchOnlyLibraryPage *this)
{
  CBarrierPage::CBarrierPage(this);
  *(_QWORD *)this = &CSearchOnlyLibraryPage::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CEmptyLibraryPage::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CBarrierPage::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &CSearchOnlyLibraryPage::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 29) = &CSearchOnlyLibraryPage::`vftable'{for `IFrameFocusHost'};
  *((_QWORD *)this + 30) = &CEmptyLibraryPage::`vftable'{for `IDispatch'};
  return this;
}
