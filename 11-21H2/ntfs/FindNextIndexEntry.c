/*
 * XREFs of FindNextIndexEntry @ 0x1C00EE960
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
 *     NtfsContinueIndexEnumeration @ 0x1C00EE540 (NtfsContinueIndexEnumeration.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C0122B10 (NtfsUpdateFileNameInIndex.c)
 *     NtOfsAddRecords @ 0x1C01315F4 (NtOfsAddRecords.c)
 *     NtOfsReadRecords @ 0x1C0131DD0 (NtOfsReadRecords.c)
 *     NtfsFindHighestIndexEntry @ 0x1C0192754 (NtfsFindHighestIndexEntry.c)
 *     TxfCleanTxfDir @ 0x1C01B8F04 (TxfCleanTxfDir.c)
 *     TxfEnumerateTxfDir @ 0x1C01B97BC (TxfEnumerateTxfDir.c)
 *     NtfsDoesDirHaveCaseDifferingNames @ 0x1C021B9B4 (NtfsDoesDirHaveCaseDifferingNames.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C025F4D0 (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C025F954 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsVerifyFileNameInIndex @ 0x1C02624A4 (NtfsVerifyFileNameInIndex.c)
 *     NtOfsUpdateRecord @ 0x1C02946CC (NtOfsUpdateRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckIndexEntryFileReference @ 0x1C0009D40 (NtfsCheckIndexEntryFileReference.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0038460 (_guard_dispatch_icall_nop.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     FindMoveableIndexRoot @ 0x1C00EB1DC (FindMoveableIndexRoot.c)
 *     ReadIndexBuffer @ 0x1C00EF440 (ReadIndexBuffer.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C02068F8 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachRepairInfo_IndexCycle @ 0x1C02077B0 (NtfsAttachRepairInfo_IndexCycle.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C02079A8 (NtfsAttachRepairInfo_IndexOffset.c)
 */

char __fastcall FindNextIndexEntry(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        unsigned __int8 a5,
        __int64 a6,
        char a7,
        char *a8)
{
  __int64 v8; // rax
  char *v9; // r14
  __int64 v10; // rbp
  unsigned __int64 v14; // rbx
  unsigned __int16 *v15; // rdi
  char i; // r12
  __int64 v17; // rax
  unsigned __int64 v18; // rax
  __int64 v19; // rax
  int v20; // r9d
  char result; // al
  int v22; // edx
  __int64 v23; // rax
  unsigned __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rdi
  unsigned __int64 v27; // rax
  __int64 (__fastcall *v28)(_DWORD *, _QWORD); // rax
  int v29; // eax
  int v30; // [rsp+20h] [rbp-98h]
  unsigned int v31; // [rsp+50h] [rbp-68h]
  __int64 v32; // [rsp+58h] [rbp-60h]
  _DWORD v33[2]; // [rsp+60h] [rbp-58h] BYREF
  unsigned __int16 *v34; // [rsp+68h] [rbp-50h]
  __int64 v35; // [rsp+70h] [rbp-48h]
  char *v36; // [rsp+78h] [rbp-40h]
  char v37; // [rsp+C0h] [rbp+8h] BYREF
  int v38; // [rsp+C8h] [rbp+10h]
  __int64 v39; // [rsp+D0h] [rbp+18h]

  v39 = a3;
  v8 = *(_QWORD *)(a1 + 96);
  v9 = &v37;
  v10 = a6;
  v38 = 0;
  v31 = *(_DWORD *)(v8 + 780);
  v32 = *(_QWORD *)(v8 + 784);
  if ( a8 )
    v9 = a8;
  *v9 = 0;
  if ( *(_DWORD *)(v10 + 312) != *(_DWORD *)(a2 + 660) )
    goto LABEL_28;
  v14 = *(_QWORD *)(v10 + 304);
  if ( *(_QWORD *)v14 )
    goto LABEL_5;
  if ( v14 == *(_QWORD *)(v10 + 96) )
  {
    FindMoveableIndexRoot(a1, a2, (_QWORD *)v10);
    if ( *(_QWORD *)(v14 + 40) != *(_QWORD *)(*(_QWORD *)(v10 + 8) + 8LL) )
    {
LABEL_28:
      *v9 = 1;
      return 0;
    }
  }
  else
  {
    v30 = v10;
    if ( !(unsigned __int8)ReadIndexBuffer(a1, a2, 0LL, 5LL) )
      goto LABEL_28;
  }
LABEL_5:
  v15 = *(unsigned __int16 **)(v14 + 24);
  for ( i = a7; ; i = 1 )
  {
    if ( i )
    {
      v17 = v15[4];
      if ( !(_WORD)v17 )
      {
        NtfsAttachRepairInfo_IndexOffset(a1, v30, a2, v10, v14, 0LL, 0LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141752u);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 1316690LL);
      }
      v15 = (unsigned __int16 *)((char *)v15 + v17);
      v18 = *(_QWORD *)(v14 + 16);
      *(_QWORD *)(v14 + 24) = v15;
      if ( (unsigned __int64)v15 < v18 || (unsigned __int64)(v15 + 8) > v18 + *(unsigned int *)(v18 + 8) )
      {
        NtfsAttachCorruption_IndexAttribute(
          a1,
          *(_QWORD *)(a2 + 176) + 8,
          1316701,
          0,
          *(_QWORD *)(a2 + 176) + 8LL,
          *(_QWORD *)(a2 + 176),
          *(_DWORD *)(a2 + 248),
          *(_WORD *)(a2 + 256) >> 1,
          *(void **)(a2 + 264));
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x11F0014175DLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x14175Du);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 1316701LL);
      }
      while ( (v15[6] & 1) != 0 )
      {
        v25 = v14;
        v14 += 64LL;
        v26 = *(_QWORD *)((char *)v15 + v15[4] - 8);
        if ( v14 >= *(_QWORD *)(v10 + 96) + ((unsigned __int64)*(unsigned __int16 *)(v10 + 328) << 6) )
        {
          NtfsAttachRepairInfo_IndexCycle(a1, v30, a2, v10, v25);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141770u);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 1316720LL);
        }
        _mm_lfence();
        if ( *(_QWORD *)v14 )
        {
          CcUnpinData(*(PVOID *)v14);
          *(_QWORD *)v14 = 0LL;
        }
        v30 = v10;
        ReadIndexBuffer(a1, a2, v26, 4LL);
        v27 = *(_QWORD *)(v14 + 16);
        v15 = *(unsigned __int16 **)(v14 + 24);
        if ( (unsigned __int64)v15 < v27 || (unsigned __int64)(v15 + 8) > v27 + *(unsigned int *)(v27 + 8) )
        {
          NtfsAttachCorruption_IndexAttribute(
            a1,
            *(_QWORD *)(a2 + 176) + 8,
            1316738,
            0,
            *(_QWORD *)(a2 + 176) + 8LL,
            *(_QWORD *)(a2 + 176),
            *(_DWORD *)(a2 + 248),
            *(_WORD *)(a2 + 256) >> 1,
            *(void **)(a2 + 264));
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x12000141782LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141782u);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 1316738LL);
        }
      }
      if ( v14 != *(_QWORD *)(v10 + 96)
        && (*(_BYTE *)(**(unsigned int **)(v14 + 16) + *(_QWORD *)(v14 + 16) + 12LL) & 2) != 0 )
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
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x12B00141794LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141794u);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 1316756LL);
      }
    }
    if ( (v15[6] & 2) != 0 )
      break;
LABEL_14:
    if ( (*(_DWORD *)(a2 + 496) & 4) != 0 )
    {
      v33[1] = 0;
      v35 = 0LL;
      LODWORD(v36) = 0;
      v34 = v15 + 8;
      v33[0] = v15[5];
      if ( a4 )
      {
        v36 = (char *)v15 + *v15;
        LODWORD(v35) = v15[1];
        v28 = *(__int64 (__fastcall **)(_DWORD *, _QWORD))(v10 + 336);
        if ( !v28 )
          goto LABEL_18;
        v29 = v28(v33, *(_QWORD *)(v10 + 344));
        if ( !v29 )
          goto LABEL_18;
        if ( v29 == -1073741197 )
          return 0;
        v22 = 1;
        v38 = 1;
      }
      else
      {
        v38 = (*(__int64 (__fastcall **)(__int64, _DWORD *, _QWORD))(a2 + 664))(v39, v33, *(_QWORD *)(a2 + 672));
        v22 = v38;
        if ( !v38 )
          goto LABEL_18;
      }
    }
    else
    {
      v19 = *(_QWORD *)(a2 + 672);
      if ( a4 )
      {
        if ( ((unsigned __int8 (__fastcall *)(__int64, __int64, unsigned __int16 *, _QWORD))NtfsIsInExpression[v19])(
               v32,
               v39,
               v15,
               a5) )
        {
          goto LABEL_17;
        }
      }
      else if ( ((unsigned __int8 (__fastcall *)(__int64, __int64, unsigned __int16 *, _QWORD))*(&NtfsIsEqual + v19))(
                  v32,
                  v39,
                  v15,
                  a5) )
      {
LABEL_17:
        NtfsCheckIndexEntryFileReference(a1, (__int64)v15, a2, v20);
LABEL_18:
        *(_QWORD *)(v10 + 304) = v14;
        result = 1;
        *(_QWORD *)(v14 + 24) = v15;
        return result;
      }
      v22 = v38;
    }
    if ( (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      v30 = 1;
      v22 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, unsigned __int16 *))*(&NtfsCompareValues
                                                                                   + *(_QWORD *)(a2 + 672)))(
              v32,
              v31,
              v39,
              v15);
      v38 = v22;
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
               v32,
               v31,
               v39,
               v15) == -1 )
          return 0;
      }
    }
  }
  while ( 1 )
  {
    v23 = *(_QWORD *)(v10 + 96);
    if ( v14 == v23 )
      return 0;
    v14 -= 64LL;
    if ( !*(_QWORD *)v14 )
    {
      if ( v14 == v23 )
      {
        FindMoveableIndexRoot(a1, a2, (_QWORD *)v10);
        if ( *(_QWORD *)(v14 + 40) != *(_QWORD *)(*(_QWORD *)(v10 + 8) + 8LL) )
        {
          *v9 = 1;
          return 0;
        }
      }
      else
      {
        v30 = v10;
        if ( !(unsigned __int8)ReadIndexBuffer(a1, a2, 0LL, 5LL) )
          goto LABEL_28;
      }
    }
    v15 = *(unsigned __int16 **)(v14 + 24);
    v24 = *(_QWORD *)(v14 + 16);
    if ( (unsigned __int64)v15 < v24 || (unsigned __int64)(v15 + 8) > v24 + *(unsigned int *)(v24 + 8) )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        *(_QWORD *)(a2 + 176) + 8,
        1316837,
        0,
        *(_QWORD *)(a2 + 176) + 8LL,
        *(_QWORD *)(a2 + 176),
        *(_DWORD *)(a2 + 248),
        *(_WORD *)(a2 + 256) >> 1,
        *(void **)(a2 + 264));
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x121001417E5LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1417E5u);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 1316837LL);
    }
    if ( (v15[6] & 2) == 0 )
      goto LABEL_14;
  }
}
