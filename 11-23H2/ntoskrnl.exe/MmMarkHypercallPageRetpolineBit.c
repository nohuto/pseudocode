/*
 * XREFs of MmMarkHypercallPageRetpolineBit
 * Callers:
 *     HvlPhase1Initialize
 * Callees:
 *     MiMarkRetpolineBits
 *     MmAcquireLoadLock
 *     MmReleaseLoadLock
 */

__int64 MmMarkHypercallPageRetpolineBit()
{
  PVOID v0; // rbx
  struct _KTHREAD *Lock; // rdi
  unsigned int v3; // ebx

  v0 = HvlpHypercallCodeVa;
  if ( (KiSpeculationFeatures & 0x20000000000LL) == 0 )
  {
    return 0LL;
  }
  Lock = MmAcquireLoadLock();
  v3 = MiMarkRetpolineBits((__int64)v0, 4096LL, 1LL);
  MmReleaseLoadLock((__int64)Lock);
  return v3;
}
