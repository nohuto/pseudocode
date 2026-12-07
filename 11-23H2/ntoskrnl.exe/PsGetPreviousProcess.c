/*
 * XREFs of PsGetPreviousProcess
 * Callers:
 *     NtGetNextProcess
 * Callees:
 *     ExAcquirePushLockSharedEx
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectSafeWithTag
 *     PspUnlockProcessListShared
 */

unsigned __int64 __fastcall PsGetPreviousProcess(_QWORD *Object)
{
  struct _KTHREAD *CurrentThread; // rbp
  __int64 *v3; // r14
  int v4; // esi
  __int64 *v5; // rbx

  CurrentThread = KeGetCurrentThread();
  v3 = 0LL;
  v4 = 0;
  --CurrentThread->SpecialApcDisable;
  ExAcquirePushLockSharedEx(&PspActiveProcessLock, 0);
  v5 = (__int64 *)qword_140C38328;
  if ( Object )
  {
    v5 = (__int64 *)Object[138];
  }
  while ( v5 != &PsActiveProcessHead )
  {
    v3 = v5 - 137;
    if ( ObReferenceObjectSafeWithTag(v5 - 137, 'nEsP') )
    {
      v4 = 1;
      break;
    }
    v5 = (__int64 *)v5[1];
  }
  PspUnlockProcessListShared((__int64)CurrentThread);
  if ( Object )
  {
    ObfDereferenceObjectWithTag(Object, 'nEsP');
  }
  return (unsigned __int64)v3 & -(__int64)(v4 != 0);
}
