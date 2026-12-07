/*
 * XREFs of RtlGetNtSystemRoot
 * Callers:
 *     AslEnvVarQuery
 *     MiDriverLoadSucceeded
 *     ObpUseSystemDeviceMap
 *     SdbpGetManifestedMergeStubAlloc
 *     SdbpGetProcessHistory
 * Callees:
 *     PsGetCurrentServerSiloGlobals
 *     PsIsCurrentThreadInServerSilo
 */

PWSTR RtlGetNtSystemRoot(void)
{
  if ( PsIsCurrentThreadInServerSilo() )
  {
    return (PWSTR)(*((_QWORD *)PsGetCurrentServerSiloGlobals() + 165) + 30LL);
  }
  else
  {
    return (_WORD *)(&SharedUserData + 48);
  }
}
