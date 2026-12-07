/*
 * XREFs of ?OnAnimationComplete@CAccentTransition@@UEAAJI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?StopAnimation@CAccentTransition@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAccentTransition::OnAnimationComplete(CAccent **this, int a2)
{
  _RTL_CRITICAL_SECTION *v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  if ( *((_DWORD *)this + 9) == a2 )
  {
    CAccentTransition::StopAnimation(this);
  }
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v5);
  return 0LL;
}
