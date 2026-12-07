/*
 * XREFs of KeDetachProcess
 * Callers:
 *     <none>
 * Callees:
 *     KiDetachProcess
 */

void KeDetachProcess(void)
{
  struct _KTHREAD *CurrentThread; // rcx

  CurrentThread = KeGetCurrentThread();
  if ( CurrentThread->ApcStateIndex )
  {
    KiDetachProcess((__int64 *)&CurrentThread->600, 0);
  }
}
