/*
 * XREFs of NtOfsReadRecords
 * Callers:
 *     NtfsClearAndVerifyQuotaIndex
 *     NtfsDeleteQuotaIndices
 *     NtfsDeleteUnusedIds
 *     NtfsFsQuotaQueryInfo
 *     NtfsGetNextViewEntry
 *     NtfsQueryFsControlInfo
 *     NtfsRepairObjectId
 *     NtfsVerifyOwnerIndex
 *     NtOfsLookupSecurityDescriptorInIndex
 * Callees:
 *     FindFirstIndexEntry
 *     FindNextIndexEntry
 *     memmove
 *     memset
 *     NtfsAcquireSharedFcb
 *     NtfsReinitializeIndexContext
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtOfsReadRecords(
        _LIST_ENTRY *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        unsigned int *a7,
        unsigned int *a8,
        unsigned int a9,
        char *a10)
{
  __int64 v11; // r13
  unsigned int v13; // edi
  unsigned int v14; // r14d
  unsigned int v15; // esi
  char *PoolWithTag; // rbx
  _QWORD *v17; // rbx
  __int64 v18; // r9
  unsigned int v20; // r8d
  unsigned __int16 *v21; // rax
  __int64 v22; // rax
  char *v23; // r9
  unsigned int v24; // ecx
  void *v25; // rcx
  __int64 v27; // [rsp+40h] [rbp-58h] BYREF
  unsigned int v28; // [rsp+48h] [rbp-50h]
  _QWORD *v29; // [rsp+50h] [rbp-48h]
  char v31; // [rsp+B0h] [rbp+18h]
  unsigned int v33; // [rsp+C0h] [rbp+28h]
  unsigned int v34; // [rsp+C0h] [rbp+28h]
  unsigned int v35; // [rsp+C0h] [rbp+28h]
  unsigned __int16 *v36; // [rsp+C8h] [rbp+30h]
  PVOID v37; // [rsp+C8h] [rbp+30h]
  unsigned int v38; // [rsp+E0h] [rbp+48h]
  char *v39; // [rsp+E8h] [rbp+50h]

  v11 = a2;
  v13 = 0;
  LOBYTE(v27) = 0;
  v14 = 0;
  HIDWORD(v27) = 0;
  v15 = 0;
  v31 = 0;
  if ( !*(_QWORD *)a3 )
  {
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x190uLL, 'vFtN');
    *(_QWORD *)a3 = PoolWithTag;
    memset(PoolWithTag, 0, 0x170uLL);
    *((_QWORD *)PoolWithTag + 12) = PoolWithTag + 112;
    *((_WORD *)PoolWithTag + 164) = 3;
    *(_QWORD *)(*(_QWORD *)a3 + 376LL) = *(_QWORD *)a3 + 388LL;
    *(_DWORD *)(*(_QWORD *)a3 + 368LL) = 0;
    *(_DWORD *)(*(_QWORD *)a3 + 384LL) = 12;
  }
  v17 = *(_QWORD **)a3;
  v29 = v17;
  v17[42] = a5;
  v17[43] = a6;
  NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(v11 + 176), v11, 0);
  if ( a4 )
  {
    FindFirstIndexEntry((__int64)a1, v11, a4, (__int64)v17);
    goto LABEL_5;
  }
  if ( *(_DWORD *)(*(_QWORD *)a3 + 368LL) )
  {
LABEL_5:
    while ( v14 <= *a7 )
    {
      LOBYTE(v18) = 1;
      if ( FindNextIndexEntry(a1, a2, 0LL, v18, 0, (__int64)v17, v31, &v27) )
      {
        if ( v14 == *a7 )
        {
          break;
        }
        v31 = 1;
        v21 = *(unsigned __int16 **)(v17[38] + 24LL);
        v36 = v21;
        v33 = v21[5];
        if ( v33 > a9 )
        {
          break;
        }
        memmove(a10, v21 + 8, v21[5]);
        *((_QWORD *)a8 + 1) = a10;
        *a8 = v33;
        v22 = (v33 + 3) & 0xFFFFFFFC;
        v23 = &a10[v22];
        v39 = &a10[v22];
        v38 = a9 - v22;
        v28 = v38;
        v34 = v36[1];
        if ( v34 > v38 )
        {
          break;
        }
        memmove(v23, (char *)v36 + *v36, v36[1]);
        *((_QWORD *)a8 + 3) = v39;
        a8[4] = v34;
        v24 = (v34 + 3) & 0xFFFFFFFC;
        a10 = &v39[v24];
        a9 = v38 - v24;
        v28 = a9;
        if ( *a8 > *(_DWORD *)(*(_QWORD *)a3 + 384LL) )
        {
          v35 = (*a8 + 19) & 0xFFFFFFFC;
          v37 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v35, 'vFtN');
          v25 = *(void **)(*(_QWORD *)a3 + 376LL);
          if ( v25 != (void *)(*(_QWORD *)a3 + 388LL) )
          {
            ExFreePoolWithTag(v25, 0);
          }
          *(_QWORD *)(*(_QWORD *)a3 + 376LL) = v37;
          *(_DWORD *)(*(_QWORD *)a3 + 384LL) = v35;
        }
        memmove(*(void **)(*(_QWORD *)a3 + 376LL), *((const void **)a8 + 1), *a8);
        *(_DWORD *)(*(_QWORD *)a3 + 368LL) = *a8;
        a8 += 8;
        HIDWORD(v27) = ++v14;
      }
      else
      {
        if ( !(_BYTE)v27 )
        {
          *(_DWORD *)(*(_QWORD *)a3 + 368LL) = 0;
          if ( v14 || !a4 )
          {
            v15 = -1073741197;
            if ( NtfsStatusDebugFlags )
            {
              v20 = 2951086;
              goto LABEL_11;
            }
          }
          else
          {
            v15 = -1073741198;
            if ( NtfsStatusDebugFlags )
            {
              v20 = 2951082;
LABEL_11:
              NtfsStatusTraceAndDebugInternal(0LL, v15, v20);
            }
          }
          v14 = HIDWORD(v27);
          break;
        }
        NtfsReinitializeIndexContext((__int64)a1, (__int64)v17);
        FindFirstIndexEntry((__int64)a1, a2, *(_QWORD *)a3 + 368LL, (__int64)v17);
        v31 = 1;
      }
    }
    v11 = a2;
  }
  else
  {
    v15 = -1073741197;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000273, 0x2D0767u);
    }
    v14 = HIDWORD(v27);
  }
  NtfsReinitializeIndexContext((__int64)a1, (__int64)v17);
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v11 + 176), 0);
  *a7 = v14;
  if ( !v14 )
  {
    return v15;
  }
  return v13;
}
