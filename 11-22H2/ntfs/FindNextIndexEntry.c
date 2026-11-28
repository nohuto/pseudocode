/*
 * XREFs of FindNextIndexEntry @ 0x1C00FBD60
 * Callers:
 *     NtfsRepairRecoverOrphanFile @ 0x1C005C9B4 (NtfsRepairRecoverOrphanFile.c)
 *     TxfClearDir @ 0x1C00654A0 (TxfClearDir.c)
 *     NtOfsDeleteRecords @ 0x1C00CCE4C (NtOfsDeleteRecords.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00F8790 (NtfsRetrieveOtherFileName.c)
 *     NtfsFindIndexEntry @ 0x1C00F8BA0 (NtfsFindIndexEntry.c)
 *     NtfsContinueIndexEnumeration @ 0x1C00FB930 (NtfsContinueIndexEnumeration.c)
 *     NtfsAddIndexEntry @ 0x1C0122EE4 (NtfsAddIndexEntry.c)
 *     NtfsDeleteIndexEntry @ 0x1C0123784 (NtfsDeleteIndexEntry.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C012CF70 (NtfsUpdateFileNameInIndex.c)
 *     NtOfsReadRecords @ 0x1C01447DC (NtOfsReadRecords.c)
 *     NtOfsAddRecords @ 0x1C0144C80 (NtOfsAddRecords.c)
 *     NtOfsFindRecord @ 0x1C01473FC (NtOfsFindRecord.c)
 *     NtfsRestartIndexEnumeration @ 0x1C015ECD8 (NtfsRestartIndexEnumeration.c)
 *     NtfsFindHighestIndexEntry @ 0x1C019C44C (NtfsFindHighestIndexEntry.c)
 *     TxfCleanTxfDir @ 0x1C01C2DAC (TxfCleanTxfDir.c)
 *     TxfEnumerateTxfDir @ 0x1C01C395C (TxfEnumerateTxfDir.c)
 *     NtfsDoesDirHaveCaseDifferingNames @ 0x1C0225304 (NtfsDoesDirHaveCaseDifferingNames.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C026729C (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C026777C (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsVerifyFileNameInIndex @ 0x1C026A348 (NtfsVerifyFileNameInIndex.c)
 *     NtOfsUpdateRecord @ 0x1C02A2194 (NtOfsUpdateRecord.c)
 * Callees:
 *     NtfsCheckIndexEntryFileReference @ 0x1C000E300 (NtfsCheckIndexEntryFileReference.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0037AA0 (_guard_dispatch_icall_nop.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005AB60 (NtfsAttachRepairInfoPriv.c)
 *     FindMoveableIndexRoot @ 0x1C00F866C (FindMoveableIndexRoot.c)
 *     ReadIndexBuffer @ 0x1C00FC830 (ReadIndexBuffer.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C0210080 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachRepairInfo_IndexCycle @ 0x1C0210F60 (NtfsAttachRepairInfo_IndexCycle.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C0211158 (NtfsAttachRepairInfo_IndexOffset.c)
 */

char __fastcall FindNextIndexEntry(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        unsigned __int8 a5,
        __int64 a6,
        char a7,
        __int64 *a8)
{
  __int64 v8; // rax
  __int64 *v9; // r14
  __int64 v10; // rbp
  unsigned __int64 v15; // rbx
  unsigned __int16 *v16; // rdi
  __int64 v17; // rax
  unsigned __int64 v18; // rax
  __int64 v19; // rax
  int v20; // r9d
  char result; // al
  int v22; // ecx
  __int64 v23; // rax
  unsigned __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rdi
  unsigned __int64 v27; // rax
  __int64 (__fastcall *v28)(_DWORD *, _QWORD); // rax
  int v29; // eax
  int v30; // [rsp+20h] [rbp-88h]
  _DWORD v31[2]; // [rsp+50h] [rbp-58h] BYREF
  unsigned __int16 *v32; // [rsp+58h] [rbp-50h]
  __int64 v33; // [rsp+60h] [rbp-48h]
  char *v34; // [rsp+68h] [rbp-40h]
  unsigned int v35; // [rsp+B0h] [rbp+8h]
  __int64 v36; // [rsp+B8h] [rbp+10h]

  v8 = *(_QWORD *)(a1 + 96);
  v9 = &a6;
  v10 = a6;
  v35 = *(_DWORD *)(v8 + 780);
  v36 = *(_QWORD *)(v8 + 784);
  if ( a8 )
    v9 = a8;
  *(_BYTE *)v9 = 0;
  if ( *(_DWORD *)(v10 + 312) != *(_DWORD *)(a2 + 660) )
    goto LABEL_27;
  v15 = *(_QWORD *)(v10 + 304);
  if ( !*(_QWORD *)v15 )
  {
    if ( v15 == *(_QWORD *)(v10 + 96) )
    {
      FindMoveableIndexRoot(a1, a2, (_QWORD *)v10);
      if ( *(_QWORD *)(v15 + 40) == *(_QWORD *)(*(_QWORD *)(v10 + 8) + 8LL) )
        goto LABEL_5;
    }
    else
    {
      v30 = v10;
      if ( (unsigned __int8)ReadIndexBuffer(a1, a2, 0LL, 5LL) )
        goto LABEL_5;
    }
LABEL_27:
    *(_BYTE *)v9 = 1;
    return 0;
  }
LABEL_5:
  v16 = *(unsigned __int16 **)(v15 + 24);
  LODWORD(a8) = 0;
  if ( !a7 )
    goto LABEL_12;
  while ( 1 )
  {
    v17 = v16[4];
    if ( !(_WORD)v17 )
    {
      NtfsAttachRepairInfo_IndexOffset(a1, v30, a2, v10, v15, 0LL, 0LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141764u);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 1316708LL);
    }
    v16 = (unsigned __int16 *)((char *)v16 + v17);
    v18 = *(_QWORD *)(v15 + 16);
    *(_QWORD *)(v15 + 24) = v16;
    if ( (unsigned __int64)v16 < v18 || (unsigned __int64)(v16 + 8) > v18 + *(unsigned int *)(v18 + 8) )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        *(_QWORD *)(a2 + 176) + 8,
        1316719,
        0,
        *(_QWORD *)(a2 + 176) + 8LL,
        *(_QWORD *)(a2 + 176),
        *(_DWORD *)(a2 + 248),
        *(_WORD *)(a2 + 256) >> 1,
        *(void **)(a2 + 264));
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x11F0014176FLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x14176Fu);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 1316719LL);
    }
    while ( (v16[6] & 1) != 0 )
    {
      v25 = v15;
      v15 += 64LL;
      v26 = *(_QWORD *)((char *)v16 + v16[4] - 8);
      if ( v15 >= *(_QWORD *)(v10 + 96) + ((unsigned __int64)*(unsigned __int16 *)(v10 + 328) << 6) )
      {
        NtfsAttachRepairInfo_IndexCycle(a1, v30, a2, v10, v25);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141782u);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 1316738LL);
      }
      _mm_lfence();
      if ( *(_QWORD *)v15 )
      {
        CcUnpinData(*(PVOID *)v15);
        *(_QWORD *)v15 = 0LL;
      }
      v30 = v10;
      ReadIndexBuffer(a1, a2, v26, 4LL);
      v27 = *(_QWORD *)(v15 + 16);
      v16 = *(unsigned __int16 **)(v15 + 24);
      if ( (unsigned __int64)v16 < v27 || (unsigned __int64)(v16 + 8) > v27 + *(unsigned int *)(v27 + 8) )
      {
        NtfsAttachCorruption_IndexAttribute(
          a1,
          *(_QWORD *)(a2 + 176) + 8,
          1316756,
          0,
          *(_QWORD *)(a2 + 176) + 8LL,
          *(_QWORD *)(a2 + 176),
          *(_DWORD *)(a2 + 248),
          *(_WORD *)(a2 + 256) >> 1,
          *(void **)(a2 + 264));
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x12000141794LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141794u);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 1316756LL);
      }
    }
    if ( v15 != *(_QWORD *)(v10 + 96)
      && (*(_BYTE *)(**(unsigned int **)(v15 + 16) + *(_QWORD *)(v15 + 16) + 12LL) & 2) != 0 )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        *(_QWORD *)(a2 + 176) + 8,
        1316774,
        0,
        *(_QWORD *)(a2 + 176) + 8LL,
        *(_QWORD *)(a2 + 176),
        *(_DWORD *)(a2 + 248),
        *(_WORD *)(a2 + 256) >> 1,
        *(void **)(a2 + 264));
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x12B001417A6LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1417A6u);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 1316774LL);
    }
LABEL_12:
    if ( (v16[6] & 2) != 0 )
      break;
LABEL_13:
    if ( (*(_DWORD *)(a2 + 496) & 4) != 0 )
    {
      v31[1] = 0;
      v33 = 0LL;
      LODWORD(v34) = 0;
      v32 = v16 + 8;
      v31[0] = v16[5];
      if ( a4 )
      {
        v34 = (char *)v16 + *v16;
        LODWORD(v33) = v16[1];
        v28 = *(__int64 (__fastcall **)(_DWORD *, _QWORD))(v10 + 336);
        if ( !v28 )
          goto LABEL_17;
        v29 = v28(v31, *(_QWORD *)(v10 + 344));
        if ( !v29 )
          goto LABEL_17;
        if ( v29 == -1073741197 )
          return 0;
        v22 = 1;
        LODWORD(a8) = 1;
      }
      else
      {
        LODWORD(a8) = (*(__int64 (__fastcall **)(__int64, _DWORD *, _QWORD))(a2 + 664))(a3, v31, *(_QWORD *)(a2 + 672));
        v22 = (int)a8;
        if ( !(_DWORD)a8 )
          goto LABEL_17;
      }
    }
    else
    {
      v19 = *(_QWORD *)(a2 + 672);
      if ( a4 )
      {
        if ( ((unsigned __int8 (__fastcall *)(__int64, __int64, unsigned __int16 *, _QWORD))NtfsIsInExpression[v19])(
               v36,
               a3,
               v16,
               a5) )
        {
          goto LABEL_16;
        }
      }
      else if ( ((unsigned __int8 (__fastcall *)(__int64, __int64, unsigned __int16 *, _QWORD))*(&NtfsIsEqual + v19))(
                  v36,
                  a3,
                  v16,
                  a5) )
      {
LABEL_16:
        NtfsCheckIndexEntryFileReference(a1, (__int64)v16, a2, v20);
LABEL_17:
        *(_QWORD *)(v10 + 304) = v15;
        result = 1;
        *(_QWORD *)(v15 + 24) = v16;
        return result;
      }
      v22 = (int)a8;
    }
    if ( (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      v30 = 1;
      v22 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, unsigned __int16 *))*(&NtfsCompareValues
                                                                                   + *(_QWORD *)(a2 + 672)))(
              v36,
              v35,
              a3,
              v16);
      LODWORD(a8) = v22;
    }
    if ( v22 != 1 )
    {
      if ( v22 )
        return 0;
      if ( !a5 )
      {
        v30 = 1;
        if ( ((unsigned int (__fastcall *)(__int64, _QWORD, __int64, unsigned __int16 *))*(&NtfsCompareValues
                                                                                         + *(_QWORD *)(a2 + 672)))(
               v36,
               v35,
               a3,
               v16) == -1 )
          return 0;
      }
    }
  }
  while ( 1 )
  {
    v23 = *(_QWORD *)(v10 + 96);
    if ( v15 == v23 )
      return 0;
    v15 -= 64LL;
    if ( !*(_QWORD *)v15 )
    {
      if ( v15 == v23 )
      {
        FindMoveableIndexRoot(a1, a2, (_QWORD *)v10);
        if ( *(_QWORD *)(v15 + 40) != *(_QWORD *)(*(_QWORD *)(v10 + 8) + 8LL) )
        {
          *(_BYTE *)v9 = 1;
          return 0;
        }
      }
      else
      {
        v30 = v10;
        if ( !(unsigned __int8)ReadIndexBuffer(a1, a2, 0LL, 5LL) )
          goto LABEL_27;
      }
    }
    v16 = *(unsigned __int16 **)(v15 + 24);
    v24 = *(_QWORD *)(v15 + 16);
    if ( (unsigned __int64)v16 < v24 || (unsigned __int64)(v16 + 8) > v24 + *(unsigned int *)(v24 + 8) )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        *(_QWORD *)(a2 + 176) + 8,
        1316855,
        0,
        *(_QWORD *)(a2 + 176) + 8LL,
        *(_QWORD *)(a2 + 176),
        *(_DWORD *)(a2 + 248),
        *(_WORD *)(a2 + 256) >> 1,
        *(void **)(a2 + 264));
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x121001417F7LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1417F7u);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 1316855LL);
    }
    if ( (v16[6] & 2) == 0 )
      goto LABEL_13;
  }
}
