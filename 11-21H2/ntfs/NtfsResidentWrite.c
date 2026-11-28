/*
 * XREFs of NtfsResidentWrite @ 0x1C001C0EC
 * Callers:
 *     NtfsCommonWrite @ 0x1C0020160 (NtfsCommonWrite.c)
 * Callees:
 *     NtfsSetBothCacheSizes @ 0x1C00059FC (NtfsSetBothCacheSizes.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsMapUserBuffer @ 0x1C0009B6C (NtfsMapUserBuffer.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsMapUserBufferNoRaise @ 0x1C001D26C (NtfsMapUserBufferNoRaise.c)
 *     NtfsCleanupTransaction @ 0x1C001F490 (NtfsCleanupTransaction.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memcmp @ 0x1C0038290 (memcmp.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsReservedMapBuffer @ 0x1C004F88C (NtfsReservedMapBuffer.c)
 *     NtfsReservedUnmapBuffer @ 0x1C004F91C (NtfsReservedUnmapBuffer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPinMappedData @ 0x1C00E73B8 (NtfsPinMappedData.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsChangeAttributeValue @ 0x1C01243F0 (NtfsChangeAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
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
  unsigned int v18; // ecx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // rax
  __int64 v23; // r8
  unsigned int v24; // ecx
  int v26; // [rsp+28h] [rbp-170h]
  int v27; // [rsp+30h] [rbp-168h]
  int v28; // [rsp+38h] [rbp-160h]
  int v29; // [rsp+40h] [rbp-158h]
  __int16 v30; // [rsp+50h] [rbp-148h]
  unsigned int v32; // [rsp+68h] [rbp-130h]
  LARGE_INTEGER FileOffset; // [rsp+78h] [rbp-120h] BYREF
  PVOID v34; // [rsp+80h] [rbp-118h]
  __int64 v35; // [rsp+88h] [rbp-110h]
  __int64 v36; // [rsp+90h] [rbp-108h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+98h] [rbp-100h] BYREF
  _QWORD v38[12]; // [rsp+B0h] [rbp-E8h] BYREF
  _QWORD v39[8]; // [rsp+110h] [rbp-88h] BYREF

  v36 = a1;
  FileOffset.QuadPart = a2;
  v35 = a3;
  IoStatus.Pointer = (PVOID)a3;
  PoolWithTag = 0LL;
  v34 = 0LL;
  memset(v39, 0, sizeof(v39));
  memset(v38, 0, 0x58uLL);
  HIBYTE(v30) = 0;
  v12 = 0;
  if ( (*(_BYTE *)(a6 + 1) & 1) != 0 )
    v13 = (PVOID)NtfsMapUserBufferNoRaise(a2, 32LL);
  else
    v13 = NtfsMapUserBuffer(a2, 16);
  v15 = (__int64)v13;
  if ( v13 )
  {
    if ( (*(_BYTE *)(a6 + 1) & 1) == 0 && *(_BYTE *)(a2 + 64) )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, a5, 0x5746744Eu);
      v34 = PoolWithTag;
      memmove(PoolWithTag, (const void *)v15, a5);
      v15 = (__int64)PoolWithTag;
    }
  }
  else
  {
    LODWORD(v39[1]) = 64;
    v39[4] = 0LL;
    v39[5] = 0x2000LL;
    v15 = NtfsReservedMapBuffer(
            *(_QWORD *)(a1 + 96) + 5512LL,
            *(_QWORD *)(a2 + 8),
            v39,
            0LL,
            *(_DWORD *)(*(_QWORD *)(a1 + 96) + 360LL));
    HIBYTE(v30) = 1;
  }
  if ( *(_DWORD *)(a3 + 248) != 224 )
  {
    v12 = 1;
    LOBYTE(v30) = 1;
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             *(_QWORD *)(a3 + 176),
                             (PCUNICODE_STRING)(a3 + 256),
                             0LL,
                             0,
                             0LL,
                             0,
                             (__int64)v38)
      && (*(_DWORD *)(a3 + 496) & 4) == 0 )
    {
      v15 = 0xA900261623LL;
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2496035, v16, *(_QWORD *)(a3 + 176) + 8LL, *(_QWORD *)(a3 + 176), 0);
      NtfsAttachRepairInfoPriv(a1, 512LL, 0LL, 0xA900261623LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x261623u);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 176) + 8, *(_QWORD *)(a3 + 176), 2496035LL);
      goto LABEL_26;
    }
    v17 = v38[0];
    v35 = v38[0];
    v32 = *(_DWORD *)(v38[1] + 44LL);
    if ( (*(_BYTE *)(a6 + 1) & 1) == 0 && a7 )
    {
LABEL_26:
      LOBYTE(v29) = 0;
      LOBYTE(v28) = 0;
      LOBYTE(v27) = 0;
      LOBYTE(v26) = a5 + a4 > *(_DWORD *)(v17 + 16);
      NtfsChangeAttributeValue(a1, *(_QWORD *)(a3 + 176), a4, v15, a5, v26, v27, v28, v29, v38, v30);
      NtfsSetBothCacheSizes(
        a1,
        *(_FILE_OBJECT **)(*(_QWORD *)(a2 + 184) + 48LL),
        (struct _CC_FILE_SIZES *)(a3 + 24),
        a3);
      goto LABEL_28;
    }
    if ( a8 )
      goto LABEL_17;
    v18 = a5 + a4;
    if ( a5 + a4 >= *(_DWORD *)(v38[0] + 16LL) )
      v18 = *(_DWORD *)(v38[0] + 16LL);
    if ( memcmp((const void *)(v38[0] + a4 + *(unsigned __int16 *)(v38[0] + 20LL)), (const void *)v15, v18 - a4) )
    {
LABEL_17:
      v22 = *((_QWORD *)IoStatus.Pointer + 22);
      if ( v38[6] )
        v23 = *(unsigned int *)(v38[4] + 16LL);
      else
        v23 = *(unsigned int *)(v22 + 8);
      NtfsPinMappedData(
        a1,
        *(_QWORD *)(*(_QWORD *)(v22 + 96) + 48LL),
        v23 << *(_BYTE *)(*(_QWORD *)(v22 + 96) + 492LL),
        *(unsigned int *)(*(_QWORD *)(v22 + 96) + 360LL),
        &v38[2]);
      v24 = a5 + a4;
      if ( a5 + a4 >= *(_DWORD *)(v35 + 16) )
        v24 = *(_DWORD *)(v35 + 16);
      memmove((void *)(v35 + a4 + *(unsigned __int16 *)(v35 + 20)), (const void *)v15, v24 - a4);
      CcSetDirtyPinnedData((PVOID)v38[2], 0LL);
    }
    NtfsCleanupAttributeContext(v19, v38);
    v12 = 0;
    if ( a8 )
    {
      IoStatus = 0LL;
      FileOffset.QuadPart = 0LL;
      v20 = *(_QWORD *)(a1 + 96);
      FileOffset.QuadPart = (unsigned __int64)v32 << *(_BYTE *)(v20 + 492);
      CcFlushCache(
        (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(v20 + 48) + 280LL) + 16LL),
        &FileOffset,
        *(_DWORD *)(v20 + 360),
        &IoStatus);
      LOBYTE(v21) = 1;
      NtfsCleanupTransaction(a1, (unsigned int)IoStatus.Status, v21);
    }
  }
LABEL_28:
  *(_QWORD *)(a2 + 56) = a5;
  if ( HIBYTE(v30) )
    NtfsReservedUnmapBuffer(*(_QWORD *)(a1 + 96) + 5512LL, v39);
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( v12 )
    NtfsCleanupAttributeContext(v14, v38);
  return 0LL;
}
