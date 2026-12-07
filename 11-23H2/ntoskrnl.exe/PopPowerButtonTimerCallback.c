/*
 * XREFs of PopPowerButtonTimerCallback
 * Callers:
 *     <none>
 * Callees:
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 *     PopQueueWorkItem
 */

__int64 __fastcall PopPowerButtonTimerCallback(__int64 a1, int a2)
{
  KxAcquireSpinLock(&PopPowerButtonHold);
  if ( (xmmword_140C3A1D8 & 1) != 0 && DWORD1(xmmword_140C3A1D8) == a2 )
  {
    LODWORD(xmmword_140C3A1D8) = xmmword_140C3A1D8 & 1 | ((xmmword_140C3A1D8 & 0xFFFFFFFE) + 2000);
    PopQueueWorkItem((__int64)&unk_140C3A1B0, CriticalWorkQueue);
  }
  return KxReleaseSpinLock((volatile signed __int64 *)&PopPowerButtonHold);
}
