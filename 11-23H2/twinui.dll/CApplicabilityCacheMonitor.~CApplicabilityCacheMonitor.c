/*
 * XREFs of ??1CApplicabilityCacheMonitor@@EEAA@XZ
 * Callers:
 *     ??_ECApplicabilityCacheMonitor@@EEAAPEAXI@Z
 * Callees:
 *     ??_Gevent_watcher_state@details@wil@@QEAAPEAXI@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall CApplicabilityCacheMonitor::~CApplicabilityCacheMonitor(CApplicabilityCacheMonitor *this, void *a2)
{
  wil::details::event_watcher_state *v3; // rcx

  *(_QWORD *)this = &CApplicabilityCacheMonitor::`vftable';
  if ( *((_QWORD *)this + 3) )
  {
    UnregisterScaleChangeEvent();
  }
  v3 = (wil::details::event_watcher_state *)*((_QWORD *)this + 2);
  if ( v3 )
  {
    wil::details::event_watcher_state::`scalar deleting destructor'(v3, a2);
  }
  *((_DWORD *)this + 3) = -1073741823;
}
