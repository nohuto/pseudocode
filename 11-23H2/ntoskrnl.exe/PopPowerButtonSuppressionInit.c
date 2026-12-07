/*
 * XREFs of PopPowerButtonSuppressionInit
 * Callers:
 *     PoInitSystem
 * Callees:
 *     PopReadErrataDeviceAllowedForPowerButtonSuppression
 */

bool PopPowerButtonSuppressionInit()
{
  bool result; // al

  PopPowerButtonSuppression = 0LL;
  qword_140C39928 = 0LL;
  *(__int128 *)((char *)&xmmword_140C39930 + 8) = 0LL;
  xmmword_140C39930 = 0LL;
  *(_QWORD *)&xmmword_140C39930 = 0LL;
  if ( PopPlatformAoAc )
  {
    result = PopReadErrataDeviceAllowedForPowerButtonSuppression();
    LOBYTE(PopPowerButtonSuppression) = 0;
  }
  return result;
}
