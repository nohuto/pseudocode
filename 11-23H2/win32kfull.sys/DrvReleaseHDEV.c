/*
 * XREFs of DrvReleaseHDEV
 * Callers:
 *     xxxRemoteConsoleShadowStop
 * Callees:
 *     <none>
 */

__int64 DrvReleaseHDEV()
{
  __int64 v0; // rsi
  __int64 result; // rax
  Gre::Base *v2; // rcx
  struct Gre::Base::SESSION_GLOBALS *v3; // rdi
  PDEV *i; // rbx

  v0 = gConsoleShadowhDev;
  result = WdLogSingleEntry1(5LL, gConsoleShadowhDev);
  if ( v0 )
  {
    v3 = Gre::Base::Globals(v2);
    GreAcquireSemaphore(*((_QWORD *)v3 + 1));
    EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemDriverMgmt", *((_QWORD *)v3 + 1), 16LL);
    for ( i = (PDEV *)*((_QWORD *)v3 + 760); i; i = *(PDEV **)i )
    {
      if ( i == (PDEV *)v0 )
      {
        if ( IsGlobalsOptimizationFeatureEnabled() )
        {
          PDEV::DecrementClientReferenceCountFastOpt((__int64)i, (__int64)v3);
        }
        else
        {
          PDEV::DecrementClientReferenceCount(i);
        }
        break;
      }
    }
    EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDriverMgmt", *((_QWORD *)v3 + 1));
    return GreReleaseSemaphoreInternal(*((_QWORD *)v3 + 1));
  }
  return result;
}
