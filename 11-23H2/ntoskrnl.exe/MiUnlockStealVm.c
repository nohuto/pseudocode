/*
 * XREFs of MiUnlockStealVm
 * Callers:
 *     MiLockStealSystemVm
 *     MiLockStealUserVm
 *     MiStealPage
 * Callees:
 *     KeForceDetachProcess
 *     MiAttachThreadDone
 *     MiUnlockSystemVa
 *     MmDetachSession
 *     ObDereferenceObjectDeferDeleteWithTag
 */

void __fastcall MiUnlockStealVm(__int64 *a1)
{
  void *v2; // rdi

  MiUnlockSystemVa((__int64)a1);
  if ( a1[8] )
  {
    KeForceDetachProcess(a1 + 9, 0);
    MiAttachThreadDone(a1[8]);
  }
  else
  {
    v2 = (void *)a1[7];
    if ( v2 )
    {
      MmDetachSession(a1[7], a1 + 9);
      ObDereferenceObjectDeferDeleteWithTag(v2, 'tlfD');
    }
  }
}
