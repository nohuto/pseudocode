/*
 * XREFs of ExQueryTimerResolution
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void ExQueryTimerResolution(PULONG MaximumTime, PULONG MinimumTime, PULONG CurrentTime)
{
  *MaximumTime = KeMaximumIncrement;
  *MinimumTime = KeMinimumIncrement;
  *CurrentTime = KePseudoHrTimeIncrement;
}
