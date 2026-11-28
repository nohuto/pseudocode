/*
 * XREFs of NtfsCreateAttributeWithValue @ 0x1C0102020
 * Callers:
 *     NtfsRepairRecoverOrphanFile @ 0x1C005C9F4 (NtfsRepairRecoverOrphanFile.c)
 *     NtfsCreateNewFile @ 0x1C010F210 (NtfsCreateNewFile.c)
 *     NtfsInitializeFcbAndStdInfo @ 0x1C0113C24 (NtfsInitializeFcbAndStdInfo.c)
 *     NtfsReplaceFileEas @ 0x1C0117C18 (NtfsReplaceFileEas.c)
 *     NtOfsCreateAttributeEx @ 0x1C0119664 (NtOfsCreateAttributeEx.c)
 *     PushIndexRoot @ 0x1C011A8D8 (PushIndexRoot.c)
 *     NtfsCreateAttribute @ 0x1C011FF48 (NtfsCreateAttribute.c)
 *     NtfsAddNameToParent @ 0x1C01229D4 (NtfsAddNameToParent.c)
 *     CreateAttributeList @ 0x1C013EA20 (CreateAttributeList.c)
 *     NtfsCreateReparsePointInternal @ 0x1C0140F1C (NtfsCreateReparsePointInternal.c)
 *     NtfsSetObjectIdInternal @ 0x1C0144F6C (NtfsSetObjectIdInternal.c)
 *     NtfsUpdateStorageReserveAreaTable @ 0x1C015D170 (NtfsUpdateStorageReserveAreaTable.c)
 *     NtfsCreateIndex @ 0x1C0161A50 (NtfsCreateIndex.c)
 *     NtfsAddDosOnlyName @ 0x1C0163480 (NtfsAddDosOnlyName.c)
 *     NtfsSetFsLabelInfo @ 0x1C0187788 (NtfsSetFsLabelInfo.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C018C430 (TxfAddTxfDataAttributeInternal.c)
 *     NtfsInitializeUpcaseInfo @ 0x1C0197A00 (NtfsInitializeUpcaseInfo.c)
 *     NtfsInitializeRepairLog @ 0x1C01A1750 (NtfsInitializeRepairLog.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C01A3E00 (NtfsInitializeDeletedDirectory.c)
 *     NtOfsCreateIndex @ 0x1C01A4AD0 (NtOfsCreateIndex.c)
 *     NtfsSetupUsnJournal @ 0x1C01B78A0 (NtfsSetupUsnJournal.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C01FE2C4 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsSetShortNameInfo @ 0x1C02263E8 (NtfsSetShortNameInfo.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C0246E80 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsStoreSecurityDescriptor @ 0x1C0259C3C (NtfsStoreSecurityDescriptor.c)
 *     NtfsRepairAddAttribute @ 0x1C02619CC (NtfsRepairAddAttribute.c)
 *     TxfCreateBackupFileInternal @ 0x1C027867C (TxfCreateBackupFileInternal.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C027A034 (TxfMoveAttrToDifferentFile.c)
 *     TxfDoSetShortNameWork @ 0x1C028B4DC (TxfDoSetShortNameWork.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExceptionFilter @ 0x1C0022EF8 (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     memmove @ 0x1C0037B80 (memmove.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005ABA0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsReadFileRecord @ 0x1C00FEA00 (NtfsReadFileRecord.c)
 *     NtfsFindInFileRecord @ 0x1C00FF040 (NtfsFindInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C011DF30 (NtfsCreateNonresidentWithValue.c)
 *     NtfsWriteLog @ 0x1C012D830 (NtfsWriteLog.c)
 *     MakeRoomForAttribute @ 0x1C013DB30 (MakeRoomForAttribute.c)
 *     NtfsRestartRemoveAttribute @ 0x1C013F9E4 (NtfsRestartRemoveAttribute.c)
 *     NtfsAddToAttributeList @ 0x1C0168E90 (NtfsAddToAttributeList.c)
 *     NtfsScanForFreeInstance @ 0x1C0204558 (NtfsScanForFreeInstance.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020F920 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void *__fastcall NtfsCreateAttributeWithValue(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        const UNICODE_STRING *a4,
        void *Source1,
        unsigned int Size,
        __int16 a7,
        __int64 a8,
        char a9,
        unsigned int **a10)
{
  unsigned int v11; // ebx
  __int64 v13; // r10
  void *v14; // r8
  int v15; // edi
  __int16 v16; // r14
  unsigned int v17; // eax
  int v18; // edx
  unsigned int v19; // r12d
  _DWORD *v20; // rcx
  int v21; // r9d
  unsigned int *v22; // rcx
  int v23; // r9d
  __int64 v24; // r8
  __int64 v25; // rcx
  int v26; // r9d
  unsigned int *v27; // rbx
  unsigned int v28; // r8d
  unsigned int v29; // edx
  DWORD v30; // r12d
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
  void *result; // rax
  __int64 v42; // rdi
  _QWORD *v43; // rsi
  int v44; // r9d
  unsigned int *v45; // rax
  PCUNICODE_STRING ConstantNameB; // [rsp+28h] [rbp-140h]
  int v47; // [rsp+40h] [rbp-128h]
  unsigned __int64 v49; // [rsp+78h] [rbp-F0h]
  unsigned __int16 v50; // [rsp+80h] [rbp-E8h]
  __int64 v51; // [rsp+90h] [rbp-D8h]
  int v52; // [rsp+98h] [rbp-D0h]
  char v53; // [rsp+9Ch] [rbp-CCh]
  LARGE_INTEGER FileOffset; // [rsp+A0h] [rbp-C8h] BYREF
  __int64 v55; // [rsp+A8h] [rbp-C0h]
  unsigned int *v56; // [rsp+B0h] [rbp-B8h]
  unsigned int *v57; // [rsp+B8h] [rbp-B0h]
  __int64 v58; // [rsp+C0h] [rbp-A8h]
  __int64 v59; // [rsp+C8h] [rbp-A0h]
  __int128 v60; // [rsp+D0h] [rbp-98h] BYREF
  __int64 v61; // [rsp+E0h] [rbp-88h]

  v11 = a3;
  LODWORD(v49) = a3;
  v59 = a2;
  v13 = a1;
  v55 = a1;
  v14 = Source1;
  v51 = *(_QWORD *)(a2 + 96);
  v15 = 0;
  v16 = *(_WORD *)(v51 + 776) & a7;
  if ( a4 )
    v17 = (a4->Length + 7) & 0xFFFFFFF8;
  else
    v17 = 0;
  v18 = Size;
  v58 = Size + 7;
  v52 = v58 & 0xFFFFFFF8;
  v19 = v17 + (v58 & 0xFFFFFFF8) + 24;
  HIDWORD(v49) = v19;
  v20 = (_DWORD *)(a2 + 8);
  v57 = (unsigned int *)(a2 + 8);
  while ( 1 )
  {
    if ( v15 )
    {
      NtfsCleanupAttributeContext(v20, a10);
      memset(a10, 0, 0x58uLL);
      v18 = Size;
      v13 = a1;
      v14 = Source1;
      v20 = (_DWORD *)(a2 + 8);
    }
    ++v15;
    if ( a8 )
    {
      if ( NtfsLookupInFileRecord(v13, a2, v20, v11, 0LL, 0LL, 0, v14, v18, (unsigned __int64)a10) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 200206, v44, a2 + 8, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3000030E0ELL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x30E0Eu);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 200206LL);
      }
    }
    else
    {
      if ( NtfsLookupInFileRecord(v13, a2, v20, v11, a4, 0LL, 0, 0LL, 0, (unsigned __int64)a10) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 200137, v21, a2 + 8, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x2F00030DC9LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x30DC9u);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 200137LL);
      }
      if ( (v19 > a10[1][7] - a10[1][6] && v19 >= *(_DWORD *)(v51 + 344)
         || (*(_DWORD *)(v51 + 24) & 0x40000) != 0 && v11 == 128 && (*(_DWORD *)(a2 + 4) & 0x100) == 0)
        && (*(_DWORD *)(160LL * ((v11 >> 4) - 1) + *(_QWORD *)(v51 + 4704) + 140) & 0x40) == 0
        || a2 == *(_QWORD *)(*(_QWORD *)(v51 + 48) + 176LL) && v11 == 32 )
      {
        LOBYTE(v47) = a9;
        LODWORD(ConstantNameB) = Size;
        return (void *)NtfsCreateNonresidentWithValue(
                         a1,
                         a2,
                         v11,
                         (int)a4,
                         Source1,
                         (size_t)ConstantNameB,
                         v16,
                         0,
                         v47,
                         0,
                         (__int64)a10);
      }
    }
    v22 = a10[2];
    if ( v22 )
    {
      CcUnpinData(v22);
      a10[2] = 0LL;
    }
    NtfsReadFileRecord(a1, *(_QWORD *)(a2 + 96), a2, (int *)(a2 + 8), a10[10], (PVOID *)a10 + 2, (PVOID *)a10 + 1, a10);
    NtfsFindInFileRecord(a1, a2, *a10, (unsigned __int64 *)a10, v49, a4, 0, Source1, Size, 0LL);
    v24 = *(unsigned int *)(v51 + 360);
    FileOffset.QuadPart = (unsigned __int64)*(unsigned int *)(a2 + 8) << *(_BYTE *)(v51 + 492);
    v25 = *(_QWORD *)(v51 + 48);
    v56 = (unsigned int *)v25;
    if ( FileOffset.QuadPart + v24 > *(_QWORD *)(v25 + 24) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 329155, v23, *(_QWORD *)(v25 + 176) + 8LL, *(_QWORD *)(v25 + 176), 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x63000505C3LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x505C3u);
      NtfsRaiseStatusInternal(a1, -1073741566, *((_QWORD *)v56 + 22) + 8, *((_QWORD *)v56 + 22), 329155LL);
    }
    if ( !CcPinMappedData(*(PFILE_OBJECT *)(v25 + 272), &FileOffset, v24, *(_DWORD *)(a1 + 12) & 1, (PVOID *)a10 + 2) )
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329169LL);
    v27 = a10[1];
    v56 = v27;
    v28 = v19;
    if ( a10[5] )
    {
      v45 = a10[6];
      if ( v27 <= v45 && *a10 >= v45 )
      {
        if ( *((_BYTE *)v45 + 8) )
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
    if ( v27[7] - v29 >= v28 )
      break;
    MakeRoomForAttribute(a1, a2);
    v11 = v49;
    v18 = Size;
    v13 = a1;
    v14 = Source1;
    v20 = (_DWORD *)(a2 + 8);
  }
  v30 = *(_DWORD *)a10 - (_DWORD)v27;
  FileOffset.LowPart = v30;
  if ( v30 >= *(_DWORD *)(*(_QWORD *)(a2 + 96) + 360LL) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 200308, v26, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3100030E74LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x30E74u);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 200308LL);
  }
  v61 = 0LL;
  v60 = v49;
  if ( a4 )
  {
    v32 = a4->Length >> 1;
    BYTE9(v60) = v32;
    v31 = 24;
    WORD5(v60) = 24;
  }
  else
  {
    v31 = WORD5(v60);
    LOBYTE(v32) = BYTE9(v60);
  }
  v50 = v31;
  WORD6(v60) = v16;
  v33 = *((_WORD *)v27 + 20);
  HIWORD(v60) = v33;
  if ( v33 > 0xF000u )
  {
    v33 = NtfsScanForFreeInstance(a1, a2, v27);
    HIWORD(v60) = v33;
    v29 = v27[6];
  }
  LODWORD(v61) = Size;
  v34 = ((2 * (unsigned __int8)v32 + 7) & 0xFFF8) + 24;
  WORD2(v61) = v34;
  v35 = BYTE6(v61);
  if ( a8 )
    v35 = 1;
  v53 = v35;
  BYTE6(v61) = v35;
  v36 = (_QWORD *)((char *)v27 + v30);
  memmove((char *)v36 + HIDWORD(v49), v36, v29 - v30);
  v37 = Size;
  if ( Size || a4 )
  {
    *(_OWORD *)v36 = v60;
    v36[2] = v61;
    if ( a4 )
    {
      memmove((char *)v36 + v50, a4->Buffer, a4->Length);
      memset(
        (char *)v36 + v50 + (unsigned __int64)a4->Length,
        0,
        ((a4->Length + 7) & 0xFFFFFFF8) - (unsigned __int64)a4->Length);
      v37 = Size;
    }
    if ( Source1 )
    {
      v38 = v37;
      memmove((char *)v36 + v34, Source1, v37);
      v39 = v52 - Size;
      v40 = (char *)v36 + v34 + v38;
    }
    else
    {
      v39 = (unsigned int)v58 & 0xFFFFFFF8;
      v40 = (char *)v36 + v34;
    }
    result = memset(v40, 0, v39);
  }
  else
  {
    result = memmove((char *)v27 + v30, &v60, HIDWORD(v49));
  }
  v27[6] += HIDWORD(v49);
  if ( *((_WORD *)v27 + 20) <= v33 )
    *((_WORD *)v27 + 20) = v33 + 1;
  if ( (v53 & 1) != 0 )
    ++*((_WORD *)v27 + 9);
  if ( a9 )
  {
    v43 = v57;
    v42 = a1;
    result = (void *)NtfsWriteLog(
                       a1,
                       *(_QWORD *)(v51 + 48),
                       (unsigned int)a10[2],
                       5,
                       (__int64)v27 + v30,
                       HIDWORD(v49),
                       6,
                       0LL,
                       0,
                       (unsigned __int64)*v57 << *(_BYTE *)(v51 + 492),
                       v30,
                       0,
                       *(_DWORD *)(v51 + 360));
    *((_QWORD *)v27 + 1) = result;
  }
  else
  {
    v42 = a1;
    v43 = v57;
  }
  if ( a10[5] )
    return (void *)NtfsAddToAttributeList(v42, v59, *v43, a10);
  return result;
}
