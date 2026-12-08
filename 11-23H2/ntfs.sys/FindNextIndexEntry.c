/*
 * XREFs of FindNextIndexEntry
 * Callers:
 *     NtfsAddIndexEntry
 *     NtfsContinueIndexEnumeration
 *     NtfsDeleteIndexEntry
 *     NtfsDoesDirHaveCaseDifferingNames
 *     NtfsFindHighestIndexEntry
 *     NtfsFindIndexEntry
 *     NtfsRepairRecoverOrphanFile
 *     NtfsRestartIndexEnumeration
 *     NtfsRetrieveOtherFileName
 *     NtfsUpdateFileNameInIndex
 *     NtfsVerifyAndFixFileNameInIndex
 *     NtfsVerifyAndFixFileNamesInIndices
 *     NtfsVerifyFileNameInIndex
 *     NtOfsAddRecords
 *     NtOfsDeleteRecords
 *     NtOfsFindRecord
 *     NtOfsReadRecords
 *     NtOfsUpdateRecord
 *     TxfCleanTxfDir
 *     TxfClearDir
 *     TxfEnumerateTxfDir
 * Callees:
 *     _guard_dispatch_icall_nop
 *     FindMoveableIndexRoot
 *     NtfsAttachCorruption_IndexAttribute
 *     NtfsAttachRepairInfo_IndexCycle
 *     NtfsAttachRepairInfo_IndexOffset
 *     NtfsAttachRepairInfoPriv
 *     NtfsCheckIndexEntryFileReference
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     ReadIndexBuffer
 */

char __fastcall FindNextIndexEntry(
        _LIST_ENTRY *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 a5,
        __int64 a6,
        char a7,
        __int64 *a8)
{
  _LIST_ENTRY *Flink; // rax
  __int64 *v9; // r14
  __int64 v10; // rbp
  char v12; // r12
  PVOID *v15; // rbx
  unsigned __int16 *v16; // rdi
  __int64 v17; // rax
  unsigned __int64 v18; // rax
  __int64 v19; // rax
  char result; // al
  int v21; // ecx
  PVOID *v22; // rax
  unsigned __int64 v23; // rax
  unsigned __int64 v24; // rcx
  void *v25; // rdi
  unsigned __int64 v26; // rax
  __int64 (__fastcall *v27)(_DWORD *, _QWORD); // rax
  int v28; // eax
  int v29; // [rsp+20h] [rbp-88h]
  _DWORD v30[2]; // [rsp+50h] [rbp-58h] BYREF
  unsigned __int16 *v31; // [rsp+58h] [rbp-50h]
  __int64 v32; // [rsp+60h] [rbp-48h]
  char *v33; // [rsp+68h] [rbp-40h]
  unsigned int Blink_high; // [rsp+B0h] [rbp+8h]
  _LIST_ENTRY *v35; // [rsp+B8h] [rbp+10h]

  Flink = a1[6].Flink;
  v9 = &a6;
  v10 = a6;
  v12 = a4;
  Blink_high = HIDWORD(Flink[48].Blink);
  v35 = Flink[49].Flink;
  if ( a8 )
  {
    v9 = a8;
  }
  *(_BYTE *)v9 = 0;
  if ( *(_DWORD *)(v10 + 312) != *(_DWORD *)(a2 + 660) )
  {
    goto LABEL_27;
  }
  v15 = *(PVOID **)(v10 + 304);
  if ( !*v15 )
  {
    if ( v15 == *(PVOID **)(v10 + 96) )
    {
      FindMoveableIndexRoot((__int64)a1, a2, (_QWORD *)v10);
      if ( v15[5] == *(PVOID *)(*(_QWORD *)(v10 + 8) + 8LL) )
      {
        goto LABEL_5;
      }
    }
    else if ( ReadIndexBuffer(a1, a2, 0LL, 5LL, v10, *(PVOID **)(v10 + 304)) )
    {
      goto LABEL_5;
    }
LABEL_27:
    *(_BYTE *)v9 = 1;
    return 0;
  }
LABEL_5:
  v16 = (unsigned __int16 *)v15[3];
  LODWORD(a8) = 0;
  if ( !a7 )
  {
    goto LABEL_12;
  }
  while ( 1 )
  {
    v17 = v16[4];
    if ( !(_WORD)v17 )
    {
      NtfsAttachRepairInfo_IndexOffset((__int64)a1, a2, (_LIST_ENTRY *)0x11E00141764LL, 0, v29, a2, v10, v15, 0LL, 0LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141764u);
      }
      NtfsRaiseStatusInternal(
        a1,
        0xC0000102,
        (__int64 *)(*(_QWORD *)(a2 + 176) + 8LL),
        *(_LIST_ENTRY **)(a2 + 176),
        1316708LL);
    }
    v16 = (unsigned __int16 *)((char *)v16 + v17);
    v18 = (unsigned __int64)v15[2];
    v15[3] = v16;
    if ( (unsigned __int64)v16 < v18 || (unsigned __int64)(v16 + 8) > v18 + *(unsigned int *)(v18 + 8) )
    {
      NtfsAttachCorruption_IndexAttribute(
        (__int64)a1,
        *(_QWORD *)(a2 + 176) + 8LL,
        0x11F0014176FLL,
        0,
        (__int64 *)(*(_QWORD *)(a2 + 176) + 8LL),
        *(_QWORD *)(a2 + 176),
        *(_DWORD *)(a2 + 248),
        *(_WORD *)(a2 + 256) >> 1,
        *(void **)(a2 + 264));
      NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x11F0014176FLL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x14176Fu);
      }
      NtfsRaiseStatusInternal(
        a1,
        0xC0000102,
        (__int64 *)(*(_QWORD *)(a2 + 176) + 8LL),
        *(_LIST_ENTRY **)(a2 + 176),
        1316719LL);
    }
    while ( (v16[6] & 1) != 0 )
    {
      v24 = (unsigned __int64)v15;
      v15 += 8;
      v25 = *(void **)((char *)v16 + v16[4] - 8);
      if ( (unsigned __int64)v15 >= *(_QWORD *)(v10 + 96) + ((unsigned __int64)*(unsigned __int16 *)(v10 + 328) << 6) )
      {
        NtfsAttachRepairInfo_IndexCycle((__int64)a1, a2, (_LIST_ENTRY *)0x12A00141782LL, a4, v29, a2, v10, v24);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141782u);
        }
        NtfsRaiseStatusInternal(
          a1,
          0xC0000102,
          (__int64 *)(*(_QWORD *)(a2 + 176) + 8LL),
          *(_LIST_ENTRY **)(a2 + 176),
          1316738LL);
      }
      _mm_lfence();
      if ( *v15 )
      {
        CcUnpinData(*v15);
        *v15 = 0LL;
      }
      ReadIndexBuffer(a1, a2, v25, 4LL, v10, v15);
      v26 = (unsigned __int64)v15[2];
      v16 = (unsigned __int16 *)v15[3];
      if ( (unsigned __int64)v16 < v26 || (unsigned __int64)(v16 + 8) > v26 + *(unsigned int *)(v26 + 8) )
      {
        NtfsAttachCorruption_IndexAttribute(
          (__int64)a1,
          *(_QWORD *)(a2 + 176) + 8LL,
          0x12000141794LL,
          0,
          (__int64 *)(*(_QWORD *)(a2 + 176) + 8LL),
          *(_QWORD *)(a2 + 176),
          *(_DWORD *)(a2 + 248),
          *(_WORD *)(a2 + 256) >> 1,
          *(void **)(a2 + 264));
        NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x12000141794LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141794u);
        }
        NtfsRaiseStatusInternal(
          a1,
          0xC0000102,
          (__int64 *)(*(_QWORD *)(a2 + 176) + 8LL),
          *(_LIST_ENTRY **)(a2 + 176),
          1316756LL);
      }
    }
    if ( v15 != *(PVOID **)(v10 + 96) && (*((_BYTE *)v15[2] + *(unsigned int *)v15[2] + 12) & 2) != 0 )
    {
      NtfsAttachCorruption_IndexAttribute(
        (__int64)a1,
        *(_QWORD *)(a2 + 176) + 8LL,
        0x12B001417A6LL,
        0,
        (__int64 *)(*(_QWORD *)(a2 + 176) + 8LL),
        *(_QWORD *)(a2 + 176),
        *(_DWORD *)(a2 + 248),
        *(_WORD *)(a2 + 256) >> 1,
        *(void **)(a2 + 264));
      NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0x12B001417A6LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1417A6u);
      }
      NtfsRaiseStatusInternal(
        a1,
        0xC0000102,
        (__int64 *)(*(_QWORD *)(a2 + 176) + 8LL),
        *(_LIST_ENTRY **)(a2 + 176),
        1316774LL);
    }
LABEL_12:
    if ( (v16[6] & 2) != 0 )
    {
      break;
    }
LABEL_13:
    if ( (*(_DWORD *)(a2 + 496) & 4) != 0 )
    {
      v30[1] = 0;
      v32 = 0LL;
      LODWORD(v33) = 0;
      v31 = v16 + 8;
      v30[0] = v16[5];
      if ( v12 )
      {
        v33 = (char *)v16 + *v16;
        LODWORD(v32) = v16[1];
        v27 = *(__int64 (__fastcall **)(_DWORD *, _QWORD))(v10 + 336);
        if ( !v27 )
        {
          goto LABEL_17;
        }
        v28 = v27(v30, *(_QWORD *)(v10 + 344));
        if ( !v28 )
        {
          goto LABEL_17;
        }
        if ( v28 == -1073741197 )
        {
          return 0;
        }
        v21 = 1;
        LODWORD(a8) = 1;
      }
      else
      {
        LODWORD(a8) = (*(__int64 (__fastcall **)(__int64, _DWORD *, _QWORD))(a2 + 664))(a3, v30, *(_QWORD *)(a2 + 672));
        v21 = (int)a8;
        if ( !(_DWORD)a8 )
        {
          goto LABEL_17;
        }
      }
    }
    else
    {
      v19 = *(_QWORD *)(a2 + 672);
      if ( v12 )
      {
        if ( ((unsigned __int8 (__fastcall *)(_LIST_ENTRY *, __int64, unsigned __int16 *, _QWORD))*(&NtfsIsInExpression
                                                                                                  + v19))(
               v35,
               a3,
               v16,
               a5) )
        {
          goto LABEL_16;
        }
      }
      else if ( ((unsigned __int8 (__fastcall *)(_LIST_ENTRY *, __int64, unsigned __int16 *, _QWORD))*(&NtfsIsEqual + v19))(
                  v35,
                  a3,
                  v16,
                  a5) )
      {
LABEL_16:
        NtfsCheckIndexEntryFileReference(a1, (__int64)v16, a2, a4);
LABEL_17:
        *(_QWORD *)(v10 + 304) = v15;
        result = 1;
        v15[3] = v16;
        return result;
      }
      v21 = (int)a8;
    }
    if ( (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      v29 = 1;
      v21 = ((__int64 (__fastcall *)(_LIST_ENTRY *, _QWORD, __int64, unsigned __int16 *))*(&NtfsCompareValues
                                                                                         + *(_QWORD *)(a2 + 672)))(
              v35,
              Blink_high,
              a3,
              v16);
      LODWORD(a8) = v21;
    }
    if ( v21 != 1 )
    {
      if ( v21 )
      {
        return 0;
      }
      if ( !a5 )
      {
        v29 = 1;
        if ( ((unsigned int (__fastcall *)(_LIST_ENTRY *, _QWORD, __int64, unsigned __int16 *))*(&NtfsCompareValues
                                                                                               + *(_QWORD *)(a2 + 672)))(
               v35,
               Blink_high,
               a3,
               v16) == -1 )
        {
          return 0;
        }
      }
    }
  }
  while ( 1 )
  {
    v22 = *(PVOID **)(v10 + 96);
    if ( v15 == v22 )
    {
      return 0;
    }
    v15 -= 8;
    if ( !*v15 )
    {
      if ( v15 == v22 )
      {
        FindMoveableIndexRoot((__int64)a1, a2, (_QWORD *)v10);
        if ( v15[5] != *(PVOID *)(*(_QWORD *)(v10 + 8) + 8LL) )
        {
          *(_BYTE *)v9 = 1;
          return 0;
        }
      }
      else if ( !ReadIndexBuffer(a1, a2, 0LL, 5LL, v10, v15) )
      {
        goto LABEL_27;
      }
    }
    v16 = (unsigned __int16 *)v15[3];
    v23 = (unsigned __int64)v15[2];
    if ( (unsigned __int64)v16 < v23 || (unsigned __int64)(v16 + 8) > v23 + *(unsigned int *)(v23 + 8) )
    {
      NtfsAttachCorruption_IndexAttribute(
        (__int64)a1,
        *(_QWORD *)(a2 + 176) + 8LL,
        0x121001417F7LL,
        0,
        (__int64 *)(*(_QWORD *)(a2 + 176) + 8LL),
        *(_QWORD *)(a2 + 176),
        *(_DWORD *)(a2 + 248),
        *(_WORD *)(a2 + 256) >> 1,
        *(void **)(a2 + 264));
      NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x121001417F7LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1417F7u);
      }
      NtfsRaiseStatusInternal(
        a1,
        0xC0000102,
        (__int64 *)(*(_QWORD *)(a2 + 176) + 8LL),
        *(_LIST_ENTRY **)(a2 + 176),
        1316855LL);
    }
    if ( (v16[6] & 2) == 0 )
    {
      goto LABEL_13;
    }
  }
}
