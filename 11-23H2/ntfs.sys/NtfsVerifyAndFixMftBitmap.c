/*
 * XREFs of NtfsVerifyAndFixMftBitmap
 * Callers:
 *     NtfsProcessRepairVerbBadFRS
 *     NtfsRepairDeleteChildFRS
 * Callees:
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAddDeallocatedRecords
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsFreeBitmapBuffer
 *     NtfsPinStream
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsRepairLogAddMsg
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteLog
 */

void __fastcall NtfsVerifyAndFixMftBitmap(_LIST_ENTRY *a1, _QWORD *a2, __int64 a3)
{
  __int64 v5; // rsi
  _LIST_ENTRY *v6; // r15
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
  _LIST_ENTRY *Flink; // [rsp+90h] [rbp-58h]
  _LIST_ENTRY *v21; // [rsp+98h] [rbp-50h]
  RTL_BITMAP BitMapHeader; // [rsp+A0h] [rbp-48h] BYREF
  unsigned int v24; // [rsp+108h] [rbp+20h]
  unsigned int v25; // [rsp+108h] [rbp+20h]

  Flink = a1[6].Flink;
  v21 = Flink[13].Flink;
  v5 = (__int64)v21;
  v6 = Flink[3].Flink;
  Bcb = 0LL;
  BitMapBuffer = 0LL;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  LODWORD(BitMapHeader.Buffer) = 0;
  v19 = 0LL;
  v7 = *(_DWORD *)a2;
  v8 = *(_DWORD *)a2 >> 3;
  v16 = *(_DWORD *)a2 & 7;
  v24 = v8 & 0xFFFFF000;
  NtfsAcquireExclusiveScbEx(a1, (__int64)v21, 0);
  v10 = v8;
  if ( v8 >= (__int64)v21[2].Flink )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      (__int64)a1,
      2,
      0xF3002E126CLL,
      v9,
      &v21[11].Flink->Blink,
      (__int64)v21[11].Flink,
      0);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0xF3002E126CLL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x2E126Cu);
    }
    NtfsRaiseStatusInternal(
      (__int64)a1,
      0xC0000032,
      (__int64 *)&v21[11].Flink->Blink,
      (__int64)v21[11].Flink,
      3019372LL);
  }
  if ( ((__int64)v21[12].Flink & 8) != 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      (__int64)a1,
      2,
      0xF4002E127ALL,
      v9,
      &v21[11].Flink->Blink,
      (__int64)v21[11].Flink,
      0);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0xF4002E127ALL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x2E127Au);
    }
    NtfsRaiseStatusInternal(
      (__int64)a1,
      0xC0000032,
      (__int64 *)&v21[11].Flink->Blink,
      (__int64)v21[11].Flink,
      3019386LL);
  }
  v11 = (v8 + 4) & 0xFFFFFFFC;
  v12 = v8 & 0xFFFFF000;
  v25 = v11 - v24;
  NtfsPinStream((__int64)a1, (__int64)v21, (LARGE_INTEGER)v12, v25, &Bcb, (PVOID *)&BitMapBuffer);
  RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, 8 * v25);
  BitMapBuffer = (PULONG)((char *)BitMapBuffer + ((v7 >> 3) & 0xFFF));
  v12 *= 8;
  v13 = NtfsAddDeallocatedRecords((__int64)Flink, (__int64)Flink[3].Flink, v12, 0, (__int64)&BitMapHeader);
  v15 = v13;
  v14 = v7 - v12;
  if ( !_bittest64((const signed __int64 *)BitMapHeader.Buffer, v14) )
  {
    v19 = v14 | 0x100000000LL;
    NtfsWriteLog((__int64)a1, v5, Bcb, 21, (unsigned __int64 *)&v19, 8, 22, (unsigned __int64 *)&v19, 8, v10, 0, 0, v25);
    *(_BYTE *)BitMapBuffer |= BitMask[v16];
    if ( LODWORD(v6[37].Flink) != -1 )
    {
      --HIDWORD(v6[37].Flink);
    }
    *(_DWORD *)(a3 + 12) |= 1u;
    *(_QWORD *)(a3 + 88) |= 0x8000000uLL;
    *(_QWORD *)(a3 + 96) |= 0x400000uLL;
    NtfsRepairLogAddMsg(a3, 0x61B2u, L"%I64x", *a2);
    v13 = v15;
  }
  if ( v13 )
  {
    NtfsFreeBitmapBuffer((__int64)a1, (__int64)&BitMapHeader);
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v5 + 176), 0);
}
