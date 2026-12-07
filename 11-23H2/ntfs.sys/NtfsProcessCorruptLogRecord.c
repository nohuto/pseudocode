/*
 * XREFs of NtfsProcessCorruptLogRecord
 * Callers:
 *     NtfsCorruptLogReadRecord
 *     NtfsCorruptLogWriteRecord
 * Callees:
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsProcessCorruptLogRecord(
        LARGE_INTEGER a1,
        __int64 a2,
        _DWORD *a3,
        __int64 a4,
        int a5,
        char *a6,
        ULONG Length,
        char a8)
{
  int v8; // r10d
  char *Buffer; // rdi
  __int64 v11; // rcx
  int v12; // esi
  LARGE_INTEGER v13; // r12
  ULONG v14; // ebx
  _FILE_OBJECT *v15; // rcx
  unsigned __int32 Status; // ecx
  _IO_STATUS_BLOCK IoStatus; // [rsp+40h] [rbp-10h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+70h] [rbp+20h] BYREF

  FileOffset = a1;
  v8 = a3[4];
  Buffer = a6;
  if ( v8 )
  {
    v11 = 44LL;
    if ( v8 != 2 )
    {
      v11 = 40LL;
    }
  }
  else
  {
    v11 = 40LL;
  }
  v12 = a5;
  v13.QuadPart = *a3 * (((unsigned int)(a3[1] + 1) >> 1) + 1);
  FileOffset.QuadPart = v11 + (a4 & 0xFFFFFFFFFFFFLL);
  if ( !a5 )
  {
    return 0LL;
  }
  v14 = a5;
  if ( Length )
  {
    v14 = Length;
  }
  while ( 1 )
  {
    v15 = *(_FILE_OBJECT **)(a2 + 272);
    if ( !a8 )
    {
      break;
    }
    CcCopyWriteEx(v15, &FileOffset, v14, 1u, Buffer, 0LL);
LABEL_12:
    v12 -= v14;
    Buffer += v14;
    FileOffset = v13;
    v14 = a5 - v14;
    if ( !v12 )
    {
      return 0LL;
    }
  }
  IoStatus.Pointer = 0LL;
  IoStatus.Information = 0LL;
  CcCopyReadEx(v15, &FileOffset, v14, 1u, Buffer, &IoStatus, 0LL);
  if ( IoStatus.Status >= 0 )
  {
    goto LABEL_12;
  }
  Status = IoStatus.Status;
  if ( NtfsStatusDebugFlags
    && ((IoStatus.Status - 294) & 0xFFFFFFFA) != 0
    && IoStatus.Status < 0xFFFFFFED
    && IoStatus.Status != STATUS_CANT_WAIT
    && IoStatus.Status != STATUS_MORE_PROCESSING_REQUIRED
    && IoStatus.Status != STATUS_END_OF_FILE
    && (unsigned int)(IoStatus.Status + 2147483643) > 1 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, IoStatus.Status, 0x430E2Du);
    return (unsigned __int32)IoStatus.Status;
  }
  return Status;
}
