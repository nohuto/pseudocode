/*
 * XREFs of BiLogFileOwnerProcess
 * Callers:
 *     BiLoadSystemStore
 * Callees:
 *     BiLogMessage
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopDmaOverrideConflict
 *     ZwClose
 *     ZwOpenFile
 *     ZwOpenProcess
 *     ZwQueryInformationFile
 *     ZwQueryInformationProcess
 */

void __fastcall BiLogFileOwnerProcess(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int *v3; // rsi
  _QWORD *v4; // rdi
  __int64 v5; // rcx
  UNICODE_STRING *v6; // r9
  NTSTATUS v7; // eax
  const wchar_t *v8; // rdx
  unsigned int *Pool2; // rax
  __int64 v10; // r8
  const wchar_t *v11; // rdx
  unsigned int v12; // r14d
  NTSTATUS v13; // eax
  const wchar_t *v14; // r9
  const wchar_t *v15; // rdx
  CLIENT_ID ClientId; // [rsp+30h] [rbp-49h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-39h] BYREF
  OBJECT_ATTRIBUTES v18; // [rsp+50h] [rbp-29h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp+7h] BYREF
  ULONG Length; // [rsp+E8h] [rbp+6Fh] BYREF
  HANDLE ProcessHandle; // [rsp+F0h] [rbp+77h] BYREF
  HANDLE FileHandle; // [rsp+F8h] [rbp+7Fh] BYREF

  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  ClientId = 0LL;
  v3 = 0LL;
  IoStatusBlock = 0LL;
  v4 = 0LL;
  memset(&v18, 0, 44);
  Length = 0;
  ProcessHandle = 0LL;
  FileHandle = 0LL;
  if ( IopDmaOverrideConflict(a1, a2, a3, a1) )
  {
    BiLogMessage(2LL, (__int64)L"Attempting to determine owner of file %ws.", *(_QWORD *)(v5 + 8));
    ObjectAttributes.ObjectName = v6;
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v7 = ZwOpenFile(
           &FileHandle,
           0x100080u,
           &ObjectAttributes,
           &IoStatusBlock,
           FILE_SHARE_READ|FILE_SHARE_WRITE|FILE_SHARE_DELETE,
           FILE_SYNCHRONOUS_IO_NONALERT|FILE_OPEN_FOR_BACKUP_INTENT);
    if ( v7 < 0 )
    {
      v8 = L"Failed to open file attributes. Status: %x";
LABEL_4:
      BiLogMessage(4LL, (__int64)v8, (unsigned int)v7);
      goto LABEL_29;
    }
    Length = 1024;
    Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0x400uLL, 'KDCB');
    v3 = Pool2;
    if ( Pool2 )
    {
      v7 = ZwQueryInformationFile(FileHandle, &IoStatusBlock, Pool2, Length, FileProcessIdsUsingFileInformation);
      if ( v7 < 0 )
      {
        v8 = L"Failed to query processes. Status: %x";
        goto LABEL_4;
      }
      v10 = *v3;
      if ( (_DWORD)v10 )
      {
        BiLogMessage(2LL, (__int64)L"Found %d processes using this file.", v10);
        v12 = 0;
        if ( !*v3 )
        {
LABEL_34:
          ExFreePoolWithTag(v3, 'KDCB');
LABEL_35:
          if ( FileHandle )
          {
            ZwClose(FileHandle);
          }
          return;
        }
        while ( 1 )
        {
          ClientId.UniqueThread = 0LL;
          ClientId.UniqueProcess = *(HANDLE *)&v3[2 * v12 + 2];
          v18.Length = 48;
          memset(&v18.RootDirectory, 0, 20);
          *(_OWORD *)&v18.SecurityDescriptor = 0LL;
          v13 = ZwOpenProcess(&ProcessHandle, 0x1000u, &v18, &ClientId);
          if ( v13 < 0 )
          {
            break;
          }
          Length = 0;
          v13 = ZwQueryInformationProcess(ProcessHandle, ProcessImageFileName, 0LL, 0, &Length);
          if ( v13 != STATUS_BUFFER_OVERFLOW && v13 != STATUS_BUFFER_TOO_SMALL && v13 != STATUS_INFO_LENGTH_MISMATCH )
          {
            v15 = L"Failed to query process information for size. Status: %x";
            goto LABEL_28;
          }
          v4 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, Length, 'KDCB');
          if ( !v4 )
          {
            v11 = L"Failed to allocate memory for space for process name.";
            goto LABEL_7;
          }
          v7 = ZwQueryInformationProcess(ProcessHandle, ProcessImageFileName, v4, Length, &Length);
          if ( v7 < 0 )
          {
            v8 = L"Failed to query process info. Status: %x";
            goto LABEL_4;
          }
          if ( *(_WORD *)v4 )
          {
            v14 = (const wchar_t *)v4[1];
          }
          else
          {
            v14 = L"System";
          }
          BiLogMessage(4LL, (__int64)L"Process Name [%d]: %ws", v12, v14);
          ZwClose(ProcessHandle);
          ProcessHandle = 0LL;
          ExFreePoolWithTag(v4, 'KDCB');
          ++v12;
          v4 = 0LL;
          if ( v12 >= *v3 )
          {
            goto LABEL_29;
          }
        }
        v15 = L"Failed to open process. Status: %x";
LABEL_28:
        BiLogMessage(4LL, (__int64)v15, (unsigned int)v13);
        v4 = 0LL;
LABEL_29:
        if ( ProcessHandle )
        {
          ZwClose(ProcessHandle);
        }
        if ( v4 )
        {
          ExFreePoolWithTag(v4, 'KDCB');
        }
        if ( !v3 )
        {
          goto LABEL_35;
        }
        goto LABEL_34;
      }
      v11 = L"No processes are using this file.";
    }
    else
    {
      v11 = L"Failed to allocate process ID buffer.";
    }
LABEL_7:
    BiLogMessage(4LL, (__int64)v11, v10);
    goto LABEL_29;
  }
}
