/*
 * XREFs of ??0CSearchPageText@@QEAA@XZ
 * Callers:
 *     ??$FrameModule_CreateImpl@VCSearchPageText@@$0A@$02$0A@@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z
 * Callees:
 *     ??0CElementWithSite@@QEAA@XZ
 */

CSearchPageText *__fastcall CSearchPageText::CSearchPageText(CSearchPageText *this)
{
  CSearchPageText *result; // rax

  CElementWithSite::CElementWithSite(this);
  *(_QWORD *)this = &CSearchPageText::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CSearchPageText::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CSearchPageText::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &CSearchPageText::`vftable'{for `IFrameNotificationClient'};
  result = this;
  *((_QWORD *)this + 29) = 0LL;
  return result;
}
