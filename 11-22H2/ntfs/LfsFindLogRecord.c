/*
 * XREFs of LfsFindLogRecord @ 0x1C0159648
 * Callers:
 *     LfsReadNextLogRecord @ 0x1C0156200 (LfsReadNextLogRecord.c)
 *     LfsReadLogRecord @ 0x1C0159A78 (LfsReadLogRecord.c)
 * Callees:
 *     RtlULongAdd @ 0x1C001DD54 (RtlULongAdd.c)
 *     Feature_337702201__private_IsEnabledDeviceUsage @ 0x1C0037718 (Feature_337702201__private_IsEnabledDeviceUsage.c)
 *     LfsPinOrMapLogRecordHeader @ 0x1C0159410 (LfsPinOrMapLogRecordHeader.c)
 *     LfsCopyReadLogRecord @ 0x1C01C35D4 (LfsCopyReadLogRecord.c)
 *     LfsAllocateSpanningBuffer @ 0x1C02A2F74 (LfsAllocateSpanningBuffer.c)
 *     LfsFreeSpanningBuffer @ 0x1C02A3128 (LfsFreeSpanningBuffer.c)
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
  _QWORD *v14; // r14
  int IsEnabledDeviceUsage; // eax
  _QWORD *v16; // rdx
  signed __int64 v17; // rcx
  ULONG v18; // ebx
  int v19; // eax
  __int64 v20; // r9
  __int64 SpanningBuffer; // rbx
  _DWORD *result; // rax
  __int64 v23; // [rsp+40h] [rbp-28h] BYREF
  __int64 v24; // [rsp+48h] [rbp-20h]

  HIDWORD(v23) = 0;
  v24 = 0LL;
  v14 = (_QWORD *)(a2 + 8);
  if ( !*(_QWORD *)(a2 + 8) )
    LfsPinOrMapLogRecordHeader(
      (unsigned int *)a1,
      a3,
      a3,
      (__int64)a4,
      (__int64)&v23,
      (_QWORD *)(a2 + 8),
      a2 + 16,
      (__int64)a10);
  if ( a3 != *(_QWORD *)*v14 )
  {
    *a10 = 22;
    ExRaiseStatus(-1073741774);
  }
  IsEnabledDeviceUsage = Feature_337702201__private_IsEnabledDeviceUsage();
  v16 = (_QWORD *)*v14;
  if ( IsEnabledDeviceUsage )
    v17 = *(unsigned __int16 *)(a1 + 96) + (unsigned __int64)*((unsigned int *)v16 + 6);
  else
    v17 = (unsigned int)*(unsigned __int16 *)(a1 + 96) + *((_DWORD *)v16 + 6);
  if ( v17 >= *(_QWORD *)(a1 + 368) )
  {
    *a10 = 23;
    ExRaiseStatus(-1073741774);
  }
  if ( (v16[5] & 1) != 0 )
  {
    SpanningBuffer = LfsAllocateSpanningBuffer(a1, *((unsigned int *)v16 + 6));
    v24 = SpanningBuffer;
    LfsCopyReadLogRecord(a1, *v14, SpanningBuffer, a10);
    *(_QWORD *)(a2 + 72) = SpanningBuffer;
    *(_BYTE *)(a2 + 80) = 1;
    v24 = 0LL;
  }
  else
  {
    v18 = *(_DWORD *)(a1 + 44) & (8 * a3);
    v19 = Feature_337702201__private_IsEnabledDeviceUsage();
    v20 = *v14;
    if ( v19 )
    {
      if ( RtlULongAdd(v18, *(_DWORD *)(v20 + 24), (ULONG *)&v23 + 1) < 0 )
      {
        *a10 = 23;
        ExRaiseStatus(-1073741774);
      }
      if ( RtlULongAdd(HIDWORD(v23), *(unsigned __int16 *)(a1 + 96), (ULONG *)&v23 + 1) < 0 )
      {
        *a10 = 23;
        ExRaiseStatus(-1073741774);
      }
      if ( HIDWORD(v23) > *(_DWORD *)(a1 + 40) )
      {
        *a10 = 23;
        ExRaiseStatus(-1073741774);
      }
    }
    else if ( v18 + *(unsigned __int16 *)(a1 + 96) + *(_DWORD *)(v20 + 24) > *(_DWORD *)(a1 + 40) )
    {
      *a10 = 23;
      ExRaiseStatus(-1073741774);
    }
    *(_QWORD *)(a2 + 72) = v20 + 48;
    *(_BYTE *)(a2 + 80) = 0;
  }
  *a4 = *(_DWORD *)(*v14 + 32LL);
  *a5 = *(_DWORD *)(*v14 + 36LL);
  *a6 = *(_QWORD *)(*v14 + 16LL);
  *a7 = *(_QWORD *)(*v14 + 8LL);
  *a9 = *(_QWORD *)(a2 + 72);
  result = a8;
  *a8 = *(_DWORD *)(*v14 + 24LL);
  return result;
}
