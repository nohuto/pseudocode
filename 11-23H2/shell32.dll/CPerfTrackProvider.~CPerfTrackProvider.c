/*
 * XREFs of ??1CPerfTrackProvider@@EEAA@XZ
 * Callers:
 *     ??_ECPerfTrackProvider@@EEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIBrowserTrackEventsCallback@@@@YAXPEAPEAUIBrowserTrackEventsCallback@@@Z
 *     ??1CTrackEvents@@UEAA@XZ
 */

void __fastcall CPerfTrackProvider::~CPerfTrackProvider(CPerfTrackProvider *this)
{
  *(_QWORD *)this = &CPerfTrackProvider::`vftable'{for `CTrackEvents'};
  *((_QWORD *)this + 10) = &CPerfTrackProvider::`vftable'{for `IBrowserPerfTrackStats'};
  SafeRelease<IBrowserTrackEventsCallback>((__int64 *)this + 12);
  CTrackEvents::~CTrackEvents(this);
}
