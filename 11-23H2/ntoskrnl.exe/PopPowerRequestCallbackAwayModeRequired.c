/*
 * XREFs of PopPowerRequestCallbackAwayModeRequired
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquireAwaymodeLock
 *     PopReleaseAwaymodeLock
 */

_QWORD *__fastcall PopPowerRequestCallbackAwayModeRequired(__int64 a1, __int64 a2, char a3)
{
  PopAcquireAwaymodeLock();
  byte_140C3D8B0 = a3;
  return PopReleaseAwaymodeLock();
}
