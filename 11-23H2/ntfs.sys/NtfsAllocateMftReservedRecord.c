/*
 * XREFs of NtfsAllocateMftReservedRecord
 * Callers:
 *     NtfsAllocateMftRecord
 * Callees:
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsInitializeRecordAllocation
 *     NtfsPinStream
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsRestartSetBitsInBitMap
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteLog
 */

__int64 __fastcall NtfsAllocateMftReservedRecord(__int64 a1, __int64 a2, char a3, __int64 *a4)
{
  __int64 v8; // r9
  _DWORD *v9; // r12
  unsigned int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // r14
  unsigned int v14; // ecx
  unsigned int v15; // ebx
  __int64 v16; // rdi
  __int64 v17; // rax
  unsigned int v19; // [rsp+70h] [rbp-58h]
  PVOID Bcb; // [rsp+78h] [rbp-50h] BYREF
  unsigned __int64 v21; // [rsp+80h] [rbp-48h] BYREF
  PULONG BitMapBuffer; // [rsp+88h] [rbp-40h] BYREF
  RTL_BITMAP BitMapHeader; // [rsp+90h] [rbp-38h] BYREF

  Bcb = 0LL;
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(a2 + 48), 0);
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
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        0xD200043432LL,
        v8,
        (_DWORD *)(*(_QWORD *)(v11 + 176) + 8LL),
        *(_QWORD *)(v11 + 176),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xD200043432LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000032, 0x43432u);
      }
      NtfsRaiseStatusInternal(
        (_LIST_ENTRY *)a1,
        0xC0000032,
        (__int64 *)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 176LL) + 8LL),
        *(_LIST_ENTRY **)(*(_QWORD *)(a2 + 48) + 176LL),
        275506LL);
    }
    if ( !*(_BYTE *)(v11 + 696) )
    {
      NtfsInitializeRecordAllocation(
        (_LIST_ENTRY *)a1,
        v11,
        a4,
        *(_DWORD *)(v11 + 604),
        *(_DWORD *)(v11 + 608),
        *(_DWORD *)(v11 + 608),
        v11 + 576);
    }
    v12 = *(_QWORD *)(a2 + 48);
    v13 = *(_QWORD *)(v12 + 584);
    v19 = *(_DWORD *)(v12 + 688);
    v14 = (v19 >> 3) & 0x1FFFF000;
    v15 = (*(_DWORD *)(v12 + 592) >> 3) - v14;
    if ( v15 > 0x1000 )
    {
      v15 = 4096;
    }
    v16 = v14;
    NtfsPinStream(a1, v13, (LARGE_INTEGER)v14, v15, &Bcb, (PVOID *)&BitMapBuffer);
    RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, 8 * v15);
    LODWORD(v21) = v19 & 0x7FFF;
    HIDWORD(v21) = 1;
    NtfsWriteLog(a1, v13, Bcb, 21, &v21, 8, 22, &v21, 8, v16, 0, 0, BitMapHeader.SizeOfBitMap >> 3);
    NtfsRestartSetBitsInBitMap(a1, &BitMapHeader, v19 & 0x7FFF, 1u);
    --*(_DWORD *)(*(_QWORD *)(a2 + 48) + 596LL);
    v17 = *(_QWORD *)(a2 + 48);
    v10 = v19;
    if ( v19 > *(_DWORD *)(v17 + 600) )
    {
      *(_DWORD *)(v17 + 600) = v19;
    }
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
