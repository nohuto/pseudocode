/*
 * XREFs of NtRemoveIoCompletionEx
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IoRemoveIoCompletion
 *     memset
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     ProbeForWrite
 */

NTSTATUS NtRemoveIoCompletionEx(
        HANDLE IoCompletionHandle,
        PFILE_IO_COMPLETION_INFORMATION IoCompletionInformation,
        ULONG Count,
        PULONG NumEntriesRemoved,
        PLARGE_INTEGER Timeout,
        BOOLEAN Alertable)
{
  __int64 v7; // rdi
  PLARGE_INTEGER CapturedTimeout; // r15
  KPROCESSOR_MODE PreviousMode; // si
  PLIST_ENTRY *Pool2; // r14
  int v13; // ebx
  __int64 v15; // rcx
  ULONG NumEntriesRemoveda; // [rsp+44h] [rbp-F4h] BYREF
  LARGE_INTEGER *v17; // [rsp+48h] [rbp-F0h]
  LARGE_INTEGER v18; // [rsp+50h] [rbp-E8h] BYREF
  PVOID IoCompletionPtr; // [rsp+58h] [rbp-E0h] BYREF
  PLIST_ENTRY EntryArray[16]; // [rsp+70h] [rbp-C8h] BYREF

  v7 = Count;
  CapturedTimeout = Timeout;
  memset(EntryArray, 0, sizeof(EntryArray));
  v18.QuadPart = 0LL;
  NumEntriesRemoveda = 0;
  if ( (unsigned int)(v7 - 1) > 0x7FFFFFE )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v17 = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    ProbeForWrite(IoCompletionInformation, 32 * v7, 8u);
    v15 = (__int64)NumEntriesRemoved;
    if ( (unsigned __int64)NumEntriesRemoved >= 0x7FFFFFFF0000LL )
    {
      v15 = 0x7FFFFFFF0000LL;
    }
    *(_DWORD *)v15 = *(_DWORD *)v15;
    if ( Timeout )
    {
      v17 = &v18;
      if ( (unsigned __int64)Timeout >= 0x7FFFFFFF0000LL )
      {
        CapturedTimeout = (PLARGE_INTEGER)0x7FFFFFFF0000LL;
      }
      v18 = *CapturedTimeout;
    }
    CapturedTimeout = v17;
  }
  else if ( !Timeout )
  {
    CapturedTimeout = v17;
  }
  if ( (unsigned int)v7 > 0x10 )
  {
    Pool2 = (PLIST_ENTRY *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 8 * v7, 'oCoI');
    if ( Pool2 )
    {
      goto LABEL_7;
    }
    LODWORD(v7) = 16;
  }
  Pool2 = EntryArray;
LABEL_7:
  IoCompletionPtr = 0LL;
  v13 = ObReferenceObjectByHandle(IoCompletionHandle, 2u, IoCompletionObjectType, PreviousMode, &IoCompletionPtr, 0LL);
  if ( v13 >= 0 )
  {
    v13 = IoRemoveIoCompletion(
            IoCompletionPtr,
            IoCompletionInformation,
            Pool2,
            v7,
            &NumEntriesRemoveda,
            PreviousMode,
            CapturedTimeout,
            Alertable);
    ObfDereferenceObject(IoCompletionPtr);
  }
  if ( Pool2 != EntryArray )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  if ( v13 >= 0 )
  {
    *NumEntriesRemoved = NumEntriesRemoveda;
  }
  return v13;
}
