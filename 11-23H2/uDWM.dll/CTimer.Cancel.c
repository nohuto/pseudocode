/*
 * XREFs of ?Cancel@CTimer@@QEAAJXZ
 * Callers:
 *     ?_SetTimer@CAnimationClock@@AEAAJK@Z
 *     ?Reset@CAnimationClock@@QEAAJK@Z
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?_DestroyThreadPoolTimer@CTimer@@AEAAX_N@Z
 */

__int64 __fastcall CTimer::Cancel(CTimer *this)
{
  unsigned int v2; // ebx
  _RTL_CRITICAL_SECTION *v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 16);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  if ( *((_QWORD *)this + 7) )
  {
    CTimer::_DestroyThreadPoolTimer(this, 0);
  }
  else
  {
    v2 = -2147019873;
  }
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v4);
  return v2;
}
