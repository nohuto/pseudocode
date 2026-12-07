/*
 * XREFs of NtCopyFileChunk
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     ExRaiseDatatypeMisalignment
 *     IoIs32bitProcess
 *     IopExceptionFilter
 *     IopFileObjectRevoked
 *     IopFreeCopyObjectsFromDataBuffer
 *     IopPopulateCopyWriteWorkerData
 *     IopReadFile
 *     IopReferenceFileObject
 *     IopWaitForSynchronousIoEvent
 *     KeResetEvent
 *     KeSetEvent
 *     memset
 *     ObCloseHandle
 *     ObfDereferenceObject
 *     ObfReferenceObject
 *     ObReferenceFileObjectForWrite
 *     ObReferenceObjectByHandle
 *     ZwCreateEvent
 */

NTSTATUS NtCopyFileChunk(
        HANDLE SourceHandle,
        HANDLE DestinationHandle,
        HANDLE EventHandle,
        PIO_STATUS_BLOCK IoStatusBlock,
        ULONG Length,
        PLARGE_INTEGER SourceOffset,
        PLARGE_INTEGER DestOffset,
        PULONG SourceKey,
        PULONG DestKey,
        ULONG Flags)
{
  _KEVENT *v11; // r14
  KPROCESSOR_MODE PreviousMode; // r12
  __int64 v14; // rcx
  __int128 v15; // xmm6
  LONGLONG v16; // rdi
  struct _IRP *Pool2; // rax
  __int64 v18; // r8
  struct _IRP *v19; // rsi
  NTSTATUS File; // edi
  struct _IRP *v21; // r13
  unsigned __int64 Pointer; // rcx
  HANDLE v23; // rdx
  ULONG v24; // r13d
  PIRP *v25; // r13
  struct _FILE_OBJECT **v26; // rdi
  int InitialState; // [rsp+20h] [rbp-148h]
  int HandleInformation; // [rsp+28h] [rbp-140h]
  SIZE_T NumberOfBytes; // [rsp+30h] [rbp-138h]
  NTSTATUS Status; // [rsp+70h] [rbp-F8h]
  char v31; // [rsp+88h] [rbp-E0h]
  HANDLE EventHandlea; // [rsp+90h] [rbp-D8h] BYREF
  PIRP *p_ThreadListEntry; // [rsp+98h] [rbp-D0h]
  LONGLONG QuadPart; // [rsp+A0h] [rbp-C8h]
  __int64 v35; // [rsp+A8h] [rbp-C0h] BYREF
  PVOID Object; // [rsp+B0h] [rbp-B8h] BYREF
  PVOID v37; // [rsp+B8h] [rbp-B0h] BYREF
  __int64 p_Information; // [rsp+C0h] [rbp-A8h]
  _DWORD *v39; // [rsp+C8h] [rbp-A0h]
  PIRP v40; // [rsp+D0h] [rbp-98h]
  __int128 v41; // [rsp+D8h] [rbp-90h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+E8h] [rbp-80h] BYREF
  ULONG Flagsa; // [rsp+1B8h] [rbp+50h]

  v41 = 0LL;
  v35 = 0LL;
  v39 = 0LL;
  EventHandlea = (HANDLE)-1LL;
  v11 = 0LL;
  v40 = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( Flags )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( PreviousMode )
  {
    if ( ((unsigned __int8)SourceOffset & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v14 = 0x7FFFFFFF0000LL;
    QuadPart = SourceOffset->QuadPart;
    if ( (unsigned __int64)IoStatusBlock < 0x7FFFFFFF0000LL )
    {
      v14 = (__int64)IoStatusBlock;
    }
    *(_DWORD *)v14 = *(_DWORD *)v14;
    v15 = *(_OWORD *)&IoStatusBlock->Status;
    v41 = *(_OWORD *)&IoStatusBlock->Status;
    v16 = QuadPart;
  }
  else
  {
    v16 = SourceOffset->QuadPart;
    QuadPart = SourceOffset->QuadPart;
    v15 = *(_OWORD *)&IoStatusBlock->Status;
    v41 = *(_OWORD *)&IoStatusBlock->Status;
  }
  Pool2 = (struct _IRP *)ExAllocatePool2(
                           POOL_FLAG_USE_QUOTA|POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED,
                           Length + 72LL,
                           'pCoI');
  v19 = Pool2;
  if ( Pool2 )
  {
    v21 = Pool2;
    memset(Pool2, 0, 0x48uLL);
    v19 = (struct _IRP *)((char *)v19 + 72);
    *(_QWORD *)&v21->RequestorMode = v16;
    p_Information = (__int64)&v21->IoStatus.Information;
    File = IopReferenceFileObject(SourceHandle, 1u, PreviousMode, (PVOID *)&v21->IoStatus.Information, 0LL);
    if ( File < 0 )
    {
      goto LABEL_42;
    }
    File = ObReferenceFileObjectForWrite(
             (ULONG_PTR)DestinationHandle,
             PreviousMode,
             &v21->IoStatus.Pointer,
             (int *)&v35);
    if ( File >= 0 && IopFileObjectRevoked((__int64)v21->IoStatus.Pointer) )
    {
      File = STATUS_FILE_HANDLE_REVOKED;
    }
    if ( File < 0 )
    {
      goto LABEL_42;
    }
    Pointer = (unsigned __int64)v21->IoStatus.Pointer;
    Flagsa = *(_DWORD *)(Pointer + 80) & 2;
    v31 = (*(_DWORD *)(Pointer + 80) & 4) != 0;
    p_ThreadListEntry = (PIRP *)&v21->ThreadListEntry;
    v23 = 0LL;
    if ( !Flagsa )
    {
      v23 = EventHandle;
    }
    File = IopPopulateCopyWriteWorkerData(
             Pointer,
             (__int64)IoStatusBlock,
             (__int64)v19,
             Length,
             InitialState,
             HandleInformation,
             p_Information,
             v23,
             (struct _KTHREAD **)DestOffset,
             (unsigned __int64)DestKey,
             SBYTE4(v35),
             (__int64)&v21->ThreadListEntry);
    if ( File >= 0 )
    {
      v24 = Flagsa;
      if ( Flagsa )
      {
        *(_QWORD *)&ObjectAttributes.Length = 48LL;
        *(_QWORD *)&ObjectAttributes.Attributes = 512LL;
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.ObjectName = 0LL;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        File = ZwCreateEvent(&EventHandlea, 0x1F0003u, &ObjectAttributes, SynchronizationEvent, 0);
        if ( File < 0 )
        {
          goto LABEL_42;
        }
        Object = 0LL;
        File = ObReferenceObjectByHandle(EventHandlea, 0, (POBJECT_TYPE)ExEventObjectType, 0, &Object, 0LL);
        v39 = Object;
        if ( File < 0 )
        {
          goto LABEL_42;
        }
        v25 = p_ThreadListEntry;
        (*p_ThreadListEntry)->UserEvent = (PKEVENT)Object;
        if ( EventHandle )
        {
          v37 = 0LL;
          File = ObReferenceObjectByHandle(EventHandle, 2u, (POBJECT_TYPE)ExEventObjectType, PreviousMode, &v37, 0LL);
          v11 = (_KEVENT *)v37;
          if ( File < 0 )
          {
            goto LABEL_42;
          }
          KeResetEvent((PRKEVENT)v37);
        }
        v40 = *v25;
        v24 = Flagsa;
      }
      *(_OWORD *)&IoStatusBlock->Status = v15;
      v26 = (struct _FILE_OBJECT **)p_Information;
      ObfReferenceObject(*(PVOID *)p_Information);
      LODWORD(NumberOfBytes) = Length;
      File = IopReadFile(
               *v26,
               EventHandle,
               0LL,
               0LL,
               IoStatusBlock,
               v19,
               NumberOfBytes,
               (__int64)SourceOffset,
               SourceKey,
               0LL,
               0LL,
               0x40000000,
               0LL,
               v26);
      v19 = 0LL;
      if ( File >= 0 && v24 )
      {
        File = IopWaitForSynchronousIoEvent(v40, PreviousMode, v31, v39);
        if ( File >= 0 )
        {
          if ( PreviousMode )
          {
            if ( IoIs32bitProcess(0LL) )
            {
              Status = *(_DWORD *)(unsigned int)IoStatusBlock->Status;
            }
            else
            {
              Status = IoStatusBlock->Status;
            }
            File = Status;
          }
          else if ( IoIs32bitProcess(0LL) )
          {
            File = *(_DWORD *)(unsigned int)IoStatusBlock->Status;
          }
          else
          {
            File = IoStatusBlock->Status;
          }
        }
        if ( v11 )
        {
          KeSetEvent(v11, 0, 0);
        }
      }
      else if ( File >= 0 )
      {
        File = STATUS_PENDING;
      }
      goto LABEL_42;
    }
    v21->IoStatus.Pointer = 0LL;
  }
  else
  {
    File = STATUS_INSUFFICIENT_RESOURCES;
  }
LABEL_42:
  if ( v19 )
  {
    IopFreeCopyObjectsFromDataBuffer((__int64)v19, 1, v18);
  }
  if ( EventHandlea != (HANDLE)-1LL )
  {
    ObCloseHandle(EventHandlea, 0);
  }
  if ( v11 )
  {
    ObfDereferenceObject(v11);
  }
  return File;
}
