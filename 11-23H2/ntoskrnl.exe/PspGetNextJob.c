/*
 * XREFs of PspGetNextJob
 * Callers:
 *     PspEnforceLimits
 *     PspGetNextSilo
 * Callees:
 *     ExAcquirePushLockSharedEx
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectSafeWithTag
 *     PspUnlockJobListShared
 */

__int64 *__fastcall PspGetNextJob(_QWORD *Object)
{
  struct _KTHREAD *CurrentThread; // rsi
  __int64 *v3; // rbp
  __int64 *v4; // rbx

  CurrentThread = KeGetCurrentThread();
  v3 = 0LL;
  --CurrentThread->SpecialApcDisable;
  ExAcquirePushLockSharedEx(&PspJobListLock, 0);
  v4 = (__int64 *)PspJobList;
  if ( Object )
  {
    v4 = (__int64 *)Object[3];
  }
  while ( v4 != &PspJobList )
  {
    if ( ObReferenceObjectSafeWithTag(v4 - 3, 'nEsP') )
    {
      v3 = v4 - 3;
      break;
    }
    v4 = (__int64 *)*v4;
  }
  PspUnlockJobListShared((__int64)CurrentThread);
  if ( Object )
  {
    ObfDereferenceObjectWithTag(Object, 'nEsP');
  }
  return v3;
}
