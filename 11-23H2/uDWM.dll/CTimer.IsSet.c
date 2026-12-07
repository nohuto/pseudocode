/*
 * XREFs of ?IsSet@CTimer@@QEAA_NXZ
 * Callers:
 *     ?_SetTimer@CAnimationClock@@AEAAJK@Z
 *     ?Reset@CAnimationClock@@QEAAJK@Z
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 */

char __fastcall CTimer::IsSet(CTimer *this)
{
  _TP_TIMER *v2; // rcx
  char v3; // bl
  _RTL_CRITICAL_SECTION *v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = (_RTL_CRITICAL_SECTION *)((char *)this + 16);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  v2 = (_TP_TIMER *)*((_QWORD *)this + 7);
  if ( !v2 || (v3 = 1, !IsThreadpoolTimerSet(v2)) )
  {
    v3 = 0;
  }
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v5);
  return v3;
}
