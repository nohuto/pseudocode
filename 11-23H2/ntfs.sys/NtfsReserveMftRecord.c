/*
 * XREFs of NtfsReserveMftRecord
 * Callers:
 *     NtfsAllocateMftRecord
 * Callees:
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAddDeallocatedRecords
 *     NtfsExtendBitmap
 *     NtfsExtendDataStream
 *     NtfsFreeBitmapBuffer
 *     NtfsGetUndoNextLsn
 *     NtfsInitializeRecordAllocation
 *     NtfsMapStream
 *     NtfsReleaseFcbEx
 *     NtfsSnapshotScb
 *     NtfsWriteCompensationLogRecord
 */

void __fastcall NtfsReserveMftRecord(__int64 a1, __int64 a2, __int64 *a3)
{
  unsigned int v6; // r13d
  int ClearBits; // esi
  char v8; // r12
  char v9; // r14
  __int64 v10; // rdx
  __int64 v11; // rdx
  _DWORD *v12; // rax
  unsigned int v13; // eax
  ULONG v14; // r15d
  unsigned int v15; // ecx
  unsigned int v16; // edx
  unsigned int v17; // r8d
  unsigned int v18; // esi
  int v19; // eax
  __int64 v20; // rax
  __int64 v21; // r13
  PVOID v22; // [rsp+48h] [rbp-A0h] BYREF
  PVOID Bcb; // [rsp+50h] [rbp-98h] BYREF
  int v24; // [rsp+58h] [rbp-90h]
  unsigned int v25; // [rsp+5Ch] [rbp-8Ch] BYREF
  int v26; // [rsp+60h] [rbp-88h]
  RTL_BITMAP BitMapHeader; // [rsp+68h] [rbp-80h] BYREF
  unsigned int v28; // [rsp+78h] [rbp-70h]
  unsigned int v29; // [rsp+7Ch] [rbp-6Ch]
  unsigned int v30; // [rsp+80h] [rbp-68h]
  __int64 UndoNextLsn; // [rsp+88h] [rbp-60h] BYREF
  RTL_BITMAP v32; // [rsp+90h] [rbp-58h] BYREF
  PULONG BitMapBuffer; // [rsp+A0h] [rbp-48h] BYREF
  ULONG HintIndex; // [rsp+108h] [rbp+20h] BYREF

  v6 = 0;
  v22 = 0LL;
  BitMapBuffer = 0LL;
  ClearBits = 0;
  BitMapHeader = 0LL;
  UndoNextLsn = 0LL;
  v8 = 0;
  v9 = 0;
  v10 = *(_QWORD *)(a2 + 48);
  *(_QWORD *)&v32.SizeOfBitMap = *(_QWORD *)(v10 + 584);
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, v10, 0);
  v11 = *(_QWORD *)(a2 + 48);
  if ( !*(_BYTE *)(v11 + 696) )
  {
    NtfsInitializeRecordAllocation(
      (_LIST_ENTRY *)a1,
      v11,
      a3,
      *(_DWORD *)(v11 + 604),
      *(_DWORD *)(v11 + 608),
      *(_DWORD *)(v11 + 608),
      v11 + 576);
  }
  v12 = *(_DWORD **)(a2 + 48);
  v29 = v12[151];
  v30 = v12[152];
  LODWORD(Bcb) = v12[148];
  v13 = (unsigned int)Bcb >> 3;
  v28 = (unsigned int)Bcb >> 3;
  HintIndex = 16;
  v14 = -1;
  v24 = -1;
  v25 = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  while ( v15 < v13 )
  {
    v18 = v13 - v17;
    if ( v13 - v16 > 0x1000 )
    {
      v18 = 4096;
    }
    if ( v8 )
    {
      NtfsFreeBitmapBuffer(a1, (__int64)&BitMapHeader);
    }
    if ( v22 )
    {
      CcUnpinData(v22);
      v22 = 0LL;
    }
    NtfsMapStream(
      (_LIST_ENTRY *)a1,
      *(__int64 *)&v32.SizeOfBitMap,
      (LARGE_INTEGER)v6,
      v18,
      &v22,
      (PVOID *)&BitMapBuffer);
    RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, 8 * v18);
    v8 = NtfsAddDeallocatedRecords(a2, *(_QWORD *)(a2 + 48), 8 * v6, 0, (__int64)&BitMapHeader);
    ClearBits = RtlFindClearBits(&BitMapHeader, 2u, HintIndex);
    v26 = ClearBits;
    if ( v14 == -1 )
    {
      v14 = RtlFindClearBits(&BitMapHeader, 1u, HintIndex);
      v24 = v14;
      v19 = 8 * v6;
      if ( v14 != -1 )
      {
        v14 += v19;
        v24 = v14;
        *(_DWORD *)(*(_QWORD *)(a2 + 48) + 688LL) = v14;
        *(_DWORD *)(a2 + 5288) |= 1u;
        *(_DWORD *)(a1 + 4) |= 0x80u;
      }
    }
    else
    {
      v19 = 8 * v6;
    }
    if ( ClearBits != -1 )
    {
      ClearBits += v19;
      v26 = ClearBits;
      break;
    }
    HintIndex = 0;
    v6 += 4096;
    v17 = v6;
    v15 = v6;
    v25 = v6;
    v16 = v6;
    v13 = v28;
  }
  if ( ClearBits == -1 )
  {
    if ( v8 )
    {
      NtfsFreeBitmapBuffer(a1, (__int64)&BitMapHeader);
      v8 = 0;
    }
    if ( v22 )
    {
      CcUnpinData(v22);
      v22 = 0LL;
    }
  }
  else
  {
    v20 = *(_QWORD *)(*(_QWORD *)(a2 + 48) + 32LL) / (__int64)v29;
    if ( ((ClearBits + 8) & 0xFFFFFFF8) <= v20 || v20 + v30 <= (unsigned int)Bcb )
    {
      goto LABEL_22;
    }
  }
  v21 = *(_QWORD *)&v32.SizeOfBitMap;
  NtfsSnapshotScb((_QWORD *)a1, *(__int64 *)&v32.SizeOfBitMap);
  v9 = 1;
  UndoNextLsn = NtfsGetUndoNextLsn(a1);
  if ( ClearBits == -1 )
  {
    ClearBits = NtfsExtendBitmap(a1, v21, *(_QWORD *)(a2 + 48) + 576LL, &BitMapHeader, &v25, &v22);
    v26 = ClearBits;
  }
  else
  {
    Bcb = 0LL;
    HintIndex = 0;
    *(_QWORD *)&v32.SizeOfBitMap = 0LL;
    LODWORD(v32.Buffer) = 0;
    RtlInitializeBitMap(&v32, 0LL, 0);
    NtfsExtendBitmap(a1, v21, *(_QWORD *)(a2 + 48) + 576LL, &v32, &HintIndex, &Bcb);
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
  }
LABEL_22:
  if ( (signed __int64)((unsigned __int64)((ClearBits + 8) & 0xFFFFFFF8) << *(_BYTE *)(a2 + 492)) > *(_QWORD *)(*(_QWORD *)(a2 + 48) + 32LL) )
  {
    if ( !v9 )
    {
      UndoNextLsn = NtfsGetUndoNextLsn(a1);
    }
    v9 = 1;
    NtfsExtendDataStream((_QWORD *)a1, *(_QWORD *)(a2 + 48), *(_QWORD *)(a2 + 48) + 576LL, ClearBits);
  }
  if ( v9 )
  {
    NtfsWriteCompensationLogRecord(a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 176LL), (unsigned __int64 *)&UndoNextLsn);
  }
  *(_DWORD *)(*(_QWORD *)(a2 + 48) + 688LL) = ClearBits;
  *(_DWORD *)(a2 + 5288) |= 1u;
  *(_DWORD *)(a1 + 4) |= 0x80u;
  if ( v8 )
  {
    NtfsFreeBitmapBuffer(a1, (__int64)&BitMapHeader);
  }
  if ( v22 )
  {
    CcUnpinData(v22);
    v22 = 0LL;
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 176LL), 0);
}
