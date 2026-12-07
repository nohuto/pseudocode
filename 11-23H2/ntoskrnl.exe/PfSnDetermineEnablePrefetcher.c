/*
 * XREFs of PfSnDetermineEnablePrefetcher
 * Callers:
 *     PfpParametersWatcher
 *     PfSnBeginBootPhase
 * Callees:
 *     <none>
 */

void PfSnDetermineEnablePrefetcher()
{
  if ( InitSafeBootMode )
  {
    qword_140C64EB0 = 0LL;
  }
}
