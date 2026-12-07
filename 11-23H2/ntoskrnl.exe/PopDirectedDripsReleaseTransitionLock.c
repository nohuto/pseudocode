/*
 * XREFs of PopDirectedDripsReleaseTransitionLock
 * Callers:
 *     PopDirectedDripsResumeDevices
 *     PopDirectedDripsSuspendDevices
 * Callees:
 *     PopReleaseTransitionLock
 */

char __fastcall PopDirectedDripsReleaseTransitionLock(void *a1)
{
  char result; // al

  _m_prefetchw(a1);
  result = _InterlockedAnd((volatile signed __int32 *)a1, 0xFFFFFFBF);
  if ( (result & 0x40) != 0 )
  {
    return PopReleaseTransitionLock(7);
  }
  return result;
}
