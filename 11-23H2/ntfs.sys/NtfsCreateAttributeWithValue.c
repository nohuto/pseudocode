/*
 * XREFs of NtfsCreateAttributeWithValue
 * Callers:
 *     CreateAttributeList
 *     NtfsAddDosOnlyName
 *     NtfsAddNameToParent
 *     NtfsAddTunneledNtfsOnlyName
 *     NtfsCreateAttribute
 *     NtfsCreateIndex
 *     NtfsCreateNewFile
 *     NtfsCreateReparsePointInternal
 *     NtfsInitializeDeletedDirectory
 *     NtfsInitializeFcbAndStdInfo
 *     NtfsInitializeRepairLog
 *     NtfsInitializeUpcaseInfo
 *     NtfsRepairAddAttribute
 *     NtfsRepairRecoverOrphanFile
 *     NtfsReplaceFileEas
 *     NtfsSetFsLabelInfo
 *     NtfsSetObjectIdInternal
 *     NtfsSetShortNameInfo
 *     NtfsSetupUsnJournal
 *     NtfsStoreSecurityDescriptor
 *     NtfsUpdateStorageReserveAreaTable
 *     NtfsUsnTrackModifiedRanges
 *     NtOfsCreateAttributeEx
 *     NtOfsCreateIndex
 *     PushIndexRoot
 *     TxfAddTxfDataAttributeInternal
 *     TxfCreateBackupFileInternal
 *     TxfDoSetShortNameWork
 *     TxfMoveAttrToDifferentFile
 * Callees:
 *     __security_check_cookie
 *     MakeRoomForAttribute
 *     memmove
 *     memset
 *     NtfsAddToAttributeList
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsCreateNonresidentWithValue
 *     NtfsExceptionFilter
 *     NtfsFindInFileRecord
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsReadFileRecord
 *     NtfsRestartRemoveAttribute
 *     NtfsScanForFreeInstance
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteLog
 */

void __fastcall NtfsCreateAttributeWithValue(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        UNICODE_STRING *a4,
        char *Source1,
        unsigned int Size,
        __int16 a7,
        __int64 a8,
        char a9,
        unsigned int **a10)
{
  unsigned int v11; // ebx
  _LIST_ENTRY *v13; // r10
  char *v14; // r8
  int v15; // edi
  __int16 v16; // r14
  unsigned int v17; // eax
  unsigned int v18; // edx
  unsigned int v19; // r12d
  UNICODE_STRING *v20; // rcx
  __int64 v21; // r9
  unsigned int *v22; // rcx
  __int64 v23; // r9
  __int64 v24; // r8
  __int64 v25; // rcx
  __int64 v26; // r9
  unsigned int *v27; // rbx
  __int64 v28; // r8
  unsigned int v29; // edx
  ULONG v30; // r12d
  __int16 v31; // ax
  __int16 v32; // di
  unsigned __int16 v33; // r14
  unsigned __int16 v34; // di
  char v35; // al
  _QWORD *v36; // r13
  unsigned int v37; // eax
  __int64 v38; // rsi
  size_t v39; // r8
  char *v40; // rcx
  __int64 v41; // rdi
  __int64 *v42; // rsi
  __int64 v43; // r9
  unsigned int *v44; // rax
  PCUNICODE_STRING ConstantNameB; // [rsp+28h] [rbp-140h]
  unsigned __int64 v47; // [rsp+78h] [rbp-F0h]
  unsigned __int16 v48; // [rsp+80h] [rbp-E8h]
  __int64 v49; // [rsp+90h] [rbp-D8h]
  int v50; // [rsp+98h] [rbp-D0h]
  char v51; // [rsp+9Ch] [rbp-CCh]
  LARGE_INTEGER FileOffset; // [rsp+A0h] [rbp-C8h] BYREF
  __int64 v53; // [rsp+A8h] [rbp-C0h]
  unsigned int *v54; // [rsp+B0h] [rbp-B8h]
  __int64 *v55; // [rsp+B8h] [rbp-B0h]
  __int64 v56; // [rsp+C0h] [rbp-A8h]
  __int64 v57; // [rsp+C8h] [rbp-A0h]
  __int128 v58; // [rsp+D0h] [rbp-98h] BYREF
  __int64 v59; // [rsp+E0h] [rbp-88h]

  v11 = a3;
  LODWORD(v47) = a3;
  v57 = a2;
  v13 = (_LIST_ENTRY *)a1;
  v53 = a1;
  v14 = Source1;
  v49 = *(_QWORD *)(a2 + 96);
  v15 = 0;
  v16 = *(_WORD *)(v49 + 776) & a7;
  if ( a4 )
  {
    v17 = (a4->Length + 7) & 0xFFFFFFF8;
  }
  else
  {
    v17 = 0;
  }
  v18 = Size;
  v56 = Size + 7;
  v50 = v56 & 0xFFFFFFF8;
  v19 = v17 + (v56 & 0xFFFFFFF8) + 24;
  HIDWORD(v47) = v19;
  v20 = (UNICODE_STRING *)(a2 + 8);
  v55 = (__int64 *)(a2 + 8);
  while ( 1 )
  {
    if ( v15 )
    {
      NtfsCleanupAttributeContext((__int64)v20, a10);
      memset(a10, 0, 0x58uLL);
      v18 = Size;
      v13 = (_LIST_ENTRY *)a1;
      v14 = Source1;
      v20 = (UNICODE_STRING *)(a2 + 8);
    }
    ++v15;
    if ( a8 )
    {
      if ( NtfsLookupInFileRecord(
             v13,
             a2,
             v20,
             (UNICODE_STRING *)v11,
             0LL,
             0LL,
             0,
             (UNICODE_STRING *)v14,
             v18,
             (unsigned __int64)a10) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x3000030E0ELL, v43, (_DWORD *)(a2 + 8), a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3000030E0ELL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x30E0Eu);
        }
        NtfsRaiseStatusInternal((_LIST_ENTRY *)a1, 0xC0000102, (__int64 *)(a2 + 8), (_LIST_ENTRY *)a2, 200206LL);
      }
    }
    else
    {
      if ( NtfsLookupInFileRecord(v13, a2, v20, (UNICODE_STRING *)v11, a4, 0LL, 0, 0LL, 0, (unsigned __int64)a10) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x2F00030DC9LL, v21, (_DWORD *)(a2 + 8), a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x2F00030DC9LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x30DC9u);
        }
        NtfsRaiseStatusInternal((_LIST_ENTRY *)a1, 0xC0000102, (__int64 *)(a2 + 8), (_LIST_ENTRY *)a2, 200137LL);
      }
      if ( (v19 > a10[1][7] - a10[1][6] && v19 >= *(_DWORD *)(v49 + 344)
         || (*(_DWORD *)(v49 + 24) & 0x40000) != 0 && v11 == 128 && (*(_DWORD *)(a2 + 4) & 0x100) == 0)
        && (*(_DWORD *)(160LL * ((v11 >> 4) - 1) + *(_QWORD *)(v49 + 4704) + 140) & 0x40) == 0
        || a2 == *(_QWORD *)(*(_QWORD *)(v49 + 48) + 176LL) && v11 == 32 )
      {
        LODWORD(ConstantNameB) = Size;
        NtfsCreateNonresidentWithValue(a1, a2, v11, a4, Source1, (size_t)ConstantNameB, v16, 0LL, a9, 0, a10);
        return;
      }
    }
    v22 = a10[2];
    if ( v22 )
    {
      CcUnpinData(v22);
      a10[2] = 0LL;
    }
    NtfsReadFileRecord(
      a1,
      *(_QWORD *)(a2 + 96),
      a2,
      (int *)(a2 + 8),
      (__int128 *)a10[10],
      (PVOID *)a10 + 2,
      (PVOID *)a10 + 1,
      a10);
    NtfsFindInFileRecord((_LIST_ENTRY *)a1, a2, *a10, (unsigned __int64 *)a10, v47, a4, 0, Source1, Size, 0LL);
    v24 = *(unsigned int *)(v49 + 360);
    FileOffset.QuadPart = (unsigned __int64)*(unsigned int *)(a2 + 8) << *(_BYTE *)(v49 + 492);
    v25 = *(_QWORD *)(v49 + 48);
    v54 = (unsigned int *)v25;
    if ( FileOffset.QuadPart + v24 > *(_QWORD *)(v25 + 24) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        0x63000505C3LL,
        v23,
        (_DWORD *)(*(_QWORD *)(v25 + 176) + 8LL),
        *(_QWORD *)(v25 + 176),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x63000505C3LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x505C3u);
      }
      NtfsRaiseStatusInternal(
        (_LIST_ENTRY *)a1,
        0xC0000102,
        (__int64 *)(*((_QWORD *)v54 + 22) + 8LL),
        *((_LIST_ENTRY **)v54 + 22),
        329155LL);
    }
    if ( !CcPinMappedData(*(PFILE_OBJECT *)(v25 + 272), &FileOffset, v24, *(_DWORD *)(a1 + 12) & 1, (PVOID *)a10 + 2) )
    {
      NtfsRaiseStatusInternal((_LIST_ENTRY *)a1, 0xC00000D8, 0LL, 0LL, 329169LL);
    }
    v27 = a10[1];
    v54 = v27;
    v28 = v19;
    if ( a10[5] )
    {
      v44 = a10[6];
      if ( v27 <= v44 && *a10 >= v44 )
      {
        if ( *((_BYTE *)v44 + 8) )
        {
          v28 = v19 + 16;
        }
        else if ( a4 )
        {
          v28 = v19 + ((a4->Length + 33) & 0xFFFFFFF8);
        }
        else
        {
          v28 = v19 + 32;
        }
      }
    }
    v29 = v27[6];
    if ( v27[7] - v29 >= (unsigned int)v28 )
    {
      break;
    }
    MakeRoomForAttribute(a1, a2, v28, a10);
    v11 = v47;
    v18 = Size;
    v13 = (_LIST_ENTRY *)a1;
    v14 = Source1;
    v20 = (UNICODE_STRING *)(a2 + 8);
  }
  v30 = *(_DWORD *)a10 - (_DWORD)v27;
  FileOffset.LowPart = v30;
  if ( v30 >= *(_DWORD *)(*(_QWORD *)(a2 + 96) + 360LL) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x3100030E74LL, v26, (_DWORD *)(a2 + 8), a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3100030E74LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x30E74u);
    }
    NtfsRaiseStatusInternal((_LIST_ENTRY *)a1, 0xC0000102, (__int64 *)(a2 + 8), (_LIST_ENTRY *)a2, 200308LL);
  }
  v59 = 0LL;
  v58 = v47;
  if ( a4 )
  {
    v32 = a4->Length >> 1;
    BYTE9(v58) = v32;
    v31 = 24;
    WORD5(v58) = 24;
  }
  else
  {
    v31 = WORD5(v58);
    LOBYTE(v32) = BYTE9(v58);
  }
  v48 = v31;
  WORD6(v58) = v16;
  v33 = *((_WORD *)v27 + 20);
  HIWORD(v58) = v33;
  if ( v33 > 0xF000u )
  {
    v33 = NtfsScanForFreeInstance((_LIST_ENTRY *)a1, a2, (unsigned __int64)v27);
    HIWORD(v58) = v33;
    v29 = v27[6];
  }
  LODWORD(v59) = Size;
  v34 = ((2 * (unsigned __int8)v32 + 7) & 0xFFF8) + 24;
  WORD2(v59) = v34;
  v35 = BYTE6(v59);
  if ( a8 )
  {
    v35 = 1;
  }
  v51 = v35;
  BYTE6(v59) = v35;
  v36 = (_QWORD *)((char *)v27 + v30);
  memmove((char *)v36 + HIDWORD(v47), v36, v29 - v30);
  v37 = Size;
  if ( Size || a4 )
  {
    *(_OWORD *)v36 = v58;
    v36[2] = v59;
    if ( a4 )
    {
      memmove((char *)v36 + v48, a4->Buffer, a4->Length);
      memset(
        (char *)v36 + v48 + (unsigned __int64)a4->Length,
        0,
        ((a4->Length + 7) & 0xFFFFFFF8) - (unsigned __int64)a4->Length);
      v37 = Size;
    }
    if ( Source1 )
    {
      v38 = v37;
      memmove((char *)v36 + v34, Source1, v37);
      v39 = v50 - Size;
      v40 = (char *)v36 + v34 + v38;
    }
    else
    {
      v39 = (unsigned int)v56 & 0xFFFFFFF8;
      v40 = (char *)v36 + v34;
    }
    memset(v40, 0, v39);
  }
  else
  {
    memmove((char *)v27 + v30, &v58, HIDWORD(v47));
  }
  v27[6] += HIDWORD(v47);
  if ( *((_WORD *)v27 + 20) <= v33 )
  {
    *((_WORD *)v27 + 20) = v33 + 1;
  }
  if ( (v51 & 1) != 0 )
  {
    ++*((_WORD *)v27 + 9);
  }
  if ( a9 )
  {
    v42 = v55;
    v41 = a1;
    *((LARGE_INTEGER *)v27 + 1) = NtfsWriteLog(
                                    a1,
                                    *(_QWORD *)(v49 + 48),
                                    a10[2],
                                    5,
                                    (unsigned __int64 *)((char *)v27 + v30),
                                    SHIDWORD(v47),
                                    6,
                                    0LL,
                                    0,
                                    (unsigned __int64)*(unsigned int *)v55 << *(_BYTE *)(v49 + 492),
                                    v30,
                                    0,
                                    *(_DWORD *)(v49 + 360));
  }
  else
  {
    v41 = a1;
    v42 = v55;
  }
  if ( a10[5] )
  {
    NtfsAddToAttributeList(v41, v57, *v42, (__int64 *)a10);
  }
}
