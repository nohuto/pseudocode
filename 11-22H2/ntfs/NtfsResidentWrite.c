/*
 * XREFs of NtfsResidentWrite @ 0x1C0015790
 * Callers:
 *     NtfsCommonWrite @ 0x1C0010440 (NtfsCommonWrite.c)
 * Callees:
 *     NtfsMapUserBuffer @ 0x1C000E274 (NtfsMapUserBuffer.c)
 *     NtfsCleanupTransaction @ 0x1C000F748 (NtfsCleanupTransaction.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsSetBothCacheSizes @ 0x1C0015DC4 (NtfsSetBothCacheSizes.c)
 *     NtfsMapUserBufferNoRaise @ 0x1C00163E4 (NtfsMapUserBufferNoRaise.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     memcmp @ 0x1C00378D0 (memcmp.c)
 *     memmove @ 0x1C0037B40 (memmove.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsReservedMapBuffer @ 0x1C00524D8 (NtfsReservedMapBuffer.c)
 *     NtfsReservedUnmapBuffer @ 0x1C0052568 (NtfsReservedUnmapBuffer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005AB60 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsPinMappedData @ 0x1C0125DD0 (NtfsPinMappedData.c)
 *     NtfsChangeAttributeValue @ 0x1C012FBE0 (NtfsChangeAttributeValue.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020FB20 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsResidentWrite(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        __int64 a6,
        char a7,
        char a8)
{
  PVOID PoolWithTag; // r14
  char v12; // r12
  PVOID v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rsi
  int v16; // r9d
  __int64 v17; // rdx
  unsigned int v18; // r12d
  unsigned int v19; // r8d
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // r8
  int v25; // [rsp+28h] [rbp-170h]
  int v26; // [rsp+30h] [rbp-168h]
  int v27; // [rsp+38h] [rbp-160h]
  int v28; // [rsp+40h] [rbp-158h]
  __int16 v29; // [rsp+50h] [rbp-148h]
  unsigned int v31; // [rsp+68h] [rbp-130h]
  LARGE_INTEGER FileOffset; // [rsp+78h] [rbp-120h] BYREF
  unsigned int v33; // [rsp+80h] [rbp-118h]
  unsigned int v34; // [rsp+84h] [rbp-114h]
  PVOID v35; // [rsp+88h] [rbp-110h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+90h] [rbp-108h] BYREF
  __int64 v37; // [rsp+A0h] [rbp-F8h]
  __int64 v38; // [rsp+A8h] [rbp-F0h]
  _QWORD v39[12]; // [rsp+B0h] [rbp-E8h] BYREF
  _QWORD v40[8]; // [rsp+110h] [rbp-88h] BYREF

  v37 = a1;
  v38 = a2;
  IoStatus.Pointer = (PVOID)a3;
  v33 = a4;
  v34 = a5;
  PoolWithTag = 0LL;
  v35 = 0LL;
  memset(v40, 0, sizeof(v40));
  memset(v39, 0, 0x58uLL);
  HIBYTE(v29) = 0;
  v12 = 0;
  FileOffset.QuadPart = a6 + 1;
  if ( (*(_BYTE *)(a6 + 1) & 1) != 0 )
    v13 = (PVOID)NtfsMapUserBufferNoRaise(a2, 32LL);
  else
    v13 = NtfsMapUserBuffer(a2, 16);
  v15 = (__int64)v13;
  if ( v13 )
  {
    if ( (*(_BYTE *)FileOffset.QuadPart & 1) == 0 && *(_BYTE *)(a2 + 64) )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, a5, 0x5746744Eu);
      v35 = PoolWithTag;
      memmove(PoolWithTag, (const void *)v15, a5);
      v15 = (__int64)PoolWithTag;
    }
  }
  else
  {
    LODWORD(v40[1]) = 64;
    v40[4] = 0LL;
    v40[5] = 0x2000LL;
    v15 = NtfsReservedMapBuffer(
            *(_QWORD *)(a1 + 96) + 5528LL,
            *(_QWORD *)(a2 + 8),
            v40,
            0LL,
            *(_DWORD *)(*(_QWORD *)(a1 + 96) + 360LL));
    HIBYTE(v29) = 1;
  }
  if ( *(_DWORD *)(a3 + 248) != 224 )
  {
    v12 = 1;
    LOBYTE(v29) = 1;
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             *(_QWORD *)(a3 + 176),
                             (PCUNICODE_STRING)(a3 + 256),
                             0LL,
                             0,
                             0LL,
                             0,
                             (unsigned int)v39)
      && (*(_DWORD *)(a3 + 496) & 4) == 0 )
    {
      v15 = 0xA900261629LL;
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2496041, v16, *(_QWORD *)(a3 + 176) + 8LL, *(_QWORD *)(a3 + 176), 0);
      NtfsAttachRepairInfoPriv(a1, 512LL, 0LL, 0xA900261629LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2496041LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 176) + 8, *(_QWORD *)(a3 + 176), 2496041LL);
      goto LABEL_26;
    }
    v17 = v39[0];
    IoStatus.Pointer = (PVOID)v39[0];
    v31 = *(_DWORD *)(v39[1] + 44LL);
    if ( (*(_BYTE *)FileOffset.QuadPart & 1) == 0 && a7 )
    {
LABEL_26:
      LOBYTE(v28) = 0;
      LOBYTE(v27) = 0;
      LOBYTE(v26) = 0;
      LOBYTE(v25) = a5 + a4 > *(_DWORD *)(v17 + 16);
      NtfsChangeAttributeValue(a1, *(_QWORD *)(a3 + 176), a4, v15, a5, v25, v26, v27, v28, v39, v29);
      NtfsSetBothCacheSizes(a1, *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL), a3 + 24, a3);
      goto LABEL_28;
    }
    v18 = v34 + v33;
    if ( a8 )
      goto LABEL_17;
    v19 = v34 + v33;
    if ( v18 >= *(_DWORD *)(v39[0] + 16LL) )
      v19 = *(_DWORD *)(v39[0] + 16LL);
    if ( memcmp((const void *)(v39[0] + a4 + *(unsigned __int16 *)(v39[0] + 20LL)), (const void *)v15, v19 - a4) )
    {
LABEL_17:
      v22 = *(_QWORD *)(a3 + 176);
      if ( v39[6] )
        v23 = *(unsigned int *)(v39[4] + 16LL);
      else
        v23 = *(unsigned int *)(v22 + 8);
      NtfsPinMappedData(
        a1,
        *(_QWORD *)(*(_QWORD *)(v22 + 96) + 48LL),
        v23 << *(_BYTE *)(*(_QWORD *)(v22 + 96) + 492LL),
        *(unsigned int *)(*(_QWORD *)(v22 + 96) + 360LL),
        &v39[2]);
      if ( v18 >= *((_DWORD *)IoStatus.Pointer + 4) )
        v18 = *((_DWORD *)IoStatus.Pointer + 4);
      memmove((char *)IoStatus.Pointer + *((unsigned __int16 *)IoStatus.Pointer + 10) + a4, (const void *)v15, v18 - a4);
      CcSetDirtyPinnedData((PVOID)v39[2], 0LL);
    }
    NtfsCleanupAttributeContext(v20, v39);
    v12 = 0;
    if ( a8 )
    {
      IoStatus = 0LL;
      FileOffset.QuadPart = 0LL;
      v21 = *(_QWORD *)(a1 + 96);
      FileOffset.QuadPart = (unsigned __int64)v31 << *(_BYTE *)(v21 + 492);
      CcFlushCache(
        (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(v21 + 48) + 280LL) + 16LL),
        &FileOffset,
        *(_DWORD *)(v21 + 360),
        &IoStatus);
      NtfsCleanupTransaction(a1, IoStatus.Status, 1);
    }
  }
LABEL_28:
  *(_QWORD *)(a2 + 56) = a5;
  if ( HIBYTE(v29) )
    NtfsReservedUnmapBuffer(*(_QWORD *)(a1 + 96) + 5528LL, v40);
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( v12 )
    NtfsCleanupAttributeContext(v14, v39);
  return 0LL;
}
