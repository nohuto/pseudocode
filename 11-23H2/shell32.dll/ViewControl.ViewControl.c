/*
 * XREFs of ??0ViewControl@@QEAA@XZ
 * Callers:
 *     ??$CreateAndInit@VViewControl@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z
 * Callees:
 *     ??0CElementWithSite@@QEAA@XZ
 */

ViewControl *__fastcall ViewControl::ViewControl(ViewControl *this)
{
  CElementWithSite::CElementWithSite(this);
  *(_QWORD *)this = &ViewControl::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &ViewControl::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &ViewControl::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &ViewControl::`vftable'{for `IDispatch'};
  *((_QWORD *)this + 29) = &ViewControl::`vftable'{for `DirectUI::IElementListener'};
  return this;
}
