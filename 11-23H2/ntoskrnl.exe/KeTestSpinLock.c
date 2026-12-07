/*
 * XREFs of KeTestSpinLock
 * Callers:
 *     BgpFwAcquireLock
 *     BvgaAcquireLock
 *     EtwpBugCheckMultiPartCallback
 *     EtwpLockUnlockBufferList
 *     KiDecodeMcaFault
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall KeTestSpinLock(PKSPIN_LOCK SpinLock)
{
  if ( !*SpinLock )
  {
    return 1;
  }
  _mm_pause();
  return 0;
}
