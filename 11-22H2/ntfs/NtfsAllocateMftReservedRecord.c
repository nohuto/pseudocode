/*
 * XREFs of NtfsAllocateMftReservedRecord @ 0x1C02057E0
 * Callers:
 *     NtfsAllocateMftRecord @ 0x1C0112938 (NtfsAllocateMftRecord.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005AB60 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPinStream @ 0x1C0115334 (NtfsPinStream.c)
 *     NtfsInitializeRecordAllocation @ 0x1C011AF90 (NtfsInitializeRecordAllocation.c)
 *     NtfsWriteLog @ 0x1C012D830 (NtfsWriteLog.c)
 *     NtfsRestartSetBitsInBitMap @ 0x1C020704C (NtfsRestartSetBitsInBitMap.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020FB20 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsAllocateMftReservedRecord(__int64 a1, __int64 a2, char a3, __int64 *a4)
{
  int v8; // r9d
  _DWORD *v9; // r12
  unsigned int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // r14
  unsigned int v14; // ecx
  ULONG v15; // ebx
  __int64 v16; // rdi
  __int64 v17; // rax
  unsigned int v19; // [rsp+70h] [rbp-58h]
  PVOID Bcb; // [rsp+78h] [rbp-50h] BYREF
  __int64 v21; // [rsp+80h] [rbp-48h] BYREF
  PULONG BitMapBuffer; // [rsp+88h] [rbp-40h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+90h] [rbp-38h] BYREF

  Bcb = 0LL;
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 48), 0);
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  LODWORD(BitMapHeader.Buffer) = 0;
  BitMapBuffer = 0LL;
  v21 = 0LL;
  v9 = (_DWORD *)(a2 + 5288);
  if ( (a3 & 1) == 0 || (*v9 & 2) != 0 )
  {
    v11 = *(_QWORD *)(a2 + 48);
    if ( !*(_QWORD *)(v11 + 584) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 275506, v8, *(_QWORD *)(v11 + 176) + 8LL, *(_QWORD *)(v11 + 176), 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xD200043432LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x43432u);
      NtfsRaiseStatusInternal(
        a1,
        -1073741774,
        *(_QWORD *)(*(_QWORD *)(a2 + 48) + 176LL) + 8,
        *(_QWORD *)(*(_QWORD *)(a2 + 48) + 176LL),
        275506LL);
    }
    if ( !*(_BYTE *)(v11 + 696) )
      NtfsInitializeRecordAllocation(
        a1,
        v11,
        a4,
        *(_DWORD *)(v11 + 604),
        *(_DWORD *)(v11 + 608),
        *(_DWORD *)(v11 + 608),
        v11 + 576);
    v12 = *(_QWORD *)(a2 + 48);
    v13 = *(_QWORD *)(v12 + 584);
    v19 = *(_DWORD *)(v12 + 688);
    v14 = (v19 >> 3) & 0x1FFFF000;
    v15 = (*(_DWORD *)(v12 + 592) >> 3) - v14;
    if ( v15 > 0x1000 )
      v15 = 4096;
    v16 = v14;
    NtfsPinStream(a1, v13, (LARGE_INTEGER)v14, v15, &Bcb, (PVOID *)&BitMapBuffer);
    RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, 8 * v15);
    LODWORD(v21) = v19 & 0x7FFF;
    HIDWORD(v21) = 1;
    NtfsWriteLog(a1, v13, Bcb, 21, &v21, 8, 22, &v21, 8, v16, 0, 0, BitMapHeader.SizeOfBitMap >> 3);
    NtfsRestartSetBitsInBitMap(a1, &BitMapHeader, v19 & 0x7FFF, 1LL);
    --*(_DWORD *)(*(_QWORD *)(a2 + 48) + 596LL);
    v17 = *(_QWORD *)(a2 + 48);
    v10 = v19;
    if ( v19 > *(_DWORD *)(v17 + 600) )
      *(_DWORD *)(v17 + 600) = v19;
    *v9 &= ~1u;
    *(_DWORD *)(*(_QWORD *)(a2 + 48) + 688LL) = 0;
  }
  else
  {
    *v9 |= 2u;
    *(_DWORD *)(a1 + 4) |= 0x40u;
    v10 = 15;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 176LL), 0);
  return v10;
}
