/*
 * XREFs of FindFirstIndexEntry
 * Callers:
 *     NtfsAddIndexEntry
 *     NtfsDeleteIndexEntry
 *     NtfsDoesDirHaveCaseDifferingNames
 *     NtfsFindHighestIndexEntry
 *     NtfsFindIndexEntry
 *     NtfsPushIndexRoot
 *     NtfsRepairRecoverOrphanFile
 *     NtfsRestartIndexEnumeration
 *     NtfsRetrieveOtherFileName
 *     NtfsUpdateFileNameInIndex
 *     NtfsVerifyAndFixFileNameInIndex
 *     NtfsVerifyAndFixFileNamesInIndices
 *     NtfsVerifyFileNameInIndex
 *     NtOfsAddRecords
 *     NtOfsDeleteRecords
 *     NtOfsFindLastRecord
 *     NtOfsFindRecord
 *     NtOfsReadRecords
 *     NtOfsUpdateRecord
 *     TxfCleanTxfDir
 *     TxfClearDir
 *     TxfEnumerateTxfDir
 * Callees:
 *     _guard_dispatch_icall_nop
 *     BinarySearchIndex
 *     ClearFlagInterlocked
 *     memmove
 *     memset
 *     NtfsAttachCorruption_IndexAttribute
 *     NtfsAttachCorruption_IndexOrder
 *     NtfsAttachRepairInfo_IndexCycle
 *     NtfsAttachRepairInfoPriv
 *     NtfsGrowLookupStack
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateIndexScbFromAttribute
 *     PushIndexRoot
 *     ReadIndexBuffer
 */

__int64 __fastcall FindFirstIndexEntry(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v8; // rcx
  _QWORD *v9; // rdx
  __int64 v10; // r14
  __int64 v11; // r15
  unsigned __int64 v12; // rsi
  __int64 v13; // r9
  __int64 result; // rax
  unsigned __int64 v15; // rdx
  __int64 v16; // r9
  unsigned int v17; // ecx
  unsigned int *v18; // rcx
  unsigned __int16 v19; // r15
  char *PoolWithTag; // r14
  void *v21; // rcx
  char *v22; // rcx
  char *v23; // rdx
  unsigned __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 i; // rdi
  __int64 v28; // r8
  _QWORD *v29; // rdx
  unsigned __int64 v30; // rax
  int v31; // [rsp+20h] [rbp-98h]
  __int64 v32; // [rsp+50h] [rbp-68h]
  __int64 v33; // [rsp+58h] [rbp-60h] BYREF
  __int64 v34; // [rsp+60h] [rbp-58h]
  __int64 v35; // [rsp+68h] [rbp-50h] BYREF
  __int64 v36; // [rsp+70h] [rbp-48h]
  _QWORD *v37; // [rsp+C8h] [rbp+10h] BYREF
  __int64 v38; // [rsp+D8h] [rbp+20h]

  if ( !NtfsLookupInFileRecord(
          (_LIST_ENTRY *)a1,
          *(_QWORD *)(a2 + 176),
          (UNICODE_STRING *)(*(_QWORD *)(a2 + 176) + 8LL),
          (UNICODE_STRING *)0x90,
          (PCUNICODE_STRING)(a2 + 256),
          0LL,
          0,
          0LL,
          0,
          a4) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000003A, 0x141541u);
    }
    NtfsRaiseStatusInternal((_LIST_ENTRY *)a1, 0xC000003A, 0LL, 0LL, 1316161LL);
  }
  v8 = *(_QWORD *)(a4 + 8);
  v9 = *(_QWORD **)(a4 + 96);
  *(_QWORD *)(a4 + 88) = *(_QWORD *)(v8 + 8);
  v9[1] = v8;
  v9[4] = -1LL;
  v9[5] = *(_QWORD *)(v8 + 8);
  v10 = *(_QWORD *)a4;
  *(_DWORD *)(a4 + 312) = *(_DWORD *)(a2 + 660);
  *(_QWORD *)(a4 + 320) = v10;
  v11 = v10 + *(unsigned __int16 *)(v10 + 20);
  v37 = v9;
  v38 = v10;
  v32 = v11;
  v9[2] = v11 + 16;
  if ( !*(_DWORD *)(a2 + 720) )
  {
    NtfsUpdateIndexScbFromAttribute((_LIST_ENTRY *)a1, a2, v10, 0);
  }
  if ( a3 )
  {
    v12 = (unsigned __int64)v37;
    v35 = 0LL;
    LODWORD(v36) = 0;
    v33 = 0LL;
    LODWORD(v34) = 0;
    v13 = v37[2] + *(unsigned int *)v37[2];
    if ( (*(_BYTE *)(v13 + 12) & 2) == 0 )
    {
      for ( i = v13 + *(unsigned __int16 *)(v13 + 8); (*(_BYTE *)(i + 12) & 2) == 0; i += *(unsigned __int16 *)(i + 8) )
      {
        if ( (*(_DWORD *)(a2 + 496) & 4) != 0 )
        {
          v36 = i + 16;
          v28 = *(_QWORD *)(a2 + 672);
          LODWORD(v35) = *(unsigned __int16 *)(i + 10);
          v34 = v13 + 16;
          LODWORD(v33) = *(unsigned __int16 *)(v13 + 10);
          if ( (*(unsigned int (__fastcall **)(__int64 *, __int64 *, __int64))(a2 + 664))(&v35, &v33, v28) == -1 )
          {
            NtfsAttachCorruption_IndexOrder(
              a1,
              *(_QWORD *)(a2 + 176) + 8LL,
              0x1810014159ELL,
              0,
              (__int64 *)(*(_QWORD *)(a2 + 176) + 8LL),
              *(_QWORD *)(a2 + 176),
              *(_DWORD *)(a2 + 248),
              *(_WORD *)(a2 + 256) >> 1,
              *(void **)(a2 + 264));
            NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x1810014159ELL);
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x14159Eu);
            }
            NtfsRaiseStatusInternal(
              (_LIST_ENTRY *)a1,
              0xC0000102,
              (__int64 *)(*(_QWORD *)(a2 + 176) + 8LL),
              *(_LIST_ENTRY **)(a2 + 176),
              1316254LL);
          }
        }
        else if ( ((unsigned int (__fastcall *)(_QWORD, _QWORD, __int64))*(&NtfsCompareValues + *(_QWORD *)(a2 + 672)))(
                    *(_QWORD *)(*(_QWORD *)(a2 + 184) + 784LL),
                    *(unsigned int *)(*(_QWORD *)(a2 + 184) + 780LL),
                    i + 16) == -1 )
        {
          NtfsAttachCorruption_IndexOrder(
            a1,
            *(_QWORD *)(a2 + 176) + 8LL,
            0x182001415B8LL,
            0,
            (__int64 *)(*(_QWORD *)(a2 + 176) + 8LL),
            *(_QWORD *)(a2 + 176),
            *(_DWORD *)(a2 + 248),
            *(_WORD *)(a2 + 256) >> 1,
            *(void **)(a2 + 264));
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x182001415B8LL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x1415B8u);
          }
          NtfsRaiseStatusInternal(
            (_LIST_ENTRY *)a1,
            0xC0000102,
            (__int64 *)(*(_QWORD *)(a2 + 176) + 8LL),
            *(_LIST_ENTRY **)(a2 + 176),
            1316280LL);
        }
        v13 = i;
      }
    }
    result = BinarySearchIndex((_LIST_ENTRY *)a1, a2, a4, v12, a3);
    for ( *(_QWORD *)(v12 + 24) = result; (*(_BYTE *)(result + 12) & 1) != 0; *(_QWORD *)(v12 + 24) = result )
    {
      if ( v12 == *(_QWORD *)(a4 + 96) )
      {
        if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 176) + 104LL) + 64LL)) )
        {
          v16 = *(_QWORD *)(a2 + 184);
          if ( (*(_DWORD *)(v16 + 4) & 0x200) == 0 )
          {
            if ( (*(_DWORD *)(a2 + 192) & 0x80) != 0 && (*(_DWORD *)(a1 + 16) & 0x10) != 0
              || (v15 = (unsigned int)(*(_DWORD *)(*(_QWORD *)(a4 + 8) + 28LL) - *(_DWORD *)(*(_QWORD *)(a4 + 8) + 24LL)),
                  v15 < (unsigned __int64)*(unsigned __int16 *)(a2 + 256) + 26) )
            {
              if ( (*(_BYTE *)(v11 + 28) & 1) != 0 && *(_DWORD *)(v10 + 4) >= *(_DWORD *)(v16 + 344) )
              {
                if ( (*(_DWORD *)(a1 + 12) & 0x2000) != 0
                  || (*(_DWORD *)(a2 + 192) & 0x80) != 0 && (*(_DWORD *)(a1 + 16) & 0x10) != 0 )
                {
                  v12 += 64LL;
                  v30 = *(_QWORD *)(a4 + 96) + ((unsigned __int64)*(unsigned __int16 *)(a4 + 328) << 6);
                  v37 = (_QWORD *)v12;
                  if ( v12 >= v30 )
                  {
                    NtfsGrowLookupStack((_LIST_ENTRY *)a1, a2, a4, &v37);
                    v12 = (unsigned __int64)v37;
                  }
                  PushIndexRoot(a1, a2, (_QWORD *)a4);
                  ClearFlagInterlocked((_DWORD *)(a2 + 192), 128);
                  *(_DWORD *)(a1 + 16) &= ~0x10u;
                }
                else
                {
                  *(_DWORD *)(a1 + 4) |= 0x8000u;
                }
              }
            }
          }
        }
      }
      v17 = *(unsigned __int16 *)(a4 + 328);
      v12 += 64LL;
      if ( v12 >= *(_QWORD *)(a4 + 96) + ((unsigned __int64)*(unsigned __int16 *)(a4 + 328) << 6) )
      {
        v19 = *(_WORD *)(a2 + 728);
        if ( v19 <= (unsigned __int16)v17 )
        {
          if ( v17 >= 0x65 )
          {
            NtfsAttachRepairInfo_IndexCycle(a1, v15, (_LIST_ENTRY *)0x16F00141041LL, v16, v31, a2, a4, v12 - 64);
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x141041u);
            }
            NtfsRaiseStatusInternal(
              (_LIST_ENTRY *)a1,
              0xC0000102,
              (__int64 *)(*(_QWORD *)(a2 + 176) + 8LL),
              *(_LIST_ENTRY **)(a2 + 176),
              1314881LL);
          }
          v19 = v17 + 14;
          *(_WORD *)(a2 + 728) = v17 + 14;
        }
        PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned __int64)v19 << 6, 'IFtN');
        memset(PoolWithTag, 0, (unsigned __int64)v19 << 6);
        memmove(PoolWithTag, *(const void **)(a4 + 96), (unsigned __int64)*(unsigned __int16 *)(a4 + 328) << 6);
        v21 = *(void **)(a4 + 96);
        if ( v21 != (void *)(a4 + 112) )
        {
          ExFreePoolWithTag(v21, 0);
        }
        v22 = PoolWithTag + 64;
        v23 = &PoolWithTag[-*(_QWORD *)(a4 + 96)];
        v24 = (unsigned __int64)&PoolWithTag[64 * (unsigned __int64)*(unsigned __int16 *)(a4 + 328)];
        *(_QWORD *)(a4 + 304) += v23;
        v12 += (unsigned __int64)v23;
        *(_QWORD *)(a4 + 104) += v23;
        if ( (unsigned __int64)(PoolWithTag + 64) < v24 )
        {
          do
          {
            v25 = *((_QWORD *)v22 + 6);
            if ( v25 )
            {
              *((_QWORD *)v22 + 6) = &v23[v25];
            }
            v26 = *((_QWORD *)v22 + 7);
            if ( v26 )
            {
              *((_QWORD *)v22 + 7) = &v23[v26];
            }
            v22 += 64;
          }
          while ( v22 < &PoolWithTag[64 * (unsigned __int64)*(unsigned __int16 *)(a4 + 328)] );
        }
        *(_QWORD *)(a4 + 96) = PoolWithTag;
        v10 = v38;
        *(_WORD *)(a4 + 328) = v19;
        v11 = v32;
      }
      ReadIndexBuffer(
        (_LIST_ENTRY *)a1,
        a2,
        *(PVOID *)(*(unsigned __int16 *)(*(_QWORD *)(v12 - 40) + 8LL) + *(_QWORD *)(v12 - 40) - 8LL),
        4LL,
        a4,
        (PVOID *)v12);
      result = BinarySearchIndex((_LIST_ENTRY *)a1, a2, a4, v12, a3);
    }
    *(_QWORD *)(a4 + 304) = v12;
    *(_QWORD *)(a4 + 104) = v12;
    if ( v12 != *(_QWORD *)(a4 + 96) )
    {
      v18 = *(unsigned int **)(v12 + 16);
      result = *v18;
      if ( (*((_BYTE *)v18 + result + 12) & 2) != 0 )
      {
        NtfsAttachCorruption_IndexAttribute(
          a1,
          *(_QWORD *)(a2 + 176) + 8LL,
          0x11D001415EALL,
          0,
          (__int64 *)(*(_QWORD *)(a2 + 176) + 8LL),
          *(_QWORD *)(a2 + 176),
          *(_DWORD *)(a2 + 248),
          *(_WORD *)(a2 + 256) >> 1,
          *(void **)(a2 + 264));
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x11D001415EALL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x1415EAu);
        }
        NtfsRaiseStatusInternal(
          (_LIST_ENTRY *)a1,
          0xC0000102,
          (__int64 *)(*(_QWORD *)(a2 + 176) + 8LL),
          *(_LIST_ENTRY **)(a2 + 176),
          1316330LL);
      }
    }
  }
  else
  {
    v29 = v37;
    result = v37[2];
    v37[3] = result + *(unsigned int *)result;
    *(_QWORD *)(a4 + 304) = v29;
    *(_QWORD *)(a4 + 104) = v29;
  }
  return result;
}
