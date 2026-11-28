/*
 * XREFs of FindFirstIndexEntry @ 0x1C00EEDB0
 * Callers:
 *     NtfsRepairRecoverOrphanFile @ 0x1C005A850 (NtfsRepairRecoverOrphanFile.c)
 *     TxfClearDir @ 0x1C0062128 (TxfClearDir.c)
 *     NtOfsDeleteRecords @ 0x1C00CB474 (NtOfsDeleteRecords.c)
 *     NtOfsFindRecord @ 0x1C00CEE50 (NtOfsFindRecord.c)
 *     NtfsAddIndexEntry @ 0x1C00E4688 (NtfsAddIndexEntry.c)
 *     NtfsDeleteIndexEntry @ 0x1C00E7C44 (NtfsDeleteIndexEntry.c)
 *     NtfsRestartIndexEnumeration @ 0x1C00E9F7C (NtfsRestartIndexEnumeration.c)
 *     NtfsFindIndexEntry @ 0x1C00EB300 (NtfsFindIndexEntry.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00EB4E0 (NtfsRetrieveOtherFileName.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C0122B10 (NtfsUpdateFileNameInIndex.c)
 *     NtOfsAddRecords @ 0x1C01315F4 (NtOfsAddRecords.c)
 *     NtOfsReadRecords @ 0x1C0131DD0 (NtOfsReadRecords.c)
 *     NtfsFindHighestIndexEntry @ 0x1C0192754 (NtfsFindHighestIndexEntry.c)
 *     NtOfsFindLastRecord @ 0x1C01A2ED0 (NtOfsFindLastRecord.c)
 *     TxfCleanTxfDir @ 0x1C01B8F04 (TxfCleanTxfDir.c)
 *     TxfEnumerateTxfDir @ 0x1C01B97BC (TxfEnumerateTxfDir.c)
 *     NtfsDoesDirHaveCaseDifferingNames @ 0x1C021B9B4 (NtfsDoesDirHaveCaseDifferingNames.c)
 *     NtfsPushIndexRoot @ 0x1C024342C (NtfsPushIndexRoot.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C025F4D0 (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C025F954 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsVerifyFileNameInIndex @ 0x1C02624A4 (NtfsVerifyFileNameInIndex.c)
 *     NtOfsUpdateRecord @ 0x1C02946CC (NtOfsUpdateRecord.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C00083C0 (ClearFlagInterlocked.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0038460 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAttachCorruption_IndexOrder @ 0x1C00490D4 (NtfsAttachCorruption_IndexOrder.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     BinarySearchIndex @ 0x1C00EF240 (BinarySearchIndex.c)
 *     ReadIndexBuffer @ 0x1C00EF440 (ReadIndexBuffer.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C010D6D4 (NtfsUpdateIndexScbFromAttribute.c)
 *     PushIndexRoot @ 0x1C0132F44 (PushIndexRoot.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C02068F8 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachRepairInfo_IndexCycle @ 0x1C02077B0 (NtfsAttachRepairInfo_IndexCycle.c)
 *     NtfsGrowLookupStack @ 0x1C0243260 (NtfsGrowLookupStack.c)
 */

__int64 __fastcall FindFirstIndexEntry(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v8; // rcx
  _QWORD *v9; // rsi
  __int64 v10; // r12
  __int64 v11; // r13
  __int64 v12; // r9
  __int64 v13; // rax
  __int64 result; // rax
  unsigned int v15; // ecx
  __int64 v16; // rax
  unsigned int *v17; // rcx
  __int64 v18; // r9
  __int64 i; // rdi
  unsigned __int16 v20; // ax
  SIZE_T v21; // rdi
  char *PoolWithTag; // r13
  __int64 v23; // rax
  char *v24; // rcx
  char *v25; // rdx
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  __int16 v29; // ax
  __int64 v30; // r8
  unsigned __int64 v31; // rax
  int v32; // [rsp+20h] [rbp-88h]
  __int64 v33; // [rsp+50h] [rbp-58h] BYREF
  __int64 v34; // [rsp+58h] [rbp-50h]
  __int64 v35; // [rsp+60h] [rbp-48h] BYREF
  __int64 v36; // [rsp+68h] [rbp-40h]
  _QWORD *v37; // [rsp+B8h] [rbp+10h] BYREF
  __int64 v38; // [rsp+C8h] [rbp+20h]

  if ( !(unsigned __int8)NtfsLookupInFileRecord(
                           (_DWORD)a1,
                           *(_QWORD *)(a2 + 176),
                           (PCUNICODE_STRING)(a2 + 256),
                           0LL,
                           0,
                           0LL,
                           0,
                           a4) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000003A, 0x14152Fu);
    NtfsRaiseStatusInternal((__int64)a1, -1073741766, 0, 0, 1316143LL);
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
  v38 = v11;
  v9[2] = v11 + 16;
  if ( !*(_DWORD *)(a2 + 720) )
    NtfsUpdateIndexScbFromAttribute((int)a1);
  if ( a3 )
  {
    v35 = 0LL;
    LODWORD(v36) = 0;
    v33 = 0LL;
    LODWORD(v34) = 0;
    v12 = v9[2] + *(unsigned int *)v9[2];
    if ( (*(_BYTE *)(v12 + 12) & 2) == 0 )
    {
      for ( i = v12 + *(unsigned __int16 *)(v12 + 8); (*(_BYTE *)(i + 12) & 2) == 0; i += *(unsigned __int16 *)(i + 8) )
      {
        if ( (*(_DWORD *)(a2 + 496) & 4) != 0 )
        {
          v36 = i + 16;
          v30 = *(_QWORD *)(a2 + 672);
          LODWORD(v35) = *(unsigned __int16 *)(i + 10);
          v34 = v12 + 16;
          LODWORD(v33) = *(unsigned __int16 *)(v12 + 10);
          if ( (*(unsigned int (__fastcall **)(__int64 *, __int64 *, __int64))(a2 + 664))(&v35, &v33, v30) == -1 )
          {
            NtfsAttachCorruption_IndexOrder(
              (__int64)a1,
              *(_QWORD *)(a2 + 176) + 8LL,
              1316236,
              0,
              (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
              *(_QWORD *)(a2 + 176),
              *(_DWORD *)(a2 + 248),
              *(_WORD *)(a2 + 256) >> 1,
              *(void **)(a2 + 264));
            NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0x1810014158CLL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x14158Cu);
            NtfsRaiseStatusInternal(
              (__int64)a1,
              -1073741566,
              *(_QWORD *)(a2 + 176) + 8,
              *(_QWORD *)(a2 + 176),
              1316236LL);
          }
        }
        else if ( ((unsigned int (__fastcall *)(_QWORD, _QWORD, __int64))*(&NtfsCompareValues + *(_QWORD *)(a2 + 672)))(
                    *(_QWORD *)(*(_QWORD *)(a2 + 184) + 784LL),
                    *(unsigned int *)(*(_QWORD *)(a2 + 184) + 780LL),
                    i + 16) == -1 )
        {
          NtfsAttachCorruption_IndexOrder(
            (__int64)a1,
            *(_QWORD *)(a2 + 176) + 8LL,
            1316262,
            0,
            (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
            *(_QWORD *)(a2 + 176),
            *(_DWORD *)(a2 + 248),
            *(_WORD *)(a2 + 256) >> 1,
            *(void **)(a2 + 264));
          NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0x182001415A6LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x1415A6u);
          NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 1316262LL);
        }
        v12 = i;
      }
    }
    v13 = BinarySearchIndex((int)a1, a2, a3);
    v9[3] = v13;
    for ( result = *(unsigned __int8 *)(v13 + 12); (result & 1) != 0; result = *(unsigned __int8 *)(v16 + 12) )
    {
      if ( v9 == *(_QWORD **)(a4 + 96) )
      {
        if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 176) + 104LL) + 64LL)) )
        {
          v18 = *(_QWORD *)(a2 + 184);
          if ( (*(_DWORD *)(v18 + 4) & 0x200) == 0
            && ((*(_DWORD *)(a2 + 192) & 0x80) != 0 && (a1[4] & 0x10) != 0
             || (unsigned int)(*(_DWORD *)(*(_QWORD *)(a4 + 8) + 28LL) - *(_DWORD *)(*(_QWORD *)(a4 + 8) + 24LL)) < (unsigned __int64)*(unsigned __int16 *)(a2 + 256) + 26)
            && (*(_BYTE *)(v11 + 28) & 1) != 0
            && *(_DWORD *)(v10 + 4) >= *(_DWORD *)(v18 + 344) )
          {
            if ( (a1[3] & 0x2000) != 0 || (*(_DWORD *)(a2 + 192) & 0x80) != 0 && (a1[4] & 0x10) != 0 )
            {
              v9 += 8;
              v31 = *(_QWORD *)(a4 + 96) + ((unsigned __int64)*(unsigned __int16 *)(a4 + 328) << 6);
              v37 = v9;
              if ( (unsigned __int64)v9 >= v31 )
              {
                NtfsGrowLookupStack(a1, a2, a4, &v37);
                v9 = v37;
              }
              PushIndexRoot((int)a1);
              ClearFlagInterlocked((_DWORD *)(a2 + 192), 128);
              a1[4] &= ~0x10u;
            }
            else
            {
              a1[1] |= 0x8000u;
            }
          }
        }
      }
      v15 = *(unsigned __int16 *)(a4 + 328);
      v9 += 8;
      if ( (unsigned __int64)v9 >= *(_QWORD *)(a4 + 96) + ((unsigned __int64)*(unsigned __int16 *)(a4 + 328) << 6) )
      {
        v20 = *(_WORD *)(a2 + 728);
        LOWORD(v37) = v20;
        if ( v20 <= (unsigned __int16)v15 )
        {
          if ( v15 >= 0x65 )
          {
            NtfsAttachRepairInfo_IndexCycle((int)a1, v32, a2, a4, (__int64)(v9 - 8));
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x14102Fu);
            NtfsRaiseStatusInternal(
              (__int64)a1,
              -1073741566,
              *(_QWORD *)(a2 + 176) + 8,
              *(_QWORD *)(a2 + 176),
              1314863LL);
          }
          v20 = v15 + 14;
          LOWORD(v37) = v15 + 14;
          *(_WORD *)(a2 + 728) = v15 + 14;
        }
        v21 = (unsigned __int64)v20 << 6;
        PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v21, 0x4946744Eu);
        memset(PoolWithTag, 0, v21);
        memmove(PoolWithTag, *(const void **)(a4 + 96), (unsigned __int64)*(unsigned __int16 *)(a4 + 328) << 6);
        v23 = *(_QWORD *)(a4 + 96);
        if ( v23 != a4 + 112 )
        {
          ExFreePoolWithTag(*(PVOID *)(a4 + 96), 0);
          v23 = *(_QWORD *)(a4 + 96);
        }
        v24 = PoolWithTag + 64;
        v25 = &PoolWithTag[-v23];
        v26 = *(unsigned __int16 *)(a4 + 328);
        *(_QWORD *)(a4 + 304) += v25;
        v9 = (_QWORD *)((char *)v9 + (_QWORD)v25);
        *(_QWORD *)(a4 + 104) += v25;
        if ( PoolWithTag + 64 < &PoolWithTag[64 * v26] )
        {
          do
          {
            v27 = *((_QWORD *)v24 + 6);
            if ( v27 )
              *((_QWORD *)v24 + 6) = &v25[v27];
            v28 = *((_QWORD *)v24 + 7);
            if ( v28 )
              *((_QWORD *)v24 + 7) = &v25[v28];
            v24 += 64;
          }
          while ( v24 < &PoolWithTag[64 * (unsigned __int64)*(unsigned __int16 *)(a4 + 328)] );
        }
        v29 = (__int16)v37;
        *(_QWORD *)(a4 + 96) = PoolWithTag;
        v11 = v38;
        *(_WORD *)(a4 + 328) = v29;
      }
      ReadIndexBuffer(a1, a2, *(_QWORD *)(*(unsigned __int16 *)(*(v9 - 5) + 8LL) + *(v9 - 5) - 8LL), 4LL);
      v16 = BinarySearchIndex((int)a1, a2, a3);
      v9[3] = v16;
    }
    *(_QWORD *)(a4 + 304) = v9;
    *(_QWORD *)(a4 + 104) = v9;
    if ( v9 != *(_QWORD **)(a4 + 96) )
    {
      v17 = (unsigned int *)v9[2];
      result = *v17;
      if ( (*((_BYTE *)v17 + result + 12) & 2) != 0 )
      {
        NtfsAttachCorruption_IndexAttribute(
          (int)a1,
          *(_QWORD *)(a2 + 176) + 8,
          1316312,
          0,
          *(_QWORD *)(a2 + 176) + 8LL,
          *(_QWORD *)(a2 + 176),
          *(_DWORD *)(a2 + 248),
          *(_WORD *)(a2 + 256) >> 1,
          *(void **)(a2 + 264));
        NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0x11D001415D8LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x1415D8u);
        NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 1316312LL);
      }
    }
  }
  else
  {
    result = v9[2];
    v9[3] = result + *(unsigned int *)result;
    *(_QWORD *)(a4 + 304) = v9;
    *(_QWORD *)(a4 + 104) = v9;
  }
  return result;
}
