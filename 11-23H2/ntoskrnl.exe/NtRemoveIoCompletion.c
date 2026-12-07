/*
 * XREFs of NtRemoveIoCompletion
 * Callers:
 *     <none>
 * Callees:
 *     IoRemoveIoCompletion
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 */

NTSTATUS NtRemoveIoCompletion(
        HANDLE IoCompletionHandle,
        PVOID *KeyContext,
        PVOID *ApcContext,
        PIO_STATUS_BLOCK IoStatusBlock,
        PLARGE_INTEGER Timeout)
{
  KPROCESSOR_MODE PreviousMode; // si
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rax
  LARGE_INTEGER *CapturedTimeout; // rbx
  NTSTATUS result; // eax
  NTSTATUS v16; // edi
  ULONG NumEntriesRemoved; // [rsp+44h] [rbp-64h] BYREF
  PLARGE_INTEGER v18; // [rsp+48h] [rbp-60h]
  __int64 v19; // [rsp+50h] [rbp-58h] BYREF
  PVOID IoCompletionPtr; // [rsp+58h] [rbp-50h] BYREF
  _FILE_IO_COMPLETION_INFORMATION IoCompletionInformation; // [rsp+60h] [rbp-48h] BYREF
  PLIST_ENTRY EntryArray; // [rsp+88h] [rbp-20h] BYREF

  EntryArray = 0LL;
  memset(&IoCompletionInformation, 0, sizeof(IoCompletionInformation));
  NumEntriesRemoved = 0;
  v19 = 0LL;
  v18 = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    v10 = (__int64)ApcContext;
    if ( (unsigned __int64)ApcContext >= 0x7FFFFFFF0000LL )
    {
      v10 = 0x7FFFFFFF0000LL;
    }
    *(_QWORD *)v10 = *(_QWORD *)v10;
    v11 = (__int64)KeyContext;
    if ( (unsigned __int64)KeyContext >= 0x7FFFFFFF0000LL )
    {
      v11 = 0x7FFFFFFF0000LL;
    }
    *(_QWORD *)v11 = *(_QWORD *)v11;
    v12 = (__int64)IoStatusBlock;
    if ( (unsigned __int64)IoStatusBlock >= 0x7FFFFFFF0000LL )
    {
      v12 = 0x7FFFFFFF0000LL;
    }
    *(_DWORD *)v12 = *(_DWORD *)v12;
    v13 = (__int64)Timeout;
    if ( Timeout )
    {
      v18 = (PLARGE_INTEGER)&v19;
      if ( (unsigned __int64)Timeout >= 0x7FFFFFFF0000LL )
      {
        v13 = 0x7FFFFFFF0000LL;
      }
      v19 = *(_QWORD *)v13;
    }
    CapturedTimeout = v18;
  }
  else
  {
    CapturedTimeout = v18;
    if ( Timeout )
    {
      CapturedTimeout = Timeout;
    }
  }
  IoCompletionPtr = 0LL;
  result = ObReferenceObjectByHandle(
             IoCompletionHandle,
             2u,
             IoCompletionObjectType,
             PreviousMode,
             &IoCompletionPtr,
             0LL);
  if ( result >= 0 )
  {
    v16 = IoRemoveIoCompletion(
            IoCompletionPtr,
            &IoCompletionInformation,
            &EntryArray,
            1u,
            &NumEntriesRemoved,
            PreviousMode,
            CapturedTimeout,
            0);
    ObfDereferenceObject(IoCompletionPtr);
    if ( !v16 )
    {
      *KeyContext = IoCompletionInformation.KeyContext;
      *ApcContext = IoCompletionInformation.ApcContext;
      *IoStatusBlock = IoCompletionInformation.IoStatusBlock;
    }
    return v16;
  }
  return result;
}
