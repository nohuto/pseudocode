/*
 * XREFs of ??0HANDLELOCK@@QEAA@XZ
 * Callers:
 *     ??0BRUSHMEMOBJ@@QEAA@KKHH@Z
 *     ?bDeleteRGNOBJAPI@RGNOBJAPI@@QEAAHXZ
 *     bDeleteBrush
 *     GreDeleteObject
 *     HmgMarkLazyDelete
 *     NtGdiDeleteObjectApp
 * Callees:
 *     ?IsGlobalsOptimizationFeatureEnabled@@YA_NXZ
 */

HANDLELOCK *__fastcall HANDLELOCK::HANDLELOCK(HANDLELOCK *this)
{
  void *v2; // rcx

  *(_QWORD *)this = 0LL;
  *((_DWORD *)this + 2) = 0;
  if ( IsGlobalsOptimizationFeatureEnabled() )
  {
    v2 = *(void **)(SGDGetSessionState() + 24);
  }
  else
  {
    v2 = &Gre::Base::UnusedGlobals;
  }
  *((_QWORD *)this + 3) = v2;
  return this;
}
