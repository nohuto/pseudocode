/*
 * XREFs of NtfsAddAllocationForResidentWrite
 * Callers:
 *     NtfsCommonWrite
 * Callees:
 *     memcmp
 *     memmove
 *     memset
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsChangeAttributeValue
 *     NtfsCleanupAttributeContext
 *     NtfsConvertToNonresident
 *     NtfsLookupInFileRecord
 *     NtfsMapUserBufferNoRaise
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

char __fastcall NtfsAddAllocationForResidentWrite(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        SIZE_T NumberOfBytes,
        char a7,
        char a8)
{
  char v11; // di
  char v12; // r13
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // eax
  PVOID v17; // rsi
  PVOID PoolWithTag; // rbx
  int v19; // eax
  __int64 v21; // [rsp+50h] [rbp-A8h]
  __int64 v22; // [rsp+60h] [rbp-98h]
  int v23[24]; // [rsp+70h] [rbp-88h] BYREF

  v11 = 0;
  v12 = 0;
  memset(v23, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(
          (_LIST_ENTRY *)a1,
          *(_QWORD *)(a4 + 176),
          (int *)(*(_QWORD *)(a4 + 176) + 8LL),
          *(unsigned int *)(a4 + 248),
          (PCUNICODE_STRING)(a4 + 256),
          0LL,
          0,
          0LL,
          0,
          (unsigned __int64)v23)
    && (*(_DWORD *)(a4 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      0xA9002616FELL,
      v13,
      (_DWORD *)(*(_QWORD *)(a4 + 176) + 8LL),
      *(_QWORD *)(a4 + 176),
      0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9002616FELL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x2616FEu);
    }
    NtfsRaiseStatusInternal(a1, 0xC0000102, (__int64 *)(*(_QWORD *)(a4 + 176) + 8LL), *(_QWORD *)(a4 + 176), 2496254LL);
  }
  v14 = *(_QWORD *)v23;
  v21 = *(_QWORD *)v23;
  v22 = *(_QWORD *)v23;
  if ( (unsigned int)NumberOfBytes + a5 > *(_DWORD *)(*(_QWORD *)(a1 + 96) + 360LL)
                                        + ((*(_DWORD *)(*(_QWORD *)v23 + 16LL) + 7) & 0xFFFFFFF8)
                                        - *(_DWORD *)(*(_QWORD *)&v23[2] + 24LL) )
  {
    if ( (*(_DWORD *)(a2 + 16) & 2) == 0 )
    {
      v19 = *(_DWORD *)(a1 + 12);
      if ( (v19 & 0x100) == 0 )
      {
        if ( *(_QWORD *)(a4 + 16) )
        {
          *(_DWORD *)(a1 + 12) = v19 | 0x100;
          if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a4 + 176) + 112LL)) )
          {
            NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 2496307LL);
          }
          v14 = v21;
        }
      }
    }
    if ( a7 || (*(_DWORD *)(a1 + 12) & 8) != 0 )
    {
      v11 = 1;
    }
    NtfsConvertToNonresident(a1, *(_QWORD *)(a4 + 176), v14, v11, v23);
    v12 = 1;
  }
  else
  {
    NtfsChangeAttributeValue(
      (_LIST_ENTRY *)a1,
      *(_QWORD *)(a4 + 176),
      a5 + NumberOfBytes,
      0LL,
      0,
      1,
      0,
      0,
      0,
      (__int64 *)v23);
    v15 = ((_DWORD)a5 + (_DWORD)NumberOfBytes + 7) & 0xFFFFFFF8;
    v16 = *(_DWORD *)(a4 + 192);
    if ( (v16 & 0x20000) != 0 && *(_QWORD *)(a4 + 24) > v15 && *(_QWORD *)(a4 + 448) > v15 )
    {
      if ( (v16 & 0x200) != 0 )
      {
        v21 = v22;
        v12 = 0;
      }
      *(_QWORD *)(a4 + 448) = v15;
    }
    *(_QWORD *)(a4 + 24) = v15;
    *(_QWORD *)(a4 + 456) = v15;
    if ( (*(_DWORD *)(a1 + 12) & 8) == 0 && !a8 )
    {
      v17 = NtfsMapUserBufferNoRaise((_IRP *)a2, 16);
      if ( v17 )
      {
        PoolWithTag = 0LL;
        if ( (*(_DWORD *)(a2 + 16) & 2) == 0 && *(_BYTE *)(a2 + 64) )
        {
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, (unsigned int)NumberOfBytes, 'WFtN');
          if ( memcmp(PoolWithTag, v17, (unsigned int)NumberOfBytes) )
          {
            memmove(PoolWithTag, v17, (unsigned int)NumberOfBytes);
          }
          v17 = PoolWithTag;
        }
        memmove((void *)(a5 + v21 + *(unsigned __int16 *)(v21 + 20)), v17, (unsigned int)NumberOfBytes);
        if ( PoolWithTag )
        {
          ExFreePoolWithTag(PoolWithTag, 0);
        }
      }
    }
  }
  NtfsCleanupAttributeContext(v15, v23);
  return v12;
}
