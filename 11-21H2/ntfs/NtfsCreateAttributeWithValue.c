/*
 * XREFs of NtfsCreateAttributeWithValue @ 0x1C00E60F0
 * Callers:
 *     NtfsRepairRecoverOrphanFile @ 0x1C005A850 (NtfsRepairRecoverOrphanFile.c)
 *     NtfsCreateNewFile @ 0x1C00E0570 (NtfsCreateNewFile.c)
 *     NtfsInitializeFcbAndStdInfo @ 0x1C00E3BB4 (NtfsInitializeFcbAndStdInfo.c)
 *     NtfsAddNameToParent @ 0x1C00E41C4 (NtfsAddNameToParent.c)
 *     NtfsCreateAttribute @ 0x1C00E4C18 (NtfsCreateAttribute.c)
 *     NtfsUpdateStorageReserveAreaTable @ 0x1C010C4E0 (NtfsUpdateStorageReserveAreaTable.c)
 *     NtfsCreateIndex @ 0x1C0130D70 (NtfsCreateIndex.c)
 *     NtfsSetObjectIdInternal @ 0x1C0131054 (NtfsSetObjectIdInternal.c)
 *     PushIndexRoot @ 0x1C0132F44 (PushIndexRoot.c)
 *     NtfsReplaceFileEas @ 0x1C01467F4 (NtfsReplaceFileEas.c)
 *     NtfsAddDosOnlyName @ 0x1C0151EB0 (NtfsAddDosOnlyName.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C016BA38 (TxfAddTxfDataAttributeInternal.c)
 *     CreateAttributeList @ 0x1C0179A2C (CreateAttributeList.c)
 *     NtfsCreateReparsePointInternal @ 0x1C017DE74 (NtfsCreateReparsePointInternal.c)
 *     NtfsSetFsLabelInfo @ 0x1C01848C8 (NtfsSetFsLabelInfo.c)
 *     NtfsInitializeRepairLog @ 0x1C018BE84 (NtfsInitializeRepairLog.c)
 *     NtOfsCreateAttributeEx @ 0x1C018D444 (NtOfsCreateAttributeEx.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C018E66C (NtfsInitializeDeletedDirectory.c)
 *     NtfsInitializeUpcaseInfo @ 0x1C019F774 (NtfsInitializeUpcaseInfo.c)
 *     NtOfsCreateIndex @ 0x1C01A2B68 (NtOfsCreateIndex.c)
 *     NtfsSetupUsnJournal @ 0x1C01B1598 (NtfsSetupUsnJournal.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C01F39E8 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsSetShortNameInfo @ 0x1C021CFCC (NtfsSetShortNameInfo.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C023DDA0 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsStoreSecurityDescriptor @ 0x1C02523E0 (NtfsStoreSecurityDescriptor.c)
 *     NtfsRepairAddAttribute @ 0x1C0259E20 (NtfsRepairAddAttribute.c)
 *     TxfCreateBackupFileInternal @ 0x1C026AFB8 (TxfCreateBackupFileInternal.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C026C948 (TxfMoveAttrToDifferentFile.c)
 *     TxfDoSetShortNameWork @ 0x1C027E138 (TxfDoSetShortNameWork.c)
 * Callees:
 *     NtfsExceptionFilter @ 0x1C00063F0 (NtfsExceptionFilter.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsReadFileRecord @ 0x1C00F15C0 (NtfsReadFileRecord.c)
 *     NtfsFindInFileRecord @ 0x1C00F1780 (NtfsFindInFileRecord.c)
 *     NtfsRestartRemoveAttribute @ 0x1C010DEE8 (NtfsRestartRemoveAttribute.c)
 *     NtfsWriteLog @ 0x1C0120950 (NtfsWriteLog.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C01350BC (NtfsCreateNonresidentWithValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     MakeRoomForAttribute @ 0x1C0178B54 (MakeRoomForAttribute.c)
 *     NtfsAddToAttributeList @ 0x1C0184A4C (NtfsAddToAttributeList.c)
 *     NtfsScanForFreeInstance @ 0x1C01FAFD4 (NtfsScanForFreeInstance.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void *__fastcall NtfsCreateAttributeWithValue(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        const UNICODE_STRING *a4,
        void *a5,
        size_t Size,
        __int16 a7,
        __int64 a8,
        char a9,
        PVOID *a10)
{
  int v13; // r10d
  void *v14; // rdx
  int v15; // edi
  unsigned int v16; // eax
  int v17; // ebx
  __int64 v18; // rcx
  unsigned int v19; // r14d
  int v20; // r9d
  PVOID v21; // rcx
  int v22; // r9d
  __int64 v23; // r8
  char *v24; // rcx
  int v25; // r9d
  char *v26; // rbx
  unsigned int v27; // r8d
  int v28; // edx
  unsigned int v29; // r12d
  __int16 v30; // di
  unsigned __int16 v31; // r14
  int v32; // eax
  char *QuadPart; // rdi
  unsigned int v34; // eax
  __int64 v35; // rsi
  void *result; // rax
  __int64 v37; // rdi
  int v38; // r9d
  char *v39; // rax
  PVOID *Bcb; // [rsp+20h] [rbp-148h]
  PCUNICODE_STRING ConstantNameB; // [rsp+28h] [rbp-140h]
  size_t v42; // [rsp+40h] [rbp-128h]
  int v43; // [rsp+40h] [rbp-128h]
  unsigned __int16 v45; // [rsp+78h] [rbp-F0h]
  unsigned __int16 v47; // [rsp+7Ch] [rbp-ECh]
  unsigned int v48; // [rsp+80h] [rbp-E8h]
  LARGE_INTEGER FileOffset; // [rsp+88h] [rbp-E0h] BYREF
  void *Src; // [rsp+90h] [rbp-D8h]
  __int64 v51; // [rsp+98h] [rbp-D0h]
  int v52; // [rsp+A0h] [rbp-C8h]
  int v53; // [rsp+A4h] [rbp-C4h]
  unsigned int v54; // [rsp+A8h] [rbp-C0h]
  __int64 v55; // [rsp+B0h] [rbp-B8h]
  char *v56; // [rsp+B8h] [rbp-B0h]
  __int64 v57; // [rsp+C0h] [rbp-A8h]
  __int128 v58; // [rsp+D0h] [rbp-98h] BYREF
  __int64 v59; // [rsp+E0h] [rbp-88h]
  __int16 v60; // [rsp+1A0h] [rbp+38h]

  v13 = a1;
  v55 = a1;
  v14 = a5;
  Src = a5;
  v51 = *(_QWORD *)(a2 + 96);
  v15 = 0;
  v60 = *(_WORD *)(v51 + 776) & a7;
  if ( a4 )
    v16 = (a4->Length + 7) & 0xFFFFFFF8;
  else
    v16 = 0;
  v17 = Size;
  v57 = (unsigned int)(Size + 7);
  v18 = (unsigned int)v57 & 0xFFFFFFF8;
  v52 = v18;
  v19 = v16 + v18 + 24;
  v48 = v19;
  while ( 1 )
  {
    if ( v15 )
    {
      NtfsCleanupAttributeContext(v18, a10);
      memset(a10, 0, 0x58uLL);
      v13 = a1;
      v14 = Src;
    }
    ++v15;
    if ( a8 )
    {
      LODWORD(v42) = v17;
      if ( (unsigned __int8)NtfsLookupInFileRecord(v13, a2, 0LL, 0LL, 0, v14, v42, (__int64)a10) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 200204, v38, a2 + 8, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3000030E0CLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x30E0Cu);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 200204LL);
      }
    }
    else
    {
      LODWORD(v42) = 0;
      if ( (unsigned __int8)NtfsLookupInFileRecord(v13, a2, a4, 0LL, 0, 0LL, v42, (__int64)a10) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 200135, v20, a2 + 8, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x2F00030DC7LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x30DC7u);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 200135LL);
      }
      if ( (v19 > *((_DWORD *)a10[1] + 7) - *((_DWORD *)a10[1] + 6) && v19 >= *(_DWORD *)(v51 + 344)
         || (*(_DWORD *)(v51 + 24) & 0x40000) != 0 && a3 == 128 && (*(_DWORD *)(a2 + 4) & 0x100) == 0)
        && (*(_DWORD *)(160LL * ((a3 >> 4) - 1) + *(_QWORD *)(v51 + 4688) + 140) & 0x40) == 0
        || a2 == *(_QWORD *)(*(_QWORD *)(v51 + 48) + 176LL) && a3 == 32 )
      {
        LOBYTE(v43) = a9;
        LODWORD(ConstantNameB) = v17;
        return (void *)NtfsCreateNonresidentWithValue(
                         a1,
                         a2,
                         a3,
                         (int)a4,
                         Src,
                         (size_t)ConstantNameB,
                         v60,
                         0LL,
                         v43,
                         0,
                         (__int64)a10);
      }
    }
    v21 = a10[2];
    if ( v21 )
    {
      CcUnpinData(v21);
      a10[2] = 0LL;
    }
    NtfsReadFileRecord(a1, (__int64)a10[10], (__int64)(a10 + 2), (__int64)(a10 + 1), (__int64)a10);
    NtfsFindInFileRecord(a1, a2, (int)*a10, (int)a10, a3, a4, 0, Src, Size, 0LL);
    v23 = *(unsigned int *)(v51 + 360);
    FileOffset.QuadPart = (unsigned __int64)*(unsigned int *)(a2 + 8) << *(_BYTE *)(v51 + 492);
    v24 = *(char **)(v51 + 48);
    v56 = v24;
    if ( FileOffset.QuadPart + v23 > *((_QWORD *)v24 + 3) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 329155, v22, *((_QWORD *)v24 + 22) + 8LL, *((_QWORD *)v24 + 22), 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x63000505C3LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x505C3u);
      NtfsRaiseStatusInternal(a1, -1073741566, *((_QWORD *)v56 + 22) + 8, *((_QWORD *)v56 + 22), 329155LL);
    }
    if ( !CcPinMappedData(*((PFILE_OBJECT *)v24 + 34), &FileOffset, v23, *(_DWORD *)(a1 + 12) & 1, a10 + 2) )
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329169LL);
    v26 = (char *)a10[1];
    v56 = v26;
    v27 = v19;
    if ( a10[5] )
    {
      v39 = (char *)a10[6];
      if ( v26 <= v39 && *a10 >= v39 )
      {
        if ( v39[8] )
        {
          v27 = v19 + 16;
        }
        else if ( a4 )
        {
          v27 = v19 + ((a4->Length + 33) & 0xFFFFFFF8);
        }
        else
        {
          v27 = v19 + 32;
        }
      }
    }
    v28 = *((_DWORD *)v26 + 6);
    if ( *((_DWORD *)v26 + 7) - v28 >= v27 )
      break;
    MakeRoomForAttribute(a1, a2);
    v13 = a1;
    v17 = Size;
    v14 = Src;
  }
  v29 = *(_DWORD *)a10 - (_DWORD)v26;
  v54 = v29;
  if ( v29 >= *(_DWORD *)(*(_QWORD *)(a2 + 96) + 360LL) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 200306, v25, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3100030E72LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x30E72u);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 200306LL);
  }
  v59 = 0LL;
  v58 = __PAIR64__(v19, a3);
  if ( a4 )
  {
    v30 = a4->Length >> 1;
    BYTE9(v58) = v30;
    v47 = 24;
    WORD5(v58) = 24;
  }
  else
  {
    v47 = WORD5(v58);
    LOBYTE(v30) = BYTE9(v58);
  }
  WORD6(v58) = v60;
  v31 = *((_WORD *)v26 + 20);
  HIWORD(v58) = v31;
  if ( v31 > 0xF000u )
  {
    v31 = NtfsScanForFreeInstance(a1, a2, v26);
    HIWORD(v58) = v31;
    v28 = *((_DWORD *)v26 + 6);
  }
  LODWORD(v59) = Size;
  v45 = ((2 * (unsigned __int8)v30 + 7) & 0xFFF8) + 24;
  WORD2(v59) = v45;
  v32 = BYTE6(v59);
  if ( a8 )
    v32 = 1;
  v53 = v32;
  BYTE6(v59) = v32;
  QuadPart = &v26[v29];
  FileOffset.QuadPart = (LONGLONG)QuadPart;
  memmove(&QuadPart[v48], QuadPart, v28 - v29);
  v34 = Size;
  if ( (_DWORD)Size || a4 )
  {
    *(_OWORD *)QuadPart = v58;
    *((_QWORD *)QuadPart + 2) = v59;
    if ( a4 )
    {
      memmove((void *)(v47 + FileOffset.QuadPart), a4->Buffer, a4->Length);
      QuadPart = (char *)FileOffset.QuadPart;
      memset(
        (void *)(FileOffset.QuadPart + v47 + (unsigned __int64)a4->Length),
        0,
        ((a4->Length + 7) & 0xFFFFFFF8) - (unsigned __int64)a4->Length);
      v34 = Size;
    }
    if ( Src )
    {
      v35 = v34;
      memmove((void *)(v45 + FileOffset.QuadPart), Src, v34);
      result = memset((void *)(v35 + v45 + FileOffset.QuadPart), 0, (unsigned int)(v52 - Size));
      QuadPart = (char *)FileOffset.QuadPart;
    }
    else
    {
      result = memset(&QuadPart[v45], 0, (unsigned int)v57 & 0xFFFFFFF8);
    }
  }
  else
  {
    result = memmove(&v26[v29], &v58, v48);
  }
  *((_DWORD *)v26 + 6) += v48;
  if ( *((_WORD *)v26 + 20) <= v31 )
    *((_WORD *)v26 + 20) = v31 + 1;
  if ( (v53 & 1) != 0 )
    ++*((_WORD *)v26 + 9);
  if ( a9 )
  {
    Bcb = (PVOID *)QuadPart;
    v37 = a1;
    result = (void *)NtfsWriteLog(
                       a1,
                       *(_QWORD *)(v51 + 48),
                       (unsigned int)a10[2],
                       5,
                       (__int64)Bcb,
                       v48,
                       6,
                       0LL,
                       0,
                       (unsigned __int64)*(unsigned int *)(a2 + 8) << *(_BYTE *)(v51 + 492),
                       v29,
                       0,
                       *(_DWORD *)(v51 + 360));
    *((_QWORD *)v26 + 1) = result;
  }
  else
  {
    v37 = a1;
  }
  if ( a10[5] )
    return (void *)NtfsAddToAttributeList(v37, a2, *(_QWORD *)(a2 + 8), a10);
  return result;
}
