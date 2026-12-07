/*
 * XREFs of LfsSynchronousPageWrite
 * Callers:
 *     LfsFlushHeadOfTheLog
 * Callees:
 *     <none>
 */

__int64 __fastcall LfsSynchronousPageWrite(__int64 a1, LARGE_INTEGER a2, NTSTATUS *a3, LARGE_INTEGER *a4)
{
  NTSTATUS Status; // ebx
  __int64 v8; // r10
  __int64 v9; // r15
  unsigned __int64 v10; // rsi
  unsigned int v11; // r14d
  void *v12; // rdx
  ULONG v13; // edi
  __int64 v14; // rdx
  LARGE_INTEGER *v15; // rcx
  LARGE_INTEGER v16; // rax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+30h] [rbp-30h] BYREF
  _KEVENT Event; // [rsp+40h] [rbp-20h] BYREF
  void *v19; // [rsp+A0h] [rbp+40h]
  LARGE_INTEGER StartingOffset; // [rsp+A8h] [rbp+48h] BYREF
  LARGE_INTEGER *v21; // [rsp+B8h] [rbp+58h]

  v21 = a4;
  StartingOffset = a2;
  IoStatusBlock = 0LL;
  memset(&Event, 0, sizeof(Event));
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  Status = IoSynchronousPageWrite(
             *(PFILE_OBJECT *)(a1 + 24),
             *(PMDL *)(a1 + 520),
             &StartingOffset,
             &Event,
             &IoStatusBlock);
  if ( Status != STATUS_PENDING )
  {
    KeResetEvent(&Event);
LABEL_4:
    if ( Status >= 0 )
    {
      return (unsigned int)Status;
    }
    goto LABEL_7;
  }
  Status = KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
  if ( Status >= 0 )
  {
    Status = IoStatusBlock.Status;
    goto LABEL_4;
  }
LABEL_7:
  if ( Status == STATUS_INSUFFICIENT_RESOURCES || Status == STATUS_WORKING_SET_QUOTA || Status == STATUS_NO_MEMORY )
  {
    v8 = *(_QWORD *)(a1 + 520);
    v9 = *(unsigned int *)(v8 + 40);
    v10 = ((unsigned __int64)(*(_DWORD *)(v8 + 44) & 0xFFF) + v9 + 4095) >> 12;
    if ( (unsigned int)v10 <= 1 )
    {
LABEL_27:
      if ( Status >= 0 )
      {
        return (unsigned int)Status;
      }
    }
    else
    {
      v11 = 0;
      v12 = (void *)(*(unsigned int *)(v8 + 44) + *(_QWORD *)(v8 + 32));
      v19 = v12;
      while ( 1 )
      {
        if ( (*(_BYTE *)(v8 + 10) & 0x20) != 0 )
        {
          MmUnmapLockedPages(*(PVOID *)(v8 + 24), (PMDL)v8);
          v8 = *(_QWORD *)(a1 + 520);
          v12 = v19;
        }
        if ( v11 )
        {
          if ( v11 == (_DWORD)v10 - 1 )
          {
            v13 = v9;
            if ( (unsigned int)v9 > 0x1000 )
            {
              v13 = 4096;
            }
          }
          else
          {
            v13 = 4096;
          }
        }
        else
        {
          v13 = 4096 - *(_DWORD *)(v8 + 44);
        }
        IoBuildPartialMdl(*(PMDL *)(a1 + 512), (PMDL)v8, v12, v13);
        Status = IoSynchronousPageWrite(
                   *(PFILE_OBJECT *)(a1 + 24),
                   *(PMDL *)(a1 + 520),
                   &StartingOffset,
                   &Event,
                   &IoStatusBlock);
        if ( Status == STATUS_PENDING )
        {
          Status = KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
          if ( Status < 0 )
          {
            break;
          }
          Status = IoStatusBlock.Status;
        }
        else
        {
          KeResetEvent(&Event);
        }
        if ( Status < 0 )
        {
          break;
        }
        v8 = *(_QWORD *)(a1 + 520);
        ++v11;
        LODWORD(v9) = v9 - v13;
        v14 = *(_QWORD *)(v8 + 32);
        StartingOffset.QuadPart += v13;
        v12 = (void *)(v13 + v14);
        v19 = v12;
        if ( v11 >= (unsigned int)v10 )
        {
          goto LABEL_27;
        }
      }
    }
    if ( *a3 >= 0 )
    {
      v15 = v21;
      v16 = StartingOffset;
      *a3 = Status;
      *v15 = v16;
    }
  }
  return (unsigned int)Status;
}
