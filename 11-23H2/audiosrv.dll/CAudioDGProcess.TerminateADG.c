/*
 * XREFs of ?TerminateADG@CAudioDGProcess@@QEAAJXZ
 * Callers:
 *     ?Terminate@CAudioSrv@@UEAAXXZ
 * Callees:
 *     ?CancelADGTerminationTimer@CAudioDGProcess@@QEAAXXZ
 *     ?DoTerminateADG@CAudioDGProcess@@AEAAJXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAudioDGProcess::TerminateADG(CAudioDGProcess *this)
{
  _RTL_CRITICAL_SECTION *v1; // rbx
  unsigned int v2; // edi

  v1 = g_ADGProcess;
  EnterCriticalSection(g_ADGProcess);
  CAudioDGProcess::CancelADGTerminationTimer(v1);
  v2 = CAudioDGProcess::DoTerminateADG((CAudioDGProcess *)v1);
  if ( v1 )
  {
    LeaveCriticalSection(v1);
  }
  return v2;
}
