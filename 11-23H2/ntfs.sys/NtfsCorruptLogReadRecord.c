/*
 * XREFs of NtfsCorruptLogReadRecord
 * Callers:
 *     NtfsCorruptLogDecideCorruptionBatch
 *     NtfsCorruptLogPeekRecord
 * Callees:
 *     _local_unwind_0
 *     memset
 *     NtfsDetermineCorruptLogRecordSegments
 *     NtfsProcessCorruptLogRecord
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsValidateCorruptLogChecksumSplit
 *     NtfsValidateCorruptLogRecordMinimal
 */

__int64 __fastcall NtfsCorruptLogReadRecord(
        __int64 a1,
        __int64 a2,
        int *a3,
        __int64 a4,
        PUCHAR a5,
        size_t Size,
        unsigned int *a7,
        __int64 *a8)
{
  char v11; // di
  unsigned int v12; // r9d
  int v13; // ecx
  unsigned __int64 v14; // r8
  unsigned __int64 v15; // rdx
  int v16; // ecx
  ULONG v17; // esi
  _DWORD *Buffer; // rbx
  NTSTATUS Status; // ecx
  unsigned int v20; // edi
  unsigned __int64 v21; // rcx
  size_t v22; // r12
  __int64 v23; // rax
  PUCHAR v24; // rsi
  LARGE_INTEGER v25; // rcx
  int v27; // eax
  int v28; // r9d
  __int64 v29; // [rsp+0h] [rbp-98h] BYREF
  _DWORD *v30; // [rsp+40h] [rbp-58h]
  __int64 *v31; // [rsp+48h] [rbp-50h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+50h] [rbp-48h] BYREF
  unsigned int v33; // [rsp+A0h] [rbp+8h]
  unsigned int v34; // [rsp+A0h] [rbp+8h]
  ULONG Length; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v36; // [rsp+B0h] [rbp+18h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+B8h] [rbp+20h] BYREF

  v31 = &v29;
  IoStatus = 0LL;
  Length = 0;
  v30 = 0LL;
  v11 = a2 == *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 176) + 96LL) + 176LL);
  v36 = a4;
  v12 = a3[1];
  v13 = *a3;
  v14 = *a3 * (((v12 + 1) >> 1) + 1);
  v15 = *(_QWORD *)(a2 + 32) - v13 * (v12 >> 1);
  v16 = a3[4];
  if ( v16 )
  {
    v17 = 44;
    if ( v16 != 2 )
    {
      v17 = 40;
    }
  }
  else
  {
    v17 = 40;
  }
  FileOffset.QuadPart = a4 & 0xFFFFFFFFFFFFLL;
  if ( (a4 & 0xFFFFFFFFFFFFuLL) < v14 || (a4 & 0xFFFFFFFFFFFFuLL) >= v15 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x4310D0u);
    }
    v33 = -1073741811;
    goto LABEL_59;
  }
  if ( (unsigned int)Size < 0x19 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x4310DBu);
    }
    v33 = -1073741789;
    goto LABEL_59;
  }
  Buffer = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v17, 'lFtN');
  v30 = Buffer;
  CcCopyReadEx(*(PFILE_OBJECT *)(a2 + 272), &FileOffset, v17, 1u, Buffer, &IoStatus, 0LL);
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
      NtfsStatusTraceAndDebugInternal(0LL, IoStatus.Status, 0x4310F8u);
      Status = IoStatus.Status;
    }
    v33 = Status;
    goto LABEL_59;
  }
  if ( !NtfsValidateCorruptLogRecordMinimal(v11, Buffer, a3[4], a4) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000225, 0x431105u);
    }
    v33 = -1073741275;
    goto LABEL_59;
  }
  v20 = Buffer[1] - v17;
  v21 = v20 + 24LL;
  v22 = (unsigned int)Size;
  if ( (unsigned int)Size < v21 )
  {
    *a7 = v21;
    v33 = -2147483643;
    goto LABEL_59;
  }
  v23 = (unsigned int)Buffer[2];
  v24 = a5;
  *(_OWORD *)a5 = *(_OWORD *)((char *)Buffer + v23);
  *((_QWORD *)v24 + 2) = *(_QWORD *)((char *)Buffer + v23 + 16);
  v34 = NtfsDetermineCorruptLogRecordSegments(a2, (__int64)a3, a4, v20, &Length, (unsigned __int64 *)&v36);
  if ( (v34 & 0x80000000) == 0 )
  {
    v33 = NtfsProcessCorruptLogRecord(v25, a2, a3, a4, v20, (char *)v24 + 24, Length, 0);
    if ( (v33 & 0x80000000) == 0 )
    {
      v27 = a3[4];
      if ( v27 )
      {
        v28 = 4;
        if ( v27 != 2 )
        {
          v28 = 0;
        }
      }
      else
      {
        v28 = 0;
      }
      if ( NtfsValidateCorruptLogChecksumSplit(v24, v20 + 24, Buffer + 4, v28, a3[4]) )
      {
        *a8 = v36;
        *a7 = v20;
LABEL_60:
        if ( Buffer )
        {
          ExFreePoolWithTag(Buffer, 0);
        }
        if ( NtfsStatusDebugFlags
          && v33 != 294
          && v33
          && v33 - 298 > 1
          && v33 < 0xFFFFFFED
          && v33 != -1073741608
          && v33 != -1073741802
          && v33 != -1073741807
          && v33 + 2147483643 > 1
          && v33 != 259 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v33, 0x431176u);
        }
        return v33;
      }
      memset(v24, 0, v22);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000080A, 0x43115Cu);
      }
      v33 = -1073739766;
LABEL_59:
      Buffer = v30;
      goto LABEL_60;
    }
    if ( NtfsStatusDebugFlags
      && v33 < 0xFFFFFFED
      && v33 != -1073741802
      && v33 != -1073741807
      && v33 + 2147483643 > 1
      && v33 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v33, 0x431147u);
    }
    local_unwind_0((__int64)v31, (__int64)&loc_1C020E6EF);
    return v33;
  }
  else
  {
    if ( NtfsStatusDebugFlags
      && v34 < 0xFFFFFFED
      && v34 != -1073741802
      && v34 != -1073741807
      && v34 + 2147483643 > 1
      && v34 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v34, 0x431135u);
    }
    local_unwind_0((__int64)v31, (__int64)&loc_1C020E645);
    return v34;
  }
}
