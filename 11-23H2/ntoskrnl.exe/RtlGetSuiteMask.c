/*
 * XREFs of RtlGetSuiteMask
 * Callers:
 *     RtlGetVersion
 * Callees:
 *     PsGetCurrentServerSiloGlobals
 *     PsIsCurrentThreadInServerSilo
 */

ULONG RtlGetSuiteMask(void)
{
  if ( PsIsCurrentThreadInServerSilo() )
  {
    return *(_DWORD *)(*((_QWORD *)PsGetCurrentServerSiloGlobals() + 165) + 20LL);
  }
  else
  {
    return SharedUserData.SuiteMask;
  }
}
