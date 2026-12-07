/*
 * XREFs of NtfsInitializeRecordAllocation
 * Callers:
 *     DeleteIndexBuffer
 *     NtfsAllocateMftReservedRecord
 *     NtfsAllocateRecord
 *     NtfsBlockMftRecordAllocation
 *     NtfsDeallocateRecord
 *     NtfsMountVolume
 *     NtfsReserveMftRecord
 *     NtfsUpdateRecordAllocationContext
 * Callees:
 *     NtfsCreateInternalAttributeStream
 *     NtfsCreateScb
 *     NtfsMapStream
 *     NtfsPerformPrefetch
 *     NtfsUninitializeRecordAllocation
 */

__int64 __fastcall NtfsInitializeRecordAllocation(
        _LIST_ENTRY *a1,
        __int64 a2,
        __int64 *a3,
        int a4,
        int a5,
        ULONG a6,
        __int64 a7)
{
  __int64 v8; // rbx
  int v9; // ecx
  _BYTE *v10; // r12
  __int64 v11; // rdi
  ULONG v12; // r8d
  _DWORD *v13; // r15
  ULONG v14; // edi
  __int64 result; // rax
  __int16 *v16; // rax
  int v17; // r8d
  unsigned int v18; // r14d
  unsigned int v19; // esi
  unsigned int v20; // r13d
  ULONG LastBackwardRunClear; // eax
  RTL_BITMAP BitMapHeader; // [rsp+58h] [rbp-60h] BYREF
  UNICODE_STRING v23; // [rsp+68h] [rbp-50h] BYREF
  PVOID Bcb; // [rsp+C8h] [rbp+10h] BYREF
  PULONG BitMapBuffer; // [rsp+D0h] [rbp+18h] BYREF
  ULONG StartingRunIndex; // [rsp+D8h] [rbp+20h] BYREF

  v8 = a7;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  LODWORD(BitMapHeader.Buffer) = 0;
  StartingRunIndex = 0;
  *(_QWORD *)(a7 + 8) = 0LL;
  *(_QWORD *)(v8 + 16) = 0LL;
  *(_DWORD *)(v8 + 24) = 0;
  *(_DWORD *)(v8 + 40) = 0;
  *(_QWORD *)v8 = a2;
  *(_DWORD *)(v8 + 28) = a4;
  *(_DWORD *)(v8 + 32) = a5;
  *(_DWORD *)(v8 + 36) = a6;
  *(_DWORD *)(v8 + 44) = -1;
  v9 = 16;
  if ( a2 != *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL) )
  {
    v9 = 0;
  }
  *(_DWORD *)(v8 + 40) = v9;
  v10 = (_BYTE *)(a2 + 696);
  if ( *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL) != a2 )
  {
    v10 = (_BYTE *)(a2 + 726);
  }
  v11 = *a3;
  if ( *(_BYTE *)(*a3 + 8) )
  {
    v23 = 0LL;
    LOBYTE(a5) = 0;
    BitMapBuffer = 0LL;
    Bcb = 0LL;
    a6 = 0;
    v23.Length = 2 * *(unsigned __int8 *)(v11 + 9);
    v23.MaximumLength = v23.Length;
    v23.Buffer = (PWCH)(v11 + *(unsigned __int16 *)(v11 + 10));
    v16 = NtfsCreateScb((__int64)a1, *(_QWORD *)(a2 + 176), *(_DWORD *)v11, &v23, 0, 0LL, (char *)&a5);
    *(_QWORD *)(v8 + 8) = v16;
    v13 = (_DWORD *)(v8 + 16);
    *(_DWORD *)(v8 + 16) = 8 * *(_DWORD *)(v11 + 48);
    if ( !*((_QWORD *)v16 + 34) )
    {
      LOBYTE(v17) = 1;
      NtfsCreateInternalAttributeStream((_DWORD)a1, (_DWORD)v16, v17, 0, (__int64)L"8:", 0LL);
    }
    *(_DWORD *)(v8 + 20) = 0;
    v18 = *(_DWORD *)(v11 + 48);
    v19 = 0;
    v14 = 0;
    while ( 1 )
    {
      v20 = v18;
      if ( v18 > 0x1000 )
      {
        if ( !(_WORD)v19 )
        {
          NtfsPerformPrefetch(*(PFILE_OBJECT *)(*(_QWORD *)(v8 + 8) + 272LL), v19, 0x10000u);
        }
        v20 = 4096;
      }
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      NtfsMapStream(a1, *(_QWORD *)(v8 + 8), (LARGE_INTEGER)v19, v20, &Bcb, (PVOID *)&BitMapBuffer);
      RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, 8 * v20);
      *(_DWORD *)(v8 + 20) += RtlNumberOfClearBits(&BitMapHeader);
      LastBackwardRunClear = RtlFindLastBackwardRunClear(&BitMapHeader, 8 * v20 - 1, &a6);
      if ( LastBackwardRunClear && LastBackwardRunClear + a6 == 8 * v20 )
      {
        if ( a6 || !v14 )
        {
          v14 = LastBackwardRunClear;
          StartingRunIndex = a6 + 8 * v19;
        }
        else
        {
          v14 += LastBackwardRunClear;
        }
      }
      else
      {
        v14 = 0;
      }
      if ( v18 == v20 )
      {
        break;
      }
      v19 += 4096;
      v18 -= 4096;
    }
    *v10 = 1;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    if ( !*v10 )
    {
      NtfsUninitializeRecordAllocation((__int64 *)v8);
    }
  }
  else
  {
    v12 = 8 * *(_DWORD *)(v11 + 16);
    v13 = (_DWORD *)(v8 + 16);
    *(_DWORD *)(v8 + 16) = v12;
    RtlInitializeBitMap(&BitMapHeader, (PULONG)(v11 + *(unsigned __int16 *)(v11 + 20)), v12);
    *(_DWORD *)(v8 + 20) = RtlNumberOfClearBits(&BitMapHeader);
    v14 = RtlFindLastBackwardRunClear(&BitMapHeader, *(_DWORD *)(v8 + 16) - 1, &StartingRunIndex);
    *v10 = 1;
  }
  if ( v14 && StartingRunIndex + v14 == *v13 )
  {
    result = StartingRunIndex - 1;
  }
  else
  {
    result = (unsigned int)(*v13 - 1);
  }
  *(_DWORD *)(v8 + 24) = result;
  return result;
}
