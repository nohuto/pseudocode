/*
 * XREFs of LfsFindLogRecord
 * Callers:
 *     LfsReadLogRecord
 *     LfsReadNextLogRecord
 * Callees:
 *     LfsAllocateSpanningBuffer
 *     LfsCopyReadLogRecord
 *     LfsFreeSpanningBuffer
 *     LfsPinOrMapLogRecordHeader
 *     RtlULongAdd
 */

_DWORD *__fastcall LfsFindLogRecord(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4,
        _DWORD *a5,
        _QWORD *a6,
        _QWORD *a7,
        _DWORD *a8,
        _QWORD *a9,
        _DWORD *a10)
{
  __int64 *v14; // r15
  _QWORD *v15; // r9
  __int64 v16; // rdx
  ULONG v17; // r10d
  __int64 v18; // r9
  char *SpanningBuffer; // rbx
  _DWORD *result; // rax
  _BYTE v21[4]; // [rsp+40h] [rbp-28h] BYREF
  ULONG pulResult; // [rsp+44h] [rbp-24h] BYREF
  char *v23; // [rsp+48h] [rbp-20h]

  pulResult = 0;
  v23 = 0LL;
  v14 = (__int64 *)(a2 + 8);
  if ( !*(_QWORD *)(a2 + 8) )
  {
    LfsPinOrMapLogRecordHeader((ULONG *)a1, a3, a3, (__int64)a4, v21, (_QWORD *)(a2 + 8), (PVOID *)(a2 + 16), a10);
  }
  v15 = (_QWORD *)*v14;
  if ( a3 != *(_QWORD *)*v14 )
  {
    *a10 = 22;
    ExRaiseStatus(STATUS_DISK_CORRUPT_ERROR);
  }
  v16 = *((unsigned int *)v15 + 6);
  if ( *(unsigned __int16 *)(a1 + 96) + v16 >= *(_QWORD *)(a1 + 368) )
  {
    *a10 = 23;
    ExRaiseStatus(STATUS_DISK_CORRUPT_ERROR);
  }
  if ( (v15[5] & 1) != 0 )
  {
    SpanningBuffer = (char *)LfsAllocateSpanningBuffer(a1, v16);
    v23 = SpanningBuffer;
    LfsCopyReadLogRecord(a1, *v14, SpanningBuffer, a10);
    *(_QWORD *)(a2 + 72) = SpanningBuffer;
    *(_BYTE *)(a2 + 80) = 1;
    v23 = 0LL;
  }
  else
  {
    if ( RtlULongAdd(*(_DWORD *)(a1 + 44) & (8 * a3), v16, &pulResult) < 0 )
    {
      *a10 = 23;
      ExRaiseStatus(STATUS_DISK_CORRUPT_ERROR);
    }
    if ( RtlULongAdd(pulResult, v17, &pulResult) < 0 )
    {
      *a10 = 23;
      ExRaiseStatus(STATUS_DISK_CORRUPT_ERROR);
    }
    if ( pulResult > *(_DWORD *)(a1 + 40) )
    {
      *a10 = 23;
      ExRaiseStatus(STATUS_DISK_CORRUPT_ERROR);
    }
    *(_QWORD *)(a2 + 72) = v18 + 48;
    *(_BYTE *)(a2 + 80) = 0;
  }
  *a4 = *(_DWORD *)(*v14 + 32);
  *a5 = *(_DWORD *)(*v14 + 36);
  *a6 = *(_QWORD *)(*v14 + 16);
  *a7 = *(_QWORD *)(*v14 + 8);
  *a9 = *(_QWORD *)(a2 + 72);
  result = a8;
  *a8 = *(_DWORD *)(*v14 + 24);
  return result;
}
