/*
 * XREFs of NtfsInitializeRecordAllocation @ 0x1C01335DC
 * Callers:
 *     DeleteIndexBuffer @ 0x1C0130A0C (DeleteIndexBuffer.c)
 *     NtfsUpdateRecordAllocationContext @ 0x1C0134798 (NtfsUpdateRecordAllocationContext.c)
 *     NtfsDeallocateRecord @ 0x1C013D34C (NtfsDeallocateRecord.c)
 *     NtfsAllocateRecord @ 0x1C013E198 (NtfsAllocateRecord.c)
 *     NtfsMountVolume @ 0x1C015F020 (NtfsMountVolume.c)
 *     NtfsReserveMftRecord @ 0x1C01A97CC (NtfsReserveMftRecord.c)
 *     NtfsAllocateMftReservedRecord @ 0x1C01FC038 (NtfsAllocateMftReservedRecord.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C01FC444 (NtfsBlockMftRecordAllocation.c)
 * Callees:
 *     NtfsPerformPrefetch @ 0x1C0011D0C (NtfsPerformPrefetch.c)
 *     NtfsMapStream @ 0x1C00D219C (NtfsMapStream.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011D3B8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCreateScb @ 0x1C01292B0 (NtfsCreateScb.c)
 *     NtfsUninitializeRecordAllocation @ 0x1C0188F28 (NtfsUninitializeRecordAllocation.c)
 */

__int64 __fastcall NtfsInitializeRecordAllocation(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        int a4,
        int a5,
        ULONG a6,
        __int64 a7)
{
  __int64 v8; // rbx
  int v9; // ecx
  char *v10; // r15
  __int64 v11; // rdi
  ULONG v12; // r8d
  ULONG v13; // edi
  __int64 result; // rax
  __int16 *v15; // rax
  unsigned int v16; // r14d
  unsigned int v17; // esi
  ULONG v18; // r12d
  ULONG v19; // r13d
  ULONG LastBackwardRunClear; // eax
  char v21; // al
  _RTL_BITMAP BitMapHeader; // [rsp+58h] [rbp-60h] BYREF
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
    v9 = 0;
  *(_DWORD *)(v8 + 40) = v9;
  v10 = (char *)(a2 + 696);
  if ( *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL) != a2 )
    v10 = (char *)(a2 + 726);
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
    v15 = NtfsCreateScb(a1, *(_QWORD *)(a2 + 176), *(_DWORD *)v11, &v23, 0, 0LL, (char *)&a5);
    *(_QWORD *)(v8 + 8) = v15;
    *(_DWORD *)(v8 + 16) = 8 * *(_DWORD *)(v11 + 48);
    if ( !*((_QWORD *)v15 + 34) )
      NtfsCreateInternalAttributeStream(a1, (__int64)v15, 1, 0, (__int64)L"8:", 0LL);
    *(_DWORD *)(v8 + 20) = 0;
    v16 = *(_DWORD *)(v11 + 48);
    v17 = 0;
    v13 = 0;
    while ( 1 )
    {
      v18 = v16;
      if ( v16 > 0x1000 )
      {
        if ( !(_WORD)v17 )
          NtfsPerformPrefetch(*(_FILE_OBJECT **)(*(_QWORD *)(v8 + 8) + 272LL), v17, 0x10000u);
        v18 = 4096;
      }
      v19 = 8 * v18;
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      NtfsMapStream(a1, *(_QWORD *)(v8 + 8), (LARGE_INTEGER)v17, v18, &Bcb, (PVOID *)&BitMapBuffer);
      RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, v19);
      *(_DWORD *)(v8 + 20) += RtlNumberOfClearBits(&BitMapHeader);
      LastBackwardRunClear = RtlFindLastBackwardRunClear(&BitMapHeader, v19 - 1, &a6);
      if ( LastBackwardRunClear && LastBackwardRunClear + a6 == v19 )
      {
        if ( a6 || !v13 )
        {
          v13 = LastBackwardRunClear;
          StartingRunIndex = a6 + 8 * v17;
        }
        else
        {
          v13 += LastBackwardRunClear;
        }
      }
      else
      {
        v13 = 0;
      }
      if ( v16 == v18 )
        break;
      v17 += 4096;
      v16 -= 4096;
    }
    *v10 = 1;
    v21 = 1;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
      v21 = *v10;
    }
    if ( !v21 )
      NtfsUninitializeRecordAllocation(v8);
  }
  else
  {
    v12 = 8 * *(_DWORD *)(v11 + 16);
    *(_DWORD *)(v8 + 16) = v12;
    RtlInitializeBitMap(&BitMapHeader, (PULONG)(v11 + *(unsigned __int16 *)(v11 + 20)), v12);
    *(_DWORD *)(v8 + 20) = RtlNumberOfClearBits(&BitMapHeader);
    v13 = RtlFindLastBackwardRunClear(&BitMapHeader, *(_DWORD *)(v8 + 16) - 1, &StartingRunIndex);
    *v10 = 1;
  }
  if ( v13 && StartingRunIndex + v13 == *(_DWORD *)(v8 + 16) )
    result = StartingRunIndex - 1;
  else
    result = (unsigned int)(*(_DWORD *)(v8 + 16) - 1);
  *(_DWORD *)(v8 + 24) = result;
  return result;
}
