/*
 * XREFs of ?OnTimerTick@CAnimationClock@@EEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?_OnTimerCallback@CAnimationClock@@AEAAXXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall CAnimationClock::OnTimerTick(CAnimationClock *this)
{
  _RTL_CRITICAL_SECTION *v2; // [rsp+30h] [rbp+8h] BYREF

  _InterlockedIncrement((volatile signed __int32 *)this - 2);
  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 8);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  CAnimationClock::_OnTimerCallback((CAnimationClock *)((char *)this - 16));
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v2);
  CBaseObject::Release((CAnimationClock *)((char *)this - 16));
}
