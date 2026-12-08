/*
 * XREFs of NtfsResidentWrite
 * Callers:
 *     NtfsCommonWrite
 * Callees:
 *     __security_check_cookie
 *     memcmp
 *     memmove
 *     memset
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsChangeAttributeValue
 *     NtfsCleanupAttributeContext
 *     NtfsCleanupTransaction
 *     NtfsLookupInFileRecord
 *     NtfsMapUserBuffer
 *     NtfsMapUserBufferNoRaise
 *     NtfsPinMappedData
 *     NtfsRaiseStatusInternal
 *     NtfsReservedMapBuffer
 *     NtfsReservedUnmapBuffer
 *     NtfsSetBothCacheSizes
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsResidentWrite(
        _LIST_ENTRY *a1,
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
  PVOID v15; // rsi
  __int64 v16; // r9
  __int64 v17; // r9
  unsigned int v18; // r12d
  unsigned int v19; // r8d
  __int64 v20; // rcx
  _LIST_ENTRY *Flink; // rdx
  __int64 v22; // rax
  __int64 v23; // r8
  char v25; // [rsp+51h] [rbp-147h]
  unsigned int v27; // [rsp+68h] [rbp-130h]
  LARGE_INTEGER FileOffset; // [rsp+78h] [rbp-120h] BYREF
  unsigned int v29; // [rsp+80h] [rbp-118h]
  unsigned int v30; // [rsp+84h] [rbp-114h]
  PVOID v31; // [rsp+88h] [rbp-110h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+90h] [rbp-108h] BYREF
  _LIST_ENTRY *v33; // [rsp+A0h] [rbp-F8h]
  __int64 v34; // [rsp+A8h] [rbp-F0h]
  __int64 v35[12]; // [rsp+B0h] [rbp-E8h] BYREF
  _BYTE v36[64]; // [rsp+110h] [rbp-88h] BYREF

  v33 = a1;
  v34 = a2;
  IoStatus.Pointer = (PVOID)a3;
  v29 = a4;
  v30 = a5;
  PoolWithTag = 0LL;
  v31 = 0LL;
  memset(v36, 0, sizeof(v36));
  memset(v35, 0, 0x58uLL);
  v25 = 0;
  v12 = 0;
  FileOffset.QuadPart = a6 + 1;
  if ( (*(_BYTE *)(a6 + 1) & 1) != 0 )
  {
    v13 = NtfsMapUserBufferNoRaise((_IRP *)a2, 32);
  }
  else
  {
    v13 = NtfsMapUserBuffer((_IRP *)a2, 16);
  }
  v15 = v13;
  if ( v13 )
  {
    if ( (*(_BYTE *)FileOffset.QuadPart & 1) == 0 && *(_BYTE *)(a2 + 64) )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, a5, 'WFtN');
      v31 = PoolWithTag;
      memmove(PoolWithTag, v15, a5);
      v15 = PoolWithTag;
    }
  }
  else
  {
    *(_DWORD *)&v36[8] = 64;
    *(_QWORD *)&v36[32] = 0LL;
    *(_QWORD *)&v36[40] = 0x2000LL;
    v15 = NtfsReservedMapBuffer(
            (__int64)&a1[6].Flink[345].Blink,
            *(_MDL **)(a2 + 8),
            (_MDL *)v36,
            0,
            (ULONG)a1[6].Flink[22].Blink);
    v25 = 1;
  }
  v16 = *(unsigned int *)(a3 + 248);
  if ( (_DWORD)v16 != 224 )
  {
    v12 = 1;
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a3 + 176),
            (int *)(*(_QWORD *)(a3 + 176) + 8LL),
            v16,
            (PCUNICODE_STRING)(a3 + 256),
            0LL,
            0,
            0LL,
            0,
            (unsigned __int64)v35)
      && (*(_DWORD *)(a3 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        (__int64)a1,
        2,
        0xA900261629LL,
        v17,
        (_DWORD *)(*(_QWORD *)(a3 + 176) + 8LL),
        *(_QWORD *)(a3 + 176),
        0);
      NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA900261629LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x261629u);
      }
      NtfsRaiseStatusInternal(
        (__int64)a1,
        0xC0000102,
        (__int64 *)(*(_QWORD *)(a3 + 176) + 8LL),
        *(_QWORD *)(a3 + 176),
        2496041LL);
    }
    IoStatus.Pointer = (PVOID)v35[0];
    v27 = *(_DWORD *)(v35[1] + 44);
    if ( (*(_BYTE *)FileOffset.QuadPart & 1) == 0 && a7 )
    {
      NtfsChangeAttributeValue(a1, *(_QWORD *)(a3 + 176), a4, v15, a5, a5 + a4 > *(_DWORD *)(v35[0] + 16), 0, 0, 0, v35);
      NtfsSetBothCacheSizes(
        (__int64)a1,
        *(_FILE_OBJECT **)(*(_QWORD *)(a2 + 184) + 48LL),
        (_CC_FILE_SIZES *)(a3 + 24),
        a3);
    }
    else
    {
      v18 = v30 + v29;
      if ( a8 )
      {
        goto LABEL_17;
      }
      v19 = v30 + v29;
      if ( v18 >= *(_DWORD *)(v35[0] + 16) )
      {
        v19 = *(_DWORD *)(v35[0] + 16);
      }
      if ( memcmp((const void *)(v35[0] + a4 + *(unsigned __int16 *)(v35[0] + 20)), v15, v19 - a4) )
      {
LABEL_17:
        v22 = *(_QWORD *)(a3 + 176);
        if ( v35[6] )
        {
          v23 = *(unsigned int *)(v35[4] + 16);
        }
        else
        {
          v23 = *(unsigned int *)(v22 + 8);
        }
        NtfsPinMappedData(
          (__int64)a1,
          *(_QWORD *)(*(_QWORD *)(v22 + 96) + 48LL),
          (LARGE_INTEGER)(v23 << *(_BYTE *)(*(_QWORD *)(v22 + 96) + 492LL)),
          *(unsigned int *)(*(_QWORD *)(v22 + 96) + 360LL),
          (PVOID *)&v35[2]);
        if ( v18 >= *((_DWORD *)IoStatus.Pointer + 4) )
        {
          v18 = *((_DWORD *)IoStatus.Pointer + 4);
        }
        memmove((char *)IoStatus.Pointer + *((unsigned __int16 *)IoStatus.Pointer + 10) + a4, v15, v18 - a4);
        CcSetDirtyPinnedData((PVOID)v35[2], 0LL);
      }
      NtfsCleanupAttributeContext(v20, v35);
      v12 = 0;
      if ( a8 )
      {
        IoStatus = 0LL;
        FileOffset.QuadPart = 0LL;
        Flink = a1[6].Flink;
        FileOffset.QuadPart = (unsigned __int64)v27 << BYTE4(Flink[30].Blink);
        CcFlushCache(
          (PSECTION_OBJECT_POINTERS)&Flink[3].Flink[17].Blink[1],
          &FileOffset,
          (ULONG)Flink[22].Blink,
          &IoStatus);
        NtfsCleanupTransaction((__int64)a1, IoStatus.Status, 1);
      }
    }
  }
  *(_QWORD *)(a2 + 56) = a5;
  if ( v25 )
  {
    NtfsReservedUnmapBuffer((__int64)&a1[6].Flink[345].Blink, (_MDL *)v36);
  }
  if ( PoolWithTag )
  {
    ExFreePoolWithTag(PoolWithTag, 0);
  }
  if ( v12 )
  {
    NtfsCleanupAttributeContext(v14, v35);
  }
  return 0LL;
}
