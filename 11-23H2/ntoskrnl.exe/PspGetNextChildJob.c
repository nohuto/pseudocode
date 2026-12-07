/*
 * XREFs of PspGetNextChildJob
 * Callers:
 *     PspEnumJobsAndProcessesInJobHierarchy
 * Callees:
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectSafeWithTag
 *     PspLockJobShared
 *     PspUnlockJob
 */

_QWORD *__fastcall PspGetNextChildJob(__int64 a1, _QWORD *a2)
{
  struct _KTHREAD *CurrentThread; // r12
  _QWORD *v5; // rbp
  _QWORD **v6; // rsi
  _QWORD *v7; // rbx

  CurrentThread = KeGetCurrentThread();
  v5 = 0LL;
  PspLockJobShared(a1, (__int64)CurrentThread);
  v6 = (_QWORD **)(a1 + 1272);
  if ( a2 )
  {
    v7 = (_QWORD *)a2[157];
  }
  else
  {
    v7 = *v6;
  }
  while ( v7 != v6 )
  {
    if ( ObReferenceObjectSafeWithTag(v7 - 157, 'nEsP') )
    {
      v5 = v7 - 157;
      break;
    }
    v7 = (_QWORD *)*v7;
  }
  PspUnlockJob(a1, (__int64)CurrentThread);
  if ( a2 )
  {
    ObfDereferenceObjectWithTag(a2, 'nEsP');
  }
  return v5;
}
