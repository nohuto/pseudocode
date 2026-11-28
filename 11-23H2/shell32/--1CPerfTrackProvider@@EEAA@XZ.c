/*
 * XREFs of ??1CPerfTrackProvider@@EEAA@XZ @ 0x18032ADB0
 * Callers:
 *     ??_ECPerfTrackProvider@@EEAAPEAXI@Z @ 0x1801AC020 (--_ECPerfTrackProvider@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserTrackEventsCallback@@@@YAXPEAPEAUIBrowserTrackEventsCallback@@@Z @ 0x18032A57C (--$SafeRelease@UIBrowserTrackEventsCallback@@@@YAXPEAPEAUIBrowserTrackEventsCallback@@@Z.c)
 */

void __fastcall CPerfTrackProvider::~CPerfTrackProvider(CPerfTrackProvider *this)
{
  *(_QWORD *)this = &CPerfTrackProvider::`vftable'{for `CTrackEvents'};
  *((_QWORD *)this + 10) = &CPerfTrackProvider::`vftable'{for `IBrowserPerfTrackStats'};
  SafeRelease<IBrowserTrackEventsCallback>((__int64 *)this + 12);
  CTrackEvents::~CTrackEvents(this);
}
