/*
 * XREFs of NtOfsReadRecords @ 0x1C01447DC
 * Callers:
 *     NtfsRepairObjectId @ 0x1C00594E0 (NtfsRepairObjectId.c)
 *     NtOfsLookupSecurityDescriptorInIndex @ 0x1C0144570 (NtOfsLookupSecurityDescriptorInIndex.c)
 *     NtfsQueryFsControlInfo @ 0x1C0189800 (NtfsQueryFsControlInfo.c)
 *     NtfsGetNextViewEntry @ 0x1C01A7F98 (NtfsGetNextViewEntry.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C0251DD4 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteQuotaIndices @ 0x1C02525D4 (NtfsDeleteQuotaIndices.c)
 *     NtfsDeleteUnusedIds @ 0x1C0252BC0 (NtfsDeleteUnusedIds.c)
 *     NtfsFsQuotaQueryInfo @ 0x1C02530D0 (NtfsFsQuotaQueryInfo.c)
 *     NtfsVerifyOwnerIndex @ 0x1C02560AC (NtfsVerifyOwnerIndex.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireSharedFcb @ 0x1C000E510 (NtfsAcquireSharedFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0037B40 (memmove.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsReinitializeIndexContext @ 0x1C00F7B10 (NtfsReinitializeIndexContext.c)
 *     FindNextIndexEntry @ 0x1C00FBD60 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00FC190 (FindFirstIndexEntry.c)
 */

__int64 __fastcall NtOfsReadRecords(
        _DWORD *a1,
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
  unsigned int v19; // r8d
  unsigned __int16 *v20; // rax
  __int64 v21; // rax
  char *v22; // r9
  unsigned int v23; // ecx
  void *v24; // rcx
  __int64 v26; // [rsp+40h] [rbp-58h] BYREF
  unsigned int v27; // [rsp+48h] [rbp-50h]
  _QWORD *v28; // [rsp+50h] [rbp-48h]
  char v30; // [rsp+B0h] [rbp+18h]
  unsigned int v32; // [rsp+C0h] [rbp+28h]
  unsigned int v33; // [rsp+C0h] [rbp+28h]
  unsigned int v34; // [rsp+C0h] [rbp+28h]
  unsigned __int16 *v35; // [rsp+C8h] [rbp+30h]
  PVOID v36; // [rsp+C8h] [rbp+30h]
  unsigned int v37; // [rsp+E0h] [rbp+48h]
  char *v38; // [rsp+E8h] [rbp+50h]

  v11 = a2;
  v13 = 0;
  LOBYTE(v26) = 0;
  v14 = 0;
  HIDWORD(v26) = 0;
  v15 = 0;
  v30 = 0;
  if ( !*(_QWORD *)a3 )
  {
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x190uLL, 0x7646744Eu);
    *(_QWORD *)a3 = PoolWithTag;
    memset(PoolWithTag, 0, 0x170uLL);
    *((_QWORD *)PoolWithTag + 12) = PoolWithTag + 112;
    *((_WORD *)PoolWithTag + 164) = 3;
    *(_QWORD *)(*(_QWORD *)a3 + 376LL) = *(_QWORD *)a3 + 388LL;
    *(_DWORD *)(*(_QWORD *)a3 + 368LL) = 0;
    *(_DWORD *)(*(_QWORD *)a3 + 384LL) = 12;
  }
  v17 = *(_QWORD **)a3;
  v28 = v17;
  v17[42] = a5;
  v17[43] = a6;
  NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(v11 + 176), v11, 0);
  if ( a4 )
  {
    FindFirstIndexEntry(a1, v11, a4, (__int64)v17);
    goto LABEL_5;
  }
  if ( *(_DWORD *)(*(_QWORD *)a3 + 368LL) )
  {
LABEL_5:
    while ( v14 <= *a7 )
    {
      if ( FindNextIndexEntry((__int64)a1, a2, 0LL, 1, 0, (__int64)v17, v30, &v26) )
      {
        if ( v14 == *a7 )
          break;
        v30 = 1;
        v20 = *(unsigned __int16 **)(v17[38] + 24LL);
        v35 = v20;
        v32 = v20[5];
        if ( v32 > a9 )
          break;
        memmove(a10, v20 + 8, v20[5]);
        *((_QWORD *)a8 + 1) = a10;
        *a8 = v32;
        v21 = (v32 + 3) & 0xFFFFFFFC;
        v22 = &a10[v21];
        v38 = &a10[v21];
        v37 = a9 - v21;
        v27 = v37;
        v33 = v35[1];
        if ( v33 > v37 )
          break;
        memmove(v22, (char *)v35 + *v35, v35[1]);
        *((_QWORD *)a8 + 3) = v38;
        a8[4] = v33;
        v23 = (v33 + 3) & 0xFFFFFFFC;
        a10 = &v38[v23];
        a9 = v37 - v23;
        v27 = a9;
        if ( *a8 > *(_DWORD *)(*(_QWORD *)a3 + 384LL) )
        {
          v34 = (*a8 + 19) & 0xFFFFFFFC;
          v36 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v34, 0x7646744Eu);
          v24 = *(void **)(*(_QWORD *)a3 + 376LL);
          if ( v24 != (void *)(*(_QWORD *)a3 + 388LL) )
            ExFreePoolWithTag(v24, 0);
          *(_QWORD *)(*(_QWORD *)a3 + 376LL) = v36;
          *(_DWORD *)(*(_QWORD *)a3 + 384LL) = v34;
        }
        memmove(*(void **)(*(_QWORD *)a3 + 376LL), *((const void **)a8 + 1), *a8);
        *(_DWORD *)(*(_QWORD *)a3 + 368LL) = *a8;
        a8 += 8;
        HIDWORD(v26) = ++v14;
      }
      else
      {
        if ( !(_BYTE)v26 )
        {
          *(_DWORD *)(*(_QWORD *)a3 + 368LL) = 0;
          if ( v14 || !a4 )
          {
            v15 = -1073741197;
            if ( NtfsStatusDebugFlags )
            {
              v19 = 2951086;
              goto LABEL_11;
            }
          }
          else
          {
            v15 = -1073741198;
            if ( NtfsStatusDebugFlags )
            {
              v19 = 2951082;
LABEL_11:
              NtfsStatusTraceAndDebugInternal(0LL, v15, v19);
            }
          }
          v14 = HIDWORD(v26);
          break;
        }
        NtfsReinitializeIndexContext((__int64)a1, (__int64)v17);
        FindFirstIndexEntry(a1, a2, *(_QWORD *)a3 + 368LL, (__int64)v17);
        v30 = 1;
      }
    }
    v11 = a2;
  }
  else
  {
    v15 = -1073741197;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000273, 0x2D0767u);
    v14 = HIDWORD(v26);
  }
  NtfsReinitializeIndexContext((__int64)a1, (__int64)v17);
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v11 + 176), 0);
  *a7 = v14;
  if ( !v14 )
    return v15;
  return v13;
}
