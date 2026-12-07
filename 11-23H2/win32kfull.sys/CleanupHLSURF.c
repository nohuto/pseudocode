/*
 * XREFs of CleanupHLSURF
 * Callers:
 *     <none>
 * Callees:
 *     ?bhLSurfDestroyLogicalSurfaceObject@@YAHPEAVSFMLOGICALSURFACE@@H@Z
 */

__int64 CleanupHLSURF()
{
  Gre::Base *v0; // rcx
  struct Gre::Base::SESSION_GLOBALS *v1; // rbx
  __int64 v2; // rdx
  __int64 i; // rcx
  unsigned int Objt; // edi
  struct SFMLOGICALSURFACE *v6; // [rsp+30h] [rbp+8h] BYREF

  if ( IsGlobalsOptimizationFeatureEnabled() )
  {
    v1 = Gre::Base::Globals(v0);
  }
  else
  {
    v1 = (struct Gre::Base::SESSION_GLOBALS *)Gre::Base::UnusedGlobals;
  }
  if ( IsGlobalsOptimizationFeatureEnabled() )
  {
    GreAcquireHmgrSemaphore((__int64)v1);
  }
  else
  {
    GreAcquireHmgrSemaphore();
  }
  v6 = 0LL;
  for ( i = 0LL; ; i = Objt )
  {
    LOBYTE(v2) = 18;
    Objt = HmgSafeNextObjt(i, v2, (__int64)&v6);
    if ( !Objt )
    {
      break;
    }
    bhLSurfDestroyLogicalSurfaceObject(v6, 1);
  }
  if ( IsGlobalsOptimizationFeatureEnabled() )
  {
    return GreReleaseHmgrSemaphore((__int64)v1);
  }
  else
  {
    return GreReleaseHmgrSemaphore();
  }
}
