/*
 * XREFs of NtfsInitializeRecordAllocation @ 0x1C011AF90
 * Callers:
 *     NtfsAllocateRecord @ 0x1C0112BB0 (NtfsAllocateRecord.c)
 *     NtfsDeallocateRecord @ 0x1C0114048 (NtfsDeallocateRecord.c)
 *     DeleteIndexBuffer @ 0x1C0119300 (DeleteIndexBuffer.c)
 *     NtfsUpdateRecordAllocationContext @ 0x1C011C900 (NtfsUpdateRecordAllocationContext.c)
 *     NtfsMountVolume @ 0x1C016EA90 (NtfsMountVolume.c)
 *     NtfsReserveMftRecord @ 0x1C01B2580 (NtfsReserveMftRecord.c)
 *     NtfsAllocateMftReservedRecord @ 0x1C02055E0 (NtfsAllocateMftReservedRecord.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C0205938 (NtfsBlockMftRecordAllocation.c)
 * Callees:
 *     NtfsPerformPrefetch @ 0x1C000DDA0 (NtfsPerformPrefetch.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00D6AE4 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCreateScb @ 0x1C0135860 (NtfsCreateScb.c)
 *     NtfsMapStream @ 0x1C014EFD4 (NtfsMapStream.c)
 *     NtfsUninitializeRecordAllocation @ 0x1C018A128 (NtfsUninitializeRecordAllocation.c)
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
  _BYTE *v10; // r12
  __int64 v11; // rdi
  ULONG v12; // r8d
  _DWORD *v13; // r15
  ULONG v14; // edi
  __int64 result; // rax
  __int64 Scb; // rax
  unsigned int v17; // r14d
  unsigned int v18; // esi
  unsigned int v19; // r13d
  ULONG LastBackwardRunClear; // eax
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  _RTL_BITMAP BitMapHeader; // [rsp+58h] [rbp-60h] BYREF
  __int128 v25; // [rsp+68h] [rbp-50h] BYREF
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
  v10 = (_BYTE *)(a2 + 696);
  if ( *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL) != a2 )
    v10 = (_BYTE *)(a2 + 726);
  v11 = *a3;
  if ( *(_BYTE *)(*a3 + 8) )
  {
    v25 = 0LL;
    LOBYTE(a5) = 0;
    BitMapBuffer = 0LL;
    Bcb = 0LL;
    a6 = 0;
    LOWORD(v25) = 2 * *(unsigned __int8 *)(v11 + 9);
    WORD1(v25) = v25;
    *((_QWORD *)&v25 + 1) = v11 + *(unsigned __int16 *)(v11 + 10);
    Scb = NtfsCreateScb(a1, *(_QWORD *)(a2 + 176), *(_DWORD *)v11, (unsigned int)&v25, 0, 0LL, (__int64)&a5);
    *(_QWORD *)(v8 + 8) = Scb;
    v13 = (_DWORD *)(v8 + 16);
    *(_DWORD *)(v8 + 16) = 8 * *(_DWORD *)(v11 + 48);
    if ( !*(_QWORD *)(Scb + 272) )
      NtfsCreateInternalAttributeStream(a1, Scb, 1, 0, (__int64)L"8:", 0LL);
    *(_DWORD *)(v8 + 20) = 0;
    v17 = *(_DWORD *)(v11 + 48);
    v18 = 0;
    v14 = 0;
    while ( 1 )
    {
      v19 = v17;
      if ( v17 > 0x1000 )
      {
        if ( !(_WORD)v18 )
          NtfsPerformPrefetch(*(_FILE_OBJECT **)(*(_QWORD *)(v8 + 8) + 272LL), v18, 0x10000u);
        v19 = 4096;
      }
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      NtfsMapStream(a1, *(_QWORD *)(v8 + 8), v18, v19, &Bcb, &BitMapBuffer);
      RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, 8 * v19);
      *(_DWORD *)(v8 + 20) += RtlNumberOfClearBits(&BitMapHeader);
      LastBackwardRunClear = RtlFindLastBackwardRunClear(&BitMapHeader, 8 * v19 - 1, &a6);
      if ( LastBackwardRunClear && (v21 = a6, v22 = 8 * v19, LastBackwardRunClear + a6 == (_DWORD)v22) )
      {
        if ( a6 || !v14 )
        {
          v14 = LastBackwardRunClear;
          StartingRunIndex = a6 + 8 * v18;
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
      if ( v17 == v19 )
        break;
      v18 += 4096;
      v17 -= 4096;
    }
    *v10 = 1;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    if ( !*v10 )
      NtfsUninitializeRecordAllocation(v8, v21, v22, v23);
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
    result = StartingRunIndex - 1;
  else
    result = (unsigned int)(*v13 - 1);
  *(_DWORD *)(v8 + 24) = result;
  return result;
}
