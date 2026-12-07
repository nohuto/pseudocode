/*
 * XREFs of ?DoTerminateADG@CAudioDGProcess@@AEAAJXZ
 * Callers:
 *     ?OnADGInactivityTimerFired@CAudioDGProcess@@AEAAXXZ
 *     ?TerminateADG@CAudioDGProcess@@QEAAJXZ
 * Callees:
 *     ?DoShutdownADG@CAudioDGProcess@@AEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAudioDGProcess::DoTerminateADG(CAudioDGProcess *this)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  __int64 v3; // rcx
  unsigned int v4; // edi

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 48);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  v3 = *((_QWORD *)this + 19);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  }
  v4 = CAudioDGProcess::DoShutdownADG(this);
  if ( v2 )
  {
    LeaveCriticalSection(v2);
  }
  return v4;
}
