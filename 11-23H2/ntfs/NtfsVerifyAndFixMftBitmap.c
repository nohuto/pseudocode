/*
 * XREFs of NtfsVerifyAndFixMftBitmap @ 0x1C0269188
 * Callers:
 *     NtfsRepairDeleteChildFRS @ 0x1C005C874 (NtfsRepairDeleteChildFRS.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C025AC18 (NtfsProcessRepairVerbBadFRS.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005ABA0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPinStream @ 0x1C0115334 (NtfsPinStream.c)
 *     NtfsWriteLog @ 0x1C012D830 (NtfsWriteLog.c)
 *     NtfsAddDeallocatedRecords @ 0x1C0167000 (NtfsAddDeallocatedRecords.c)
 *     NtfsFreeBitmapBuffer @ 0x1C016A3BC (NtfsFreeBitmapBuffer.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020F920 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsRepairLogAddMsg @ 0x1C0264040 (NtfsRepairLogAddMsg.c)
 */

void __fastcall NtfsVerifyAndFixMftBitmap(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v5; // rsi
  __int64 v6; // r15
  unsigned int v7; // r12d
  unsigned int v8; // ebx
  __int64 v9; // r9
  __int64 v10; // r13
  unsigned int v11; // eax
  unsigned int v12; // ebx
  char v13; // al
  unsigned int v14; // r12d
  char v15; // [rsp+70h] [rbp-78h]
  int v16; // [rsp+74h] [rbp-74h]
  PVOID Bcb; // [rsp+78h] [rbp-70h] BYREF
  PULONG BitMapBuffer; // [rsp+80h] [rbp-68h] BYREF
  __int64 v19; // [rsp+88h] [rbp-60h] BYREF
  __int64 v20; // [rsp+90h] [rbp-58h]
  __int64 v21; // [rsp+98h] [rbp-50h]
  _RTL_BITMAP BitMapHeader; // [rsp+A0h] [rbp-48h] BYREF
  unsigned int v24; // [rsp+108h] [rbp+20h]
  ULONG v25; // [rsp+108h] [rbp+20h]

  v20 = *(_QWORD *)(a1 + 96);
  v21 = *(_QWORD *)(v20 + 208);
  v5 = v21;
  v6 = *(_QWORD *)(v20 + 48);
  Bcb = 0LL;
  BitMapBuffer = 0LL;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  LODWORD(BitMapHeader.Buffer) = 0;
  v19 = 0LL;
  v7 = *(_DWORD *)a2;
  v8 = *(_DWORD *)a2 >> 3;
  v16 = *(_DWORD *)a2 & 7;
  v24 = v8 & 0xFFFFF000;
  NtfsAcquireExclusiveScbEx(a1, v21, 0);
  v10 = v8;
  if ( v8 >= *(__int64 *)(v21 + 32) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2u,
      3019372,
      v9,
      (_DWORD *)(*(_QWORD *)(v21 + 176) + 8LL),
      *(_QWORD *)(v21 + 176),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xF3002E126CLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x2E126Cu);
    NtfsRaiseStatusInternal(a1, -1073741774, *(_QWORD *)(v21 + 176) + 8, *(_QWORD *)(v21 + 176), 3019372LL);
  }
  if ( (*(_DWORD *)(v21 + 192) & 8) != 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2u,
      3019386,
      v9,
      (_DWORD *)(*(_QWORD *)(v21 + 176) + 8LL),
      *(_QWORD *)(v21 + 176),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xF4002E127ALL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x2E127Au);
    NtfsRaiseStatusInternal(a1, -1073741774, *(_QWORD *)(v21 + 176) + 8, *(_QWORD *)(v21 + 176), 3019386LL);
  }
  v11 = (v8 + 4) & 0xFFFFFFFC;
  v12 = v8 & 0xFFFFF000;
  v25 = v11 - v24;
  NtfsPinStream(a1, v21, (LARGE_INTEGER)v12, v25, &Bcb, (PVOID *)&BitMapBuffer);
  RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, 8 * v25);
  BitMapBuffer = (PULONG)((char *)BitMapBuffer + ((v7 >> 3) & 0xFFF));
  v12 *= 8;
  v13 = NtfsAddDeallocatedRecords(v20, *(_QWORD *)(v20 + 48), v12, 0, (__int64)&BitMapHeader);
  v15 = v13;
  v14 = v7 - v12;
  if ( !_bittest64((const signed __int64 *)BitMapHeader.Buffer, v14) )
  {
    v19 = v14 | 0x100000000LL;
    NtfsWriteLog(a1, v5, Bcb, 21, &v19, 8, 22, &v19, 8, v10, 0, 0, v25);
    *(_BYTE *)BitMapBuffer |= BitMask[v16];
    if ( *(_DWORD *)(v6 + 592) != -1 )
      --*(_DWORD *)(v6 + 596);
    *(_DWORD *)(a3 + 12) |= 1u;
    *(_QWORD *)(a3 + 88) |= 0x8000000uLL;
    *(_QWORD *)(a3 + 96) |= 0x400000uLL;
    NtfsRepairLogAddMsg(a3, 0x61B2u, L"%I64x", *a2);
    v13 = v15;
  }
  if ( v13 )
    NtfsFreeBitmapBuffer(a1, (__int64)&BitMapHeader);
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v5 + 176), 0);
}
