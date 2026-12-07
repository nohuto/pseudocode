/*
 * XREFs of NtfsAddTunneledNtfsOnlyName
 * Callers:
 *     NtfsAddNameToParent
 * Callees:
 *     memmove
 *     memset
 *     NtfsAddIndexEntry
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsCreateAttributeWithValue
 *     NtfsFindIndexEntry
 *     NtfsLookupInFileRecord
 *     NtfsPinMappedData
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteLog
 */

char __fastcall NtfsAddTunneledNtfsOnlyName(_LIST_ENTRY *a1, __int64 a2, __int64 a3, unsigned __int16 *a4, char *a5)
{
  __int64 v7; // r13
  char v9; // r15
  char *PoolWithTag; // rsi
  char *v11; // r15
  unsigned int *v12; // r14
  __int64 v13; // r9
  __int64 v14; // r8
  LARGE_INTEGER *v15; // r13
  __int64 v16; // rdx
  __int64 v17; // rcx
  PVOID v18; // rcx
  __int64 v20; // [rsp+78h] [rbp-90h] BYREF
  unsigned int *v21[12]; // [rsp+80h] [rbp-88h] BYREF
  PVOID Bcb; // [rsp+128h] [rbp+20h] BYREF

  v7 = a2;
  v9 = 0;
  memset(v21, 0, 0x58uLL);
  Bcb = 0LL;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), *a4 + 66LL, 'AFtN');
  memmove(PoolWithTag + 66, *((const void **)a4 + 1), *a4);
  PoolWithTag[64] = *a4 >> 1;
  *(_QWORD *)PoolWithTag = *(_QWORD *)(*(_QWORD *)(v7 + 176) + 8LL);
  PoolWithTag[65] = 1;
  *(_OWORD *)(PoolWithTag + 8) = *(_OWORD *)(a3 + 128);
  *(_OWORD *)(PoolWithTag + 24) = *(_OWORD *)(a3 + 144);
  *(_OWORD *)(PoolWithTag + 40) = *(_OWORD *)(a3 + 160);
  *((_QWORD *)PoolWithTag + 7) = *(_QWORD *)(a3 + 176);
  if ( !(unsigned __int8)NtfsFindIndexEntry(a1, v7, (__int64)PoolWithTag, 1u, 0LL, &Bcb, &v20, 0LL) )
  {
    memmove(PoolWithTag + 66, *((const void **)a4 + 1), *a4);
    v11 = a5;
    if ( !*a5 && *a4 > 0xC8u )
    {
      v12 = (unsigned int *)(a3 + 8);
      if ( !NtfsLookupInFileRecord(a1, a3, (int *)(a3 + 8), 16LL, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v21) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x5F000364A0LL, v13, (_DWORD *)(a3 + 8), a3, 0);
        NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x5F000364A0LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x364A0u);
        }
        NtfsRaiseStatusInternal((__int64)a1, 0xC0000102, (__int64 *)(a3 + 8), a3, 222368LL);
      }
      if ( v21[6] )
      {
        v14 = v21[4][4];
      }
      else
      {
        v14 = *v12;
      }
      NtfsPinMappedData(
        (__int64)a1,
        *(_QWORD *)(*(_QWORD *)(a3 + 96) + 48LL),
        (LARGE_INTEGER)(v14 << *(_BYTE *)(*(_QWORD *)(a3 + 96) + 492LL)),
        *(unsigned int *)(*(_QWORD *)(a3 + 96) + 360LL),
        (PVOID *)&v21[2]);
      v15 = (LARGE_INTEGER *)v21[1];
      if ( v21[6] )
      {
        v16 = v21[4][4];
      }
      else
      {
        v16 = *v12;
      }
      v15[1] = NtfsWriteLog(
                 (__int64)a1,
                 *(_QWORD *)(*(_QWORD *)(a3 + 96) + 48LL),
                 v21[2],
                 2,
                 (unsigned __int64 *)v21[1],
                 v21[1][6],
                 0,
                 0LL,
                 0,
                 v16 << *(_BYTE *)(*(_QWORD *)(a3 + 96) + 492LL),
                 0,
                 0,
                 *(_DWORD *)(*(_QWORD *)(a3 + 96) + 360LL));
      *v11 = 1;
      NtfsCleanupAttributeContext(v17, v21);
      memset(v21, 0, 0x58uLL);
      v7 = a2;
    }
    NtfsCreateAttributeWithValue(
      (__int64)a1,
      a3,
      0x30u,
      0LL,
      PoolWithTag,
      2 * (unsigned __int8)PoolWithTag[64] + 66,
      0,
      (__int64)PoolWithTag,
      *v11,
      v21);
    NtfsAddIndexEntry(
      (__int64)a1,
      v7,
      (__int64)PoolWithTag,
      2 * (unsigned __int8)PoolWithTag[64] + 66,
      (_QWORD *)(a3 + 8),
      0LL,
      0LL);
    v9 = 1;
  }
  ExFreePoolWithTag(PoolWithTag, 0);
  v18 = Bcb;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
  }
  NtfsCleanupAttributeContext((__int64)v18, v21);
  return v9;
}
