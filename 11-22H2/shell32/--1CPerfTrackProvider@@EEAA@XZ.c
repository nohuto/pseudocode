/*
 * XREFs of ??1CPerfTrackProvider@@EEAA@XZ @ 0x18032B5A0
 * Callers:
 *     ??_ECPerfTrackProvider@@EEAAPEAXI@Z @ 0x1801ABBB0 (--_ECPerfTrackProvider@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserTrackEventsCallback@@@@YAXPEAPEAUIBrowserTrackEventsCallback@@@Z @ 0x18032AD6C (--$SafeRelease@UIBrowserTrackEventsCallback@@@@YAXPEAPEAUIBrowserTrackEventsCallback@@@Z.c)
 */

void __fastcall CPerfTrackProvider::~CPerfTrackProvider(CPerfTrackProvider *this)
{
  *(_QWORD *)this = &CPerfTrackProvider::`vftable'{for `CTrackEvents'};
  *((_QWORD *)this + 10) = &CPerfTrackProvider::`vftable'{for `IBrowserPerfTrackStats'};
  SafeRelease<IBrowserTrackEventsCallback>((__int64 *)this + 12);
  CTrackEvents::~CTrackEvents(this);
}
