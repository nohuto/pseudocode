/*
 * XREFs of NtfsCorruptLogSkipRecord
 * Callers:
 *     NtfsCorruptLogCountRecords
 * Callees:
 *     NtfsDetermineCorruptLogRecordSegments
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsValidateCorruptLogRecordMinimal
 */

__int64 __fastcall NtfsCorruptLogSkipRecord(unsigned __int64 a1, __int64 a2, int *a3, __int64 a4, _QWORD *a5)
{
  char v8; // r12
  unsigned int v9; // r10d
  int v10; // ecx
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // rcx
  int v13; // edx
  ULONG v14; // ebx
  _DWORD *Buffer; // rdi
  signed int Status; // ebx
  unsigned int v17; // r8d
  _DWORD *v19; // [rsp+48h] [rbp-40h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+50h] [rbp-38h] BYREF
  unsigned __int64 v21; // [rsp+90h] [rbp+8h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+98h] [rbp+10h] BYREF

  v21 = a1;
  IoStatus = 0LL;
  v19 = 0LL;
  v8 = a2 == *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 176) + 96LL) + 176LL);
  v21 = a4;
  v9 = a3[1];
  v10 = *a3;
  v11 = *a3 * (((v9 + 1) >> 1) + 1);
  v12 = *(_QWORD *)(a2 + 32) - v10 * (v9 >> 1);
  v13 = a3[4];
  if ( v13 )
  {
    v14 = 44;
    if ( v13 != 2 )
    {
      v14 = 40;
    }
  }
  else
  {
    v14 = 40;
  }
  FileOffset.QuadPart = a4 & 0xFFFFFFFFFFFFLL;
  if ( (a4 & 0xFFFFFFFFFFFFuLL) < v11 || (a4 & 0xFFFFFFFFFFFFuLL) >= v12 )
  {
    Status = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      v17 = 4395496;
      goto LABEL_24;
    }
LABEL_25:
    Buffer = v19;
    goto LABEL_26;
  }
  Buffer = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v14, 'lFtN');
  v19 = Buffer;
  CcCopyReadEx(*(PFILE_OBJECT *)(a2 + 272), &FileOffset, v14, 1u, Buffer, &IoStatus, 0LL);
  if ( IoStatus.Status < 0 )
  {
    Status = IoStatus.Status;
    if ( NtfsStatusDebugFlags
      && ((IoStatus.Status - 294) & 0xFFFFFFFA) != 0
      && IoStatus.Status < 0xFFFFFFED
      && IoStatus.Status != STATUS_CANT_WAIT
      && IoStatus.Status != STATUS_MORE_PROCESSING_REQUIRED
      && IoStatus.Status != STATUS_END_OF_FILE
      && (unsigned int)(IoStatus.Status + 2147483643) > 1 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, IoStatus.Status, 0x431205u);
      Status = IoStatus.Status;
    }
    goto LABEL_25;
  }
  if ( !NtfsValidateCorruptLogRecordMinimal(v8, Buffer, a3[4], a4) )
  {
    Status = -1073739766;
    if ( NtfsStatusDebugFlags )
    {
      v17 = 4395538;
LABEL_24:
      NtfsStatusTraceAndDebugInternal(0LL, Status, v17);
      goto LABEL_25;
    }
    goto LABEL_25;
  }
  Status = NtfsDetermineCorruptLogRecordSegments(a2, (__int64)a3, a4, Buffer[1] - v14, 0LL, &v21);
  if ( Status >= 0 )
  {
    *a5 = v21;
  }
LABEL_26:
  if ( Buffer )
  {
    ExFreePoolWithTag(Buffer, 0);
  }
  return (unsigned int)Status;
}
