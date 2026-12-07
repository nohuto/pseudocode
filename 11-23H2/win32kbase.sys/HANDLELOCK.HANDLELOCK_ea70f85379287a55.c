/*
 * XREFs of ??0HANDLELOCK@@QEAA@PEAVOBJECT@@HHH@Z
 * Callers:
 *     ?GreSetSolidBrushInternal@@YAHPEAUHBRUSH__@@KHH@Z
 *     GreSetSolidBrushLight
 *     HmgLockAndModifyHandleType
 *     HmgReplaceObject
 * Callees:
 *     ?IsGlobalsOptimizationFeatureEnabled@@YA_NXZ
 *     ?vLockHandle@HANDLELOCK@@AEAAXIHHH@Z
 */

HANDLELOCK *__fastcall HANDLELOCK::HANDLELOCK(HANDLELOCK *this, struct OBJECT *a2, int a3)
{
  void *v6; // rcx

  *(_QWORD *)this = 0LL;
  *((_DWORD *)this + 2) = 0;
  if ( IsGlobalsOptimizationFeatureEnabled() )
  {
    v6 = *(void **)(SGDGetSessionState() + 24);
  }
  else
  {
    v6 = &Gre::Base::UnusedGlobals;
  }
  *((_QWORD *)this + 3) = v6;
  HANDLELOCK::vLockHandle(this, (unsigned __int16)*(_DWORD *)a2 | (*(_DWORD *)a2 >> 8) & 0xFF0000, a3, 0, 0);
  return this;
}
