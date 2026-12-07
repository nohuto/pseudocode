/*
 * XREFs of NtTerminateThread
 * Callers:
 *     <none>
 * Callees:
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     PspTerminateThreadByPointer
 */

NTSTATUS NtTerminateThread(HANDLE ThreadHandle, NTSTATUS ExitStatus)
{
  NTSTATUS v2; // ebx
  struct _KTHREAD *CurrentThread; // rsi
  NTSTATUS result; // eax
  PVOID Object; // [rsp+50h] [rbp+8h] BYREF

  Object = 0LL;
  v2 = 0;
  CurrentThread = KeGetCurrentThread();
  if ( ThreadHandle )
  {
    if ( ThreadHandle == (HANDLE)-2LL )
    {
      goto LABEL_3;
    }
    result = ObpReferenceObjectByHandleWithTag(
               (ULONG_PTR)ThreadHandle,
               1,
               (__int64)PsThreadType,
               CurrentThread->PreviousMode,
               'eTsP',
               &Object,
               0LL,
               0LL);
    v2 = result;
    if ( result >= 0 )
    {
      if ( Object != CurrentThread )
      {
        v2 = PspTerminateThreadByPointer((ULONG_PTR)Object, ExitStatus, 0);
        ObfDereferenceObjectWithTag(Object, 'eTsP');
        return v2;
      }
      ObfDereferenceObjectWithTag(Object, 'eTsP');
LABEL_3:
      PspTerminateThreadByPointer((ULONG_PTR)CurrentThread, ExitStatus, 1);
      return v2;
    }
  }
  else
  {
    if ( LODWORD(CurrentThread->ApcState.Process[1].ActiveProcessors.StaticBitmap[8]) != 1 )
    {
      goto LABEL_3;
    }
    return STATUS_CANT_TERMINATE_SELF;
  }
  return result;
}
