/*
 * XREFs of ?vUnlock@SURFREFDC@@QEAAXXZ
 * Callers:
 *     ?OnUnexpectedThreadTerminationStatic@?$UnexpectedThreadTerminationHandler@VSURFREFDC@@@@SAXPEAX@Z
 * Callees:
 *     ?vDec_cRef@SURFACE@@QEAAXXZ
 */

void __fastcall SURFREFDC::vUnlock(SURFREFDC *this)
{
  struct SURFACE *v2; // rcx
  Gre::Base *v3; // rcx
  struct Gre::Base::SESSION_GLOBALS *v4; // rbx

  v2 = (struct SURFACE *)*((_QWORD *)this + 4);
  if ( v2 )
  {
    if ( v2 == SURFACE::pdibDefault )
    {
      DEC_SHARE_REF_CNT();
    }
    else
    {
      if ( IsGlobalsOptimizationFeatureEnabled() )
      {
        v4 = Gre::Base::Globals(v3);
      }
      else
      {
        v4 = (struct Gre::Base::SESSION_GLOBALS *)Gre::Base::UnusedGlobals;
      }
      if ( IsGlobalsOptimizationFeatureEnabled() )
      {
        GreAcquireHmgrSemaphore((__int64)v4);
      }
      else
      {
        GreAcquireHmgrSemaphore();
      }
      SURFACE::vDec_cRef(*((SURFACE **)this + 4));
      if ( IsGlobalsOptimizationFeatureEnabled() )
      {
        GreReleaseHmgrSemaphore((__int64)v4);
      }
      else
      {
        GreReleaseHmgrSemaphore();
      }
    }
    *((_QWORD *)this + 4) = 0LL;
  }
}
