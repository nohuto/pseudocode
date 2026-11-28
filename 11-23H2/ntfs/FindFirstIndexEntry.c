/*
 * XREFs of FindFirstIndexEntry @ 0x1C00FC190
 * Callers:
 *     NtfsRepairRecoverOrphanFile @ 0x1C005C9F4 (NtfsRepairRecoverOrphanFile.c)
 *     TxfClearDir @ 0x1C00654E0 (TxfClearDir.c)
 *     NtOfsDeleteRecords @ 0x1C00CCE4C (NtOfsDeleteRecords.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00F8790 (NtfsRetrieveOtherFileName.c)
 *     NtfsFindIndexEntry @ 0x1C00F8BA0 (NtfsFindIndexEntry.c)
 *     NtfsAddIndexEntry @ 0x1C0122EE4 (NtfsAddIndexEntry.c)
 *     NtfsDeleteIndexEntry @ 0x1C0123784 (NtfsDeleteIndexEntry.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C012CF70 (NtfsUpdateFileNameInIndex.c)
 *     NtOfsReadRecords @ 0x1C014489C (NtOfsReadRecords.c)
 *     NtOfsAddRecords @ 0x1C0144D40 (NtOfsAddRecords.c)
 *     NtOfsFindRecord @ 0x1C01474BC (NtOfsFindRecord.c)
 *     NtfsRestartIndexEnumeration @ 0x1C015ED98 (NtfsRestartIndexEnumeration.c)
 *     NtfsFindHighestIndexEntry @ 0x1C019C41C (NtfsFindHighestIndexEntry.c)
 *     NtOfsFindLastRecord @ 0x1C01A4E48 (NtOfsFindLastRecord.c)
 *     TxfCleanTxfDir @ 0x1C01C2D7C (TxfCleanTxfDir.c)
 *     TxfEnumerateTxfDir @ 0x1C01C392C (TxfEnumerateTxfDir.c)
 *     NtfsDoesDirHaveCaseDifferingNames @ 0x1C0225104 (NtfsDoesDirHaveCaseDifferingNames.c)
 *     NtfsPushIndexRoot @ 0x1C024CB2C (NtfsPushIndexRoot.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C026709C (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C026757C (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsVerifyFileNameInIndex @ 0x1C026A148 (NtfsVerifyFileNameInIndex.c)
 *     NtOfsUpdateRecord @ 0x1C02A1FF4 (NtOfsUpdateRecord.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C000CEA0 (ClearFlagInterlocked.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0037B00 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0037B80 (memmove.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsAttachCorruption_IndexOrder @ 0x1C004BC74 (NtfsAttachCorruption_IndexOrder.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005ABA0 (NtfsAttachRepairInfoPriv.c)
 *     BinarySearchIndex @ 0x1C00FC630 (BinarySearchIndex.c)
 *     ReadIndexBuffer @ 0x1C00FC830 (ReadIndexBuffer.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     PushIndexRoot @ 0x1C011A8D8 (PushIndexRoot.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C013F700 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C020FE80 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachRepairInfo_IndexCycle @ 0x1C0210D60 (NtfsAttachRepairInfo_IndexCycle.c)
 *     NtfsGrowLookupStack @ 0x1C024C964 (NtfsGrowLookupStack.c)
 */

__int64 __fastcall FindFirstIndexEntry(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v8; // rcx
  _QWORD *v9; // rdx
  __int64 v10; // r14
  __int64 v11; // r15
  unsigned __int64 v12; // rsi
  __int64 v13; // r9
  __int64 result; // rax
  unsigned int v15; // ecx
  unsigned int *v16; // rcx
  __int64 v17; // r9
  unsigned __int16 v18; // r15
  char *PoolWithTag; // r14
  void *v20; // rcx
  char *v21; // rcx
  char *v22; // rdx
  unsigned __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 i; // rdi
  __int64 v27; // r8
  _QWORD *v28; // rdx
  unsigned __int64 v29; // rax
  int v30; // [rsp+20h] [rbp-98h]
  __int64 v31; // [rsp+50h] [rbp-68h]
  __int64 v32; // [rsp+58h] [rbp-60h] BYREF
  __int64 v33; // [rsp+60h] [rbp-58h]
  __int64 v34; // [rsp+68h] [rbp-50h] BYREF
  __int64 v35; // [rsp+70h] [rbp-48h]
  _QWORD *v36; // [rsp+C8h] [rbp+10h] BYREF
  __int64 v37; // [rsp+D8h] [rbp+20h]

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
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000003A, 0x141541u);
    NtfsRaiseStatusInternal((__int64)a1, -1073741766, 0, 0, 1316161LL);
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
  v36 = v9;
  v37 = v10;
  v31 = v11;
  v9[2] = v11 + 16;
  if ( !*(_DWORD *)(a2 + 720) )
    NtfsUpdateIndexScbFromAttribute((int)a1);
  if ( a3 )
  {
    v12 = (unsigned __int64)v36;
    v34 = 0LL;
    LODWORD(v35) = 0;
    v32 = 0LL;
    LODWORD(v33) = 0;
    v13 = v36[2] + *(unsigned int *)v36[2];
    if ( (*(_BYTE *)(v13 + 12) & 2) == 0 )
    {
      for ( i = v13 + *(unsigned __int16 *)(v13 + 8); (*(_BYTE *)(i + 12) & 2) == 0; i += *(unsigned __int16 *)(i + 8) )
      {
        if ( (*(_DWORD *)(a2 + 496) & 4) != 0 )
        {
          v35 = i + 16;
          v27 = *(_QWORD *)(a2 + 672);
          LODWORD(v34) = *(unsigned __int16 *)(i + 10);
          v33 = v13 + 16;
          LODWORD(v32) = *(unsigned __int16 *)(v13 + 10);
          if ( (*(unsigned int (__fastcall **)(__int64 *, __int64 *, __int64))(a2 + 664))(&v34, &v32, v27) == -1 )
          {
            NtfsAttachCorruption_IndexOrder(
              (__int64)a1,
              *(_QWORD *)(a2 + 176) + 8LL,
              1316254,
              0,
              (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
              *(_QWORD *)(a2 + 176),
              *(_DWORD *)(a2 + 248),
              *(_WORD *)(a2 + 256) >> 1,
              *(void **)(a2 + 264));
            NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0x1810014159ELL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x14159Eu);
            NtfsRaiseStatusInternal(
              (__int64)a1,
              -1073741566,
              *(_QWORD *)(a2 + 176) + 8,
              *(_QWORD *)(a2 + 176),
              1316254LL);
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
            1316280,
            0,
            (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
            *(_QWORD *)(a2 + 176),
            *(_DWORD *)(a2 + 248),
            *(_WORD *)(a2 + 256) >> 1,
            *(void **)(a2 + 264));
          NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0x182001415B8LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x1415B8u);
          NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 1316280LL);
        }
        v13 = i;
      }
    }
    result = BinarySearchIndex((int)a1, a2, a3);
    for ( *(_QWORD *)(v12 + 24) = result; (*(_BYTE *)(result + 12) & 1) != 0; *(_QWORD *)(v12 + 24) = result )
    {
      if ( v12 == *(_QWORD *)(a4 + 96) )
      {
        if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 176) + 104LL) + 64LL)) )
        {
          v17 = *(_QWORD *)(a2 + 184);
          if ( (*(_DWORD *)(v17 + 4) & 0x200) == 0
            && ((*(_DWORD *)(a2 + 192) & 0x80) != 0 && (a1[4] & 0x10) != 0
             || (unsigned int)(*(_DWORD *)(*(_QWORD *)(a4 + 8) + 28LL) - *(_DWORD *)(*(_QWORD *)(a4 + 8) + 24LL)) < (unsigned __int64)*(unsigned __int16 *)(a2 + 256) + 26)
            && (*(_BYTE *)(v11 + 28) & 1) != 0
            && *(_DWORD *)(v10 + 4) >= *(_DWORD *)(v17 + 344) )
          {
            if ( (a1[3] & 0x2000) != 0 || (*(_DWORD *)(a2 + 192) & 0x80) != 0 && (a1[4] & 0x10) != 0 )
            {
              v12 += 64LL;
              v29 = *(_QWORD *)(a4 + 96) + ((unsigned __int64)*(unsigned __int16 *)(a4 + 328) << 6);
              v36 = (_QWORD *)v12;
              if ( v12 >= v29 )
              {
                NtfsGrowLookupStack(a1, a2, a4, &v36);
                v12 = (unsigned __int64)v36;
              }
              PushIndexRoot(a1, a2, a4);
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
      v12 += 64LL;
      if ( v12 >= *(_QWORD *)(a4 + 96) + ((unsigned __int64)*(unsigned __int16 *)(a4 + 328) << 6) )
      {
        v18 = *(_WORD *)(a2 + 728);
        if ( v18 <= (unsigned __int16)v15 )
        {
          if ( v15 >= 0x65 )
          {
            NtfsAttachRepairInfo_IndexCycle((int)a1, v30, a2, a4, v12 - 64);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x141041u);
            NtfsRaiseStatusInternal(
              (__int64)a1,
              -1073741566,
              *(_QWORD *)(a2 + 176) + 8,
              *(_QWORD *)(a2 + 176),
              1314881LL);
          }
          v18 = v15 + 14;
          *(_WORD *)(a2 + 728) = v15 + 14;
        }
        PoolWithTag = (char *)ExAllocatePoolWithTag(
                                (POOL_TYPE)(PoolType | 0x10),
                                (unsigned __int64)v18 << 6,
                                0x4946744Eu);
        memset(PoolWithTag, 0, (unsigned __int64)v18 << 6);
        memmove(PoolWithTag, *(const void **)(a4 + 96), (unsigned __int64)*(unsigned __int16 *)(a4 + 328) << 6);
        v20 = *(void **)(a4 + 96);
        if ( v20 != (void *)(a4 + 112) )
          ExFreePoolWithTag(v20, 0);
        v21 = PoolWithTag + 64;
        v22 = &PoolWithTag[-*(_QWORD *)(a4 + 96)];
        v23 = (unsigned __int64)&PoolWithTag[64 * (unsigned __int64)*(unsigned __int16 *)(a4 + 328)];
        *(_QWORD *)(a4 + 304) += v22;
        v12 += (unsigned __int64)v22;
        *(_QWORD *)(a4 + 104) += v22;
        if ( (unsigned __int64)(PoolWithTag + 64) < v23 )
        {
          do
          {
            v24 = *((_QWORD *)v21 + 6);
            if ( v24 )
              *((_QWORD *)v21 + 6) = &v22[v24];
            v25 = *((_QWORD *)v21 + 7);
            if ( v25 )
              *((_QWORD *)v21 + 7) = &v22[v25];
            v21 += 64;
          }
          while ( v21 < &PoolWithTag[64 * (unsigned __int64)*(unsigned __int16 *)(a4 + 328)] );
        }
        *(_QWORD *)(a4 + 96) = PoolWithTag;
        v10 = v37;
        *(_WORD *)(a4 + 328) = v18;
        v11 = v31;
      }
      ReadIndexBuffer(
        a1,
        a2,
        *(_QWORD *)(*(unsigned __int16 *)(*(_QWORD *)(v12 - 40) + 8LL) + *(_QWORD *)(v12 - 40) - 8LL),
        4LL);
      result = BinarySearchIndex((int)a1, a2, a3);
    }
    *(_QWORD *)(a4 + 304) = v12;
    *(_QWORD *)(a4 + 104) = v12;
    if ( v12 != *(_QWORD *)(a4 + 96) )
    {
      v16 = *(unsigned int **)(v12 + 16);
      result = *v16;
      if ( (*((_BYTE *)v16 + result + 12) & 2) != 0 )
      {
        NtfsAttachCorruption_IndexAttribute(
          (int)a1,
          *(_QWORD *)(a2 + 176) + 8,
          1316330,
          0,
          *(_QWORD *)(a2 + 176) + 8LL,
          *(_QWORD *)(a2 + 176),
          *(_DWORD *)(a2 + 248),
          *(_WORD *)(a2 + 256) >> 1,
          *(void **)(a2 + 264));
        NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0x11D001415EALL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x1415EAu);
        NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 1316330LL);
      }
    }
  }
  else
  {
    v28 = v36;
    result = v36[2];
    v36[3] = result + *(unsigned int *)result;
    *(_QWORD *)(a4 + 304) = v28;
    *(_QWORD *)(a4 + 104) = v28;
  }
  return result;
}
