/*
 * XREFs of EtwpRealtimeRestoreState
 * Callers:
 *     EtwpRealtimeCreateLogfile
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwpEventWriteTemplateBackingFile
 *     EtwpQueryUsedProcessorCount
 *     memset
 *     ZwQueryInformationFile
 *     ZwReadFile
 *     ZwWriteFile
 */

NTSTATUS __fastcall EtwpRealtimeRestoreState(__int64 a1)
{
  NTSTATUS result; // eax
  void *v3; // rcx
  int UsedProcessorCount; // eax
  __int64 v5; // rax
  void *v6; // rcx
  __int64 v7; // rdx
  unsigned __int64 v8; // rcx
  __int128 v9; // xmm0
  unsigned __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  int FileInformationClass; // [rsp+20h] [rbp-69h]
  LARGE_INTEGER ByteOffset; // [rsp+50h] [rbp-39h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-31h] BYREF
  _OWORD Buffer[5]; // [rsp+70h] [rbp-19h] BYREF
  __int128 FileInformation; // [rsp+C0h] [rbp+37h] BYREF
  __int64 v19; // [rsp+D0h] [rbp+47h]

  v19 = 0LL;
  FileInformation = 0LL;
  IoStatusBlock = 0LL;
  memset(Buffer, 0, 0x48uLL);
  result = ZwQueryInformationFile(
             *(HANDLE *)(a1 + 360),
             &IoStatusBlock,
             &FileInformation,
             0x18u,
             FileStandardInformation);
  if ( result >= 0 )
  {
    if ( !*((_QWORD *)&FileInformation + 1) )
    {
      return 0;
    }
    if ( *((__int64 *)&FileInformation + 1) < 72 )
    {
      return STATUS_FILE_CORRUPT_ERROR;
    }
    v3 = *(void **)(a1 + 360);
    ByteOffset.QuadPart = 0LL;
    result = ZwReadFile(v3, 0LL, 0LL, 0LL, &IoStatusBlock, Buffer, 0x48u, &ByteOffset, 0LL);
    if ( result < 0 )
    {
      return result;
    }
    result = IoStatusBlock.Status;
    if ( IoStatusBlock.Status < 0 )
    {
      return result;
    }
    if ( IoStatusBlock.Information != 72 )
    {
      return STATUS_END_OF_FILE;
    }
    if ( LODWORD(Buffer[0]) != 1933995090 )
    {
      return STATUS_FILE_CORRUPT_ERROR;
    }
    if ( DWORD2(Buffer[0]) != 1 )
    {
      return STATUS_FILE_CORRUPT_ERROR;
    }
    UsedProcessorCount = EtwpQueryUsedProcessorCount(a1);
    if ( HIDWORD(Buffer[0]) != UsedProcessorCount )
    {
      return STATUS_FILE_CORRUPT_ERROR;
    }
    if ( !LODWORD(Buffer[2]) )
    {
      return STATUS_FILE_CORRUPT_ERROR;
    }
    if ( *((__int64 *)&Buffer[2] + 1) > *((__int64 *)&Buffer[3] + 1) )
    {
      return STATUS_FILE_CORRUPT_ERROR;
    }
    if ( *(__int64 *)&Buffer[3] > *((__int64 *)&Buffer[3] + 1) )
    {
      return STATUS_FILE_CORRUPT_ERROR;
    }
    if ( *(_QWORD *)&Buffer[3] == *((_QWORD *)&Buffer[2] + 1) )
    {
      return STATUS_FILE_CORRUPT_ERROR;
    }
    if ( *((_QWORD *)&Buffer[3] + 1) < 0x48uLL )
    {
      return STATUS_FILE_CORRUPT_ERROR;
    }
    v5 = *(_QWORD *)(a1 + 416);
    if ( *((__int64 *)&Buffer[3] + 1) > v5
      || *(_QWORD *)&Buffer[4] > (unsigned __int64)v5
      || *((__int64 *)&FileInformation + 1) < *((__int64 *)&Buffer[3] + 1) )
    {
      return STATUS_FILE_CORRUPT_ERROR;
    }
    v6 = *(void **)(a1 + 360);
    LODWORD(Buffer[0]) = 0;
    result = ZwWriteFile(v6, 0LL, 0LL, 0LL, &IoStatusBlock, Buffer, 0x48u, &ByteOffset, 0LL);
    if ( result >= 0 )
    {
      v7 = *(_QWORD *)&Buffer[4];
      v8 = (unsigned int)(*(_DWORD *)(a1 + 4) * *(_DWORD *)(a1 + 236));
      v9 = Buffer[1];
      *(_DWORD *)(a1 + 424) = Buffer[2];
      *(_QWORD *)(a1 + 392) = *((_QWORD *)&Buffer[2] + 1);
      *(_QWORD *)(a1 + 384) = *(_QWORD *)&Buffer[3];
      *(_QWORD *)(a1 + 400) = *((_QWORD *)&Buffer[3] + 1);
      v10 = *(_QWORD *)(a1 + 416) - v7;
      *(_QWORD *)(a1 + 408) = v7;
      *(_OWORD *)(a1 + 432) = v9;
      if ( v10 <= v8 && *(int *)(a1 + 16) >= 0 )
      {
        _InterlockedExchange((volatile __int32 *)(a1 + 16), -1073741432);
        if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_BACKING_FILE_FULL) )
        {
          EtwpEventWriteTemplateBackingFile(
            v12,
            v11,
            v13,
            (unsigned __int16 *)(a1 + 136),
            FileInformationClass,
            *(_DWORD *)(a1 + 12));
        }
      }
      return 0;
    }
  }
  return result;
}
