/*
 * XREFs of ??0HANDLELOCK@@QEAA@IHHH@Z
 * Callers:
 *     ?HmgpThreadUnrestrictHandle@@YAXI@Z
 *     ?Protect@ThreadRestrictNewHandlesRegion@@SA_NPEAU_W32THREAD@@PEAX@Z
 * Callees:
 *     ?IsGlobalsOptimizationFeatureEnabled@@YA_NXZ
 *     ?vLockHandle@HANDLELOCK@@AEAAXIHHH@Z
 */

HANDLELOCK *__fastcall HANDLELOCK::HANDLELOCK(HANDLELOCK *this, unsigned int a2, int a3)
{
  __int64 v6; // rcx
  void *v7; // rcx

  *(_QWORD *)this = 0LL;
  *((_DWORD *)this + 2) = 0;
  if ( IsGlobalsOptimizationFeatureEnabled() )
  {
    v7 = *(void **)(SGDGetSessionState(v6) + 24);
  }
  else
  {
    v7 = &Gre::Base::UnusedGlobals;
  }
  *((_QWORD *)this + 3) = v7;
  HANDLELOCK::vLockHandle(this, a2, a3, 0, 0);
  return this;
}
