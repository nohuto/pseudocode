/*
 * XREFs of NtfsReserveMftRecord @ 0x1C01A97CC
 * Callers:
 *     NtfsAllocateMftRecord @ 0x1C013DF2C (NtfsAllocateMftRecord.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsSnapshotScb @ 0x1C001B73C (NtfsSnapshotScb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsMapStream @ 0x1C00D219C (NtfsMapStream.c)
 *     NtfsExtendDataStream @ 0x1C01323FC (NtfsExtendDataStream.c)
 *     NtfsInitializeRecordAllocation @ 0x1C01335DC (NtfsInitializeRecordAllocation.c)
 *     NtfsAddDeallocatedRecords @ 0x1C0154D7C (NtfsAddDeallocatedRecords.c)
 *     NtfsWriteCompensationLogRecord @ 0x1C0156880 (NtfsWriteCompensationLogRecord.c)
 *     NtfsGetUndoNextLsn @ 0x1C0156AE0 (NtfsGetUndoNextLsn.c)
 *     NtfsFreeBitmapBuffer @ 0x1C0157E20 (NtfsFreeBitmapBuffer.c)
 *     NtfsExtendBitmap @ 0x1C01842C4 (NtfsExtendBitmap.c)
 */

void __fastcall NtfsReserveMftRecord(__int64 a1, __int64 a2, __int64 *a3)
{
  unsigned int v6; // r13d
  int ClearBits; // esi
  char v8; // r12
  char v9; // r15
  __int64 v10; // rdx
  __int64 v11; // rdx
  unsigned int v12; // eax
  ULONG v13; // r14d
  ULONG v14; // esi
  int v15; // eax
  __int64 v16; // rax
  __int64 v17; // r13
  __int64 v18; // rcx
  PVOID v19; // [rsp+48h] [rbp-A0h] BYREF
  PVOID Bcb; // [rsp+50h] [rbp-98h] BYREF
  int v21; // [rsp+58h] [rbp-90h]
  unsigned int v22; // [rsp+5Ch] [rbp-8Ch] BYREF
  int v23; // [rsp+60h] [rbp-88h]
  _RTL_BITMAP BitMapHeader; // [rsp+68h] [rbp-80h] BYREF
  unsigned int v25; // [rsp+78h] [rbp-70h]
  unsigned int v26; // [rsp+7Ch] [rbp-6Ch]
  unsigned int v27; // [rsp+80h] [rbp-68h]
  __int64 UndoNextLsn; // [rsp+88h] [rbp-60h] BYREF
  _RTL_BITMAP v29; // [rsp+90h] [rbp-58h] BYREF
  PULONG BitMapBuffer; // [rsp+A0h] [rbp-48h] BYREF
  ULONG HintIndex; // [rsp+108h] [rbp+20h] BYREF

  v6 = 0;
  v19 = 0LL;
  BitMapBuffer = 0LL;
  ClearBits = 0;
  BitMapHeader = 0LL;
  UndoNextLsn = 0LL;
  v8 = 0;
  v9 = 0;
  v10 = *(_QWORD *)(a2 + 48);
  *(_QWORD *)&v29.SizeOfBitMap = *(_QWORD *)(v10 + 584);
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, v10, 0);
  v11 = *(_QWORD *)(a2 + 48);
  if ( !*(_BYTE *)(v11 + 696) )
  {
    NtfsInitializeRecordAllocation(
      a1,
      v11,
      a3,
      *(_DWORD *)(v11 + 604),
      *(_DWORD *)(v11 + 608),
      *(_DWORD *)(v11 + 608),
      v11 + 576);
    v11 = *(_QWORD *)(a2 + 48);
  }
  v26 = *(_DWORD *)(v11 + 604);
  v27 = *(_DWORD *)(v11 + 608);
  LODWORD(Bcb) = *(_DWORD *)(v11 + 592);
  v12 = (unsigned int)Bcb >> 3;
  v25 = (unsigned int)Bcb >> 3;
  HintIndex = 16;
  v13 = -1;
  v21 = -1;
  while ( 1 )
  {
    v22 = v6;
    if ( v6 >= v12 )
      break;
    v14 = v12 - v6;
    if ( v12 - v6 > 0x1000 )
      v14 = 4096;
    if ( v8 )
      NtfsFreeBitmapBuffer(a1, (__int64)&BitMapHeader);
    if ( v19 )
    {
      CcUnpinData(v19);
      v19 = 0LL;
    }
    NtfsMapStream(a1, *(__int64 *)&v29.SizeOfBitMap, (LARGE_INTEGER)v6, v14, &v19, (PVOID *)&BitMapBuffer);
    RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, 8 * v14);
    v8 = NtfsAddDeallocatedRecords(a2, *(_QWORD *)(a2 + 48), 8 * v6, 0, (SIZE_T)&BitMapHeader);
    ClearBits = RtlFindClearBits(&BitMapHeader, 2u, HintIndex);
    v23 = ClearBits;
    if ( v13 == -1 )
    {
      v13 = RtlFindClearBits(&BitMapHeader, 1u, HintIndex);
      v21 = v13;
      v15 = 8 * v6;
      if ( v13 != -1 )
      {
        v13 += v15;
        v21 = v13;
        *(_DWORD *)(*(_QWORD *)(a2 + 48) + 688LL) = v13;
        *(_DWORD *)(a2 + 5272) |= 1u;
        *(_DWORD *)(a1 + 4) |= 0x80u;
      }
    }
    else
    {
      v15 = 8 * v6;
    }
    if ( ClearBits != -1 )
    {
      ClearBits += v15;
      v23 = ClearBits;
      break;
    }
    HintIndex = 0;
    v6 += 4096;
    v12 = v25;
  }
  if ( ClearBits == -1 )
  {
    if ( v8 )
    {
      NtfsFreeBitmapBuffer(a1, (__int64)&BitMapHeader);
      v8 = 0;
    }
    if ( v19 )
    {
      CcUnpinData(v19);
      v19 = 0LL;
    }
  }
  else
  {
    v16 = *(_QWORD *)(*(_QWORD *)(a2 + 48) + 32LL) / (__int64)v26;
    if ( ((ClearBits + 8) & 0xFFFFFFF8) <= v16 || v16 + v27 <= (unsigned int)Bcb )
      goto LABEL_22;
  }
  v17 = *(_QWORD *)&v29.SizeOfBitMap;
  NtfsSnapshotScb(a1, *(__int64 *)&v29.SizeOfBitMap);
  v9 = 1;
  UndoNextLsn = NtfsGetUndoNextLsn(a1);
  if ( ClearBits == -1 )
  {
    ClearBits = NtfsExtendBitmap(a1, v17, *(_QWORD *)(a2 + 48) + 576LL, &BitMapHeader, &v22, &v19);
    v23 = ClearBits;
  }
  else
  {
    Bcb = 0LL;
    HintIndex = 0;
    *(_QWORD *)&v29.SizeOfBitMap = 0LL;
    LODWORD(v29.Buffer) = 0;
    RtlInitializeBitMap(&v29, 0LL, 0);
    NtfsExtendBitmap(a1, v17, *(_QWORD *)(a2 + 48) + 576LL, &v29, &HintIndex, &Bcb);
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
  }
LABEL_22:
  v18 = *(_QWORD *)(a2 + 48);
  if ( (signed __int64)((unsigned __int64)((ClearBits + 8) & 0xFFFFFFF8) << *(_BYTE *)(a2 + 492)) > *(_QWORD *)(v18 + 32) )
  {
    if ( !v9 )
    {
      UndoNextLsn = NtfsGetUndoNextLsn(a1);
      v18 = *(_QWORD *)(a2 + 48);
    }
    v9 = 1;
    NtfsExtendDataStream(a1, v18, v18 + 576, ClearBits);
    v18 = *(_QWORD *)(a2 + 48);
  }
  if ( v9 )
  {
    NtfsWriteCompensationLogRecord(a1, *(_QWORD *)(v18 + 176), &UndoNextLsn);
    v18 = *(_QWORD *)(a2 + 48);
  }
  *(_DWORD *)(v18 + 688) = ClearBits;
  *(_DWORD *)(a2 + 5272) |= 1u;
  *(_DWORD *)(a1 + 4) |= 0x80u;
  if ( v8 )
    NtfsFreeBitmapBuffer(a1, (__int64)&BitMapHeader);
  if ( v19 )
  {
    CcUnpinData(v19);
    v19 = 0LL;
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 176LL), 0);
}
