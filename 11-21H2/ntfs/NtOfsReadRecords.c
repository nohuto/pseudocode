/*
 * XREFs of NtOfsReadRecords @ 0x1C0131DD0
 * Callers:
 *     NtfsRepairObjectId @ 0x1C00571B0 (NtfsRepairObjectId.c)
 *     NtOfsLookupSecurityDescriptorInIndex @ 0x1C0131B10 (NtOfsLookupSecurityDescriptorInIndex.c)
 *     NtfsQueryFsControlInfo @ 0x1C0188770 (NtfsQueryFsControlInfo.c)
 *     NtfsGetNextViewEntry @ 0x1C01A0870 (NtfsGetNextViewEntry.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C0248944 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteQuotaIndices @ 0x1C0249134 (NtfsDeleteQuotaIndices.c)
 *     NtfsDeleteUnusedIds @ 0x1C0249704 (NtfsDeleteUnusedIds.c)
 *     NtfsFsQuotaQueryInfo @ 0x1C0249E3C (NtfsFsQuotaQueryInfo.c)
 *     NtfsVerifyOwnerIndex @ 0x1C024CFBC (NtfsVerifyOwnerIndex.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C0009BE0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     FindNextIndexEntry @ 0x1C00EE960 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00EEDB0 (FindFirstIndexEntry.c)
 *     NtfsReinitializeIndexContext @ 0x1C0132228 (NtfsReinitializeIndexContext.c)
 */

__int64 __fastcall NtOfsReadRecords(
        _DWORD *a1,
        __int64 a2,
        __int64 *a3,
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
  _QWORD *v16; // rbx
  char *PoolWithTag; // rbx
  unsigned int v19; // r8d
  unsigned __int16 *v20; // rax
  __int64 v21; // rax
  char *v22; // r9
  unsigned int v23; // ecx
  __int64 v24; // rcx
  unsigned int v25; // eax
  __int64 v26; // rdx
  void *v27; // rcx
  char v29; // [rsp+40h] [rbp-58h] BYREF
  int v30; // [rsp+44h] [rbp-54h]
  unsigned int v31; // [rsp+48h] [rbp-50h]
  _QWORD *v32; // [rsp+50h] [rbp-48h]
  char v34; // [rsp+B0h] [rbp+18h]
  unsigned int v36; // [rsp+C0h] [rbp+28h]
  unsigned int v37; // [rsp+C0h] [rbp+28h]
  unsigned int v38; // [rsp+C0h] [rbp+28h]
  unsigned __int16 *v39; // [rsp+C8h] [rbp+30h]
  PVOID v40; // [rsp+C8h] [rbp+30h]
  unsigned int v41; // [rsp+E0h] [rbp+48h]
  char *v42; // [rsp+E8h] [rbp+50h]

  v11 = a2;
  v13 = 0;
  v29 = 0;
  v14 = 0;
  v30 = 0;
  v15 = 0;
  v34 = 0;
  v16 = (_QWORD *)*a3;
  if ( !*a3 )
  {
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x190uLL, 0x7646744Eu);
    *a3 = (__int64)PoolWithTag;
    memset(PoolWithTag, 0, 0x170uLL);
    *((_QWORD *)PoolWithTag + 12) = PoolWithTag + 112;
    *((_WORD *)PoolWithTag + 164) = 3;
    *(_QWORD *)(*a3 + 376) = *a3 + 388;
    *(_DWORD *)(*a3 + 368) = 0;
    *(_DWORD *)(*a3 + 384) = 12;
    v16 = (_QWORD *)*a3;
  }
  v32 = v16;
  v16[42] = a5;
  v16[43] = a6;
  NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(v11 + 176), v11, 0);
  if ( a4 )
  {
    FindFirstIndexEntry(a1, v11, a4, (__int64)v16);
    goto LABEL_5;
  }
  if ( *(_DWORD *)(*a3 + 368) )
  {
LABEL_5:
    while ( v14 <= *a7 )
    {
      if ( FindNextIndexEntry((__int64)a1, a2, 0LL, 1, 0, (__int64)v16, v34, &v29) )
      {
        if ( v14 == *a7 )
          break;
        v34 = 1;
        v20 = *(unsigned __int16 **)(v16[38] + 24LL);
        v39 = v20;
        v36 = v20[5];
        if ( v36 > a9 )
          break;
        memmove(a10, v20 + 8, v20[5]);
        *((_QWORD *)a8 + 1) = a10;
        *a8 = v36;
        v21 = (v36 + 3) & 0xFFFFFFFC;
        v22 = &a10[v21];
        v42 = &a10[v21];
        v41 = a9 - v21;
        v31 = v41;
        v37 = v39[1];
        if ( v37 > v41 )
          break;
        memmove(v22, (char *)v39 + *v39, v39[1]);
        *((_QWORD *)a8 + 3) = v42;
        a8[4] = v37;
        v23 = (v37 + 3) & 0xFFFFFFFC;
        a10 = &v42[v23];
        a9 = v41 - v23;
        v31 = a9;
        v24 = *a3;
        v25 = *a8;
        if ( *a8 > *(_DWORD *)(*a3 + 384) )
        {
          v38 = (v25 + 19) & 0xFFFFFFFC;
          v40 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v38, 0x7646744Eu);
          v26 = *a3;
          v27 = *(void **)(*a3 + 376);
          if ( v27 != (void *)(*a3 + 388) )
          {
            ExFreePoolWithTag(v27, 0);
            v26 = *a3;
          }
          *(_QWORD *)(v26 + 376) = v40;
          *(_DWORD *)(*a3 + 384) = v38;
          v25 = *a8;
          v24 = *a3;
        }
        memmove(*(void **)(v24 + 376), *((const void **)a8 + 1), v25);
        *(_DWORD *)(*a3 + 368) = *a8;
        a8 += 8;
        v30 = ++v14;
      }
      else
      {
        if ( !v29 )
        {
          *(_DWORD *)(*a3 + 368) = 0;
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
          v14 = v30;
          break;
        }
        NtfsReinitializeIndexContext(a1, v16);
        FindFirstIndexEntry(a1, a2, *a3 + 368, (__int64)v16);
        v34 = 1;
      }
    }
    v11 = a2;
  }
  else
  {
    v15 = -1073741197;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000273, 0x2D0767u);
    v14 = v30;
  }
  NtfsReinitializeIndexContext(a1, v16);
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v11 + 176), 0);
  *a7 = v14;
  if ( !v14 )
    return v15;
  return v13;
}
