/*
 * XREFs of ??0MLOCKFAST@@QEAA@XZ
 * Callers:
 *     NtGdiResizePalette
 * Callees:
 *     <none>
 */

MLOCKFAST *__fastcall MLOCKFAST::MLOCKFAST(MLOCKFAST *this)
{
  Gre::Base *v2; // rcx
  struct Gre::Base::SESSION_GLOBALS *v3; // rax

  if ( IsGlobalsOptimizationFeatureEnabled() )
  {
    v3 = Gre::Base::Globals(v2);
  }
  else
  {
    v3 = (struct Gre::Base::SESSION_GLOBALS *)Gre::Base::UnusedGlobals;
  }
  *(_QWORD *)this = v3;
  if ( IsGlobalsOptimizationFeatureEnabled() )
  {
    GreAcquireHmgrSemaphore(*(_QWORD *)this);
  }
  else
  {
    GreAcquireHmgrSemaphore();
  }
  return this;
}
