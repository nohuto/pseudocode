/*
 * XREFs of KeIsKernelCetEnabled
 * Callers:
 *     ExpQuerySystemInformation
 *     InitBootProcessor
 *     KdInitSystem
 *     PiIsDriverBlocked
 *     VslStartSecureProcessor
 * Callees:
 *     <none>
 */

bool KeIsKernelCetEnabled()
{
  return (_BYTE)KiKernelCetEnabled != 0;
}
