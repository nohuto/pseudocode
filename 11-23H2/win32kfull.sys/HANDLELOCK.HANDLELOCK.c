/*
 * XREFs of ??0HANDLELOCK@@QEAA@PEAVOBJECT@@HHH@Z
 * Callers:
 *     GreExtCreatePen
 * Callees:
 *     <none>
 */

HANDLELOCK *__fastcall HANDLELOCK::HANDLELOCK(HANDLELOCK *this, struct OBJECT *a2)
{
  Gre::Base *v4; // rcx
  struct Gre::Base::SESSION_GLOBALS *v5; // rax
  __int64 v7; // [rsp+20h] [rbp-18h]

  *(_QWORD *)this = 0LL;
  *((_DWORD *)this + 2) = 0;
  if ( IsGlobalsOptimizationFeatureEnabled() )
  {
    v5 = Gre::Base::Globals(v4);
  }
  else
  {
    v5 = (struct Gre::Base::SESSION_GLOBALS *)Gre::Base::UnusedGlobals;
  }
  LODWORD(v7) = 0;
  *((_QWORD *)this + 3) = v5;
  HANDLELOCK::vLockHandle(
    (__int64)this,
    (unsigned __int16)*(_DWORD *)a2 | (*(_DWORD *)a2 >> 8) & 0xFF0000u,
    0LL,
    0LL,
    v7);
  return this;
}
