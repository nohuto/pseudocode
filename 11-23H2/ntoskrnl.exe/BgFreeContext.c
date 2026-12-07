/*
 * XREFs of BgFreeContext
 * Callers:
 *     BgkResumeFinished
 * Callees:
 *     BgpFwAcquireLock
 *     BgpFwReleaseLock
 *     ResFwFreeContext
 */

void BgFreeContext()
{
  PVOID v0; // rbx

  v0 = qword_140D18750;
  if ( KeGetCurrentIrql() <= 2u && qword_140D18750 )
  {
    BgpFwAcquireLock();
    if ( (dword_140C0E4B0 & 1) != 0 )
    {
      ResFwFreeContext((__int64)v0);
    }
    BgpFwReleaseLock();
  }
}
