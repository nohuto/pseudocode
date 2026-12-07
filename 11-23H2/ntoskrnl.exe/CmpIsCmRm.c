/*
 * XREFs of CmpIsCmRm
 * Callers:
 *     CmKtmNotification
 * Callees:
 *     CmListGetNextElement
 *     ExAcquireFastMutexUnsafe
 *     ExReleaseFastMutexUnsafe
 *     KeLeaveCriticalRegionThread
 */

bool __fastcall CmpIsCmRm(char *a1)
{
  struct _KTHREAD *CurrentThread; // rax
  bool v3; // bl
  char *NextElement; // rax
  _QWORD *v6; // [rsp+38h] [rbp+10h] BYREF

  CurrentThread = KeGetCurrentThread();
  v3 = 0;
  v6 = 0LL;
  --CurrentThread->KernelApcDisable;
  ExAcquireFastMutexUnsafe(&CmpRmListLock);
  while ( 1 )
  {
    NextElement = CmListGetNextElement((_QWORD **)&CmpRmListHead, &v6, 0);
    if ( !NextElement )
    {
      break;
    }
    if ( NextElement == a1 )
    {
      if ( *((_QWORD *)a1 + 6) && *((_QWORD *)a1 + 7) && *((_QWORD *)a1 + 4) )
      {
        v3 = *((_QWORD *)a1 + 5) != 0LL;
      }
      break;
    }
  }
  ExReleaseFastMutexUnsafe(&CmpRmListLock);
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  return v3;
}
