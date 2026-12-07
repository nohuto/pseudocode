/*
 * XREFs of PopDripsWatchdogInitializeActions
 * Callers:
 *     PoInitSystem
 * Callees:
 *     PopCapturePlatformRole
 *     PopIsDirectedDripsEnabled
 */

__int64 PopDripsWatchdogInitializeActions()
{
  int v0; // edx
  int v1; // eax

  if ( PopIsDirectedDripsEnabled() )
  {
    v1 = PopCapturePlatformRole();
    if ( v1 != 2 && v1 != 8 )
    {
      v0 |= 1u;
    }
  }
  dword_140C399CC = v0;
  return 0LL;
}
