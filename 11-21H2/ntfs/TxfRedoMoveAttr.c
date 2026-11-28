/*
 * XREFs of TxfRedoMoveAttr @ 0x1C02834FC
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C0289CB8 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000B7F0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0012C18 (NtfsPurgeFileRecordCache.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsAddPagingIoToFcb @ 0x1C00FD220 (NtfsAddPagingIoToFcb.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C011DAB8 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsCreateScb @ 0x1C01292B0 (NtfsCreateScb.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129F60 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0191550 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsFlushFcb @ 0x1C021FC5C (NtfsFlushFcb.c)
 *     NtfsFixupQuota @ 0x1C0249D4C (NtfsFixupQuota.c)
 *     TxfMoveAttrInternal @ 0x1C026C7CC (TxfMoveAttrInternal.c)
 *     TxfPrepareToMoveAttribute @ 0x1C026D82C (TxfPrepareToMoveAttribute.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C026E074 (TxfRaiseBoundsCheckFailure.c)
 *     TxfOpenFileCheckId @ 0x1C02739FC (TxfOpenFileCheckId.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C02872B4 (TxfRedoUndoMoveReparsePoint.c)
 */

void __fastcall TxfRedoMoveAttr(__int64 a1, __int64 a2, __int64 a3, CLFS_LSN *a4)
{
  CLFS_LSN *v4; // r12
  __int64 v8; // rsi
  __int64 v9; // rcx
  int v10; // ebx
  __int64 v11; // rsi
  __int64 v12; // r13
  __int64 v13; // r14
  unsigned __int64 v14; // rax
  __int64 v15; // rdx
  unsigned __int64 v16; // rax
  __int64 v17; // rdx
  int v18; // eax
  unsigned int v19; // r8d
  unsigned __int64 v20; // rax
  __int64 v21; // rdx
  unsigned __int64 v22; // rax
  __int64 v23; // rdx
  int v24; // eax
  WCHAR *v25; // rax
  int v26; // ebx
  __int64 v27; // r13
  BOOLEAN v28; // r12
  __int64 i; // rax
  __int64 v30; // rcx
  __int64 j; // rax
  __int64 v32; // rcx
  int v33; // ecx
  unsigned __int64 v34; // rax
  __int64 v35; // rdx
  unsigned __int64 v36; // rax
  __int64 v37; // rdx
  int v38; // eax
  char v39; // dl
  __int16 *v40; // r15
  __int64 v41; // rcx
  __int64 v42; // r9
  __int64 v43; // rcx
  __int64 v44; // r8
  __int64 *v45; // rcx
  __int64 v46; // r8
  __int64 v47; // r9
  int v48; // eax
  char v49; // al
  __int64 v50; // r8
  __int64 v51; // r9
  __int64 v52; // rcx
  unsigned int k; // eax
  unsigned int m; // eax
  __int64 v55; // rcx
  int v56; // eax
  int v57; // esi
  unsigned __int64 v58; // rax
  __int64 v59; // rdx
  unsigned __int64 v60; // rax
  __int64 v61; // rdx
  int v62; // eax
  _FILE_OBJECT *v63; // r14
  _QWORD *v64; // rsi
  __int64 v65; // rdx
  unsigned __int32 v66; // eax
  __int64 v67; // rdx
  __int64 v68; // rdx
  unsigned __int64 v69; // rax
  __int64 v70; // rdx
  unsigned __int64 v71; // rax
  __int64 v72; // rdx
  int v73; // eax
  PFILE_OBJECT v74; // rcx
  __int64 v75; // rax
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-178h]
  PLARGE_INTEGER Timeouta; // [rsp+20h] [rbp-178h]
  size_t v78; // [rsp+40h] [rbp-158h]
  size_t v79; // [rsp+40h] [rbp-158h]
  char v80; // [rsp+70h] [rbp-128h]
  char v81; // [rsp+71h] [rbp-127h]
  __int64 v82; // [rsp+78h] [rbp-120h]
  unsigned int Statusa; // [rsp+80h] [rbp-118h]
  NTSTATUS Statusb; // [rsp+80h] [rbp-118h]
  PFILE_OBJECT FileObject; // [rsp+88h] [rbp-110h] BYREF
  int v87; // [rsp+90h] [rbp-108h]
  int v88; // [rsp+94h] [rbp-104h]
  unsigned int v89; // [rsp+98h] [rbp-100h]
  unsigned int v90; // [rsp+9Ch] [rbp-FCh]
  PFILE_OBJECT v91; // [rsp+A0h] [rbp-F8h] BYREF
  __int64 FileInformation; // [rsp+A8h] [rbp-F0h] BYREF
  __int64 v93; // [rsp+B0h] [rbp-E8h]
  __int64 v94; // [rsp+B8h] [rbp-E0h] BYREF
  UNICODE_STRING v95; // [rsp+C0h] [rbp-D8h] BYREF
  _QWORD v96[2]; // [rsp+D0h] [rbp-C8h] BYREF
  __int64 v97[12]; // [rsp+E0h] [rbp-B8h] BYREF
  __int128 v98; // [rsp+140h] [rbp-58h] BYREF

  v4 = a4;
  v93 = a2;
  v8 = *(_QWORD *)(a2 + 208);
  v82 = v8;
  v96[1] = v8;
  v94 = 0LL;
  v96[0] = 0LL;
  FileObject = 0LL;
  FileInformation = 0LL;
  v98 = 0LL;
  v80 = 0;
  memset(v97, 0, 0x58uLL);
  v81 = 0;
  v95 = 0LL;
  v91 = 0LL;
  if ( *(_DWORD *)(a3 + 64) < 0x70u )
    TxfRaiseBoundsCheckFailure();
  if ( (unsigned int)TxfOpenFileCheckId(
                       a1,
                       a2,
                       a3,
                       (__int64 *)(a3 + 88),
                       0LL,
                       2,
                       *(_BYTE *)(a3 + 74) & 8,
                       0LL,
                       &v94,
                       &FileObject) != -1072103368 )
  {
    *(_QWORD *)&v98 = *(_QWORD *)(a3 + 80);
    v10 = TxfOpenFileCheckId(a1, a2, a3, (__int64 *)&v98, 0LL, 2, *(_BYTE *)(a3 + 74) & 8, 0LL, v96, &FileInformation);
    v9 = (__int64)FileObject;
    if ( FileObject )
    {
      v11 = *(_QWORD *)(*((_QWORD *)FileObject + 3) + 176LL);
      v9 = (__int64)FileObject;
    }
    else
    {
      v11 = 0LL;
    }
    v12 = FileInformation;
    if ( FileInformation )
      v13 = *(_QWORD *)(*(_QWORD *)(FileInformation + 24) + 176LL);
    else
      v13 = 0LL;
    if ( v9 )
    {
      if ( !FileInformation )
      {
        if ( ClfsLsnLess((const CLFS_LSN *)(v11 + 232), v4) )
        {
          DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 19606, "Status", v10);
          if ( v10 == -1073741801
            || (v14 = (unsigned int)(v10 + 1073741697), (unsigned int)v14 <= 0x22)
            && (v15 = 0x408000001LL, _bittest64(&v15, v14)) )
          {
            ++*((_DWORD *)TxfData + 3);
          }
          else if ( v10 == -1072037845
                 || v10 == -1073741202
                 || v10 == -1073741435
                 || v10 == -1073741496
                 || (v16 = (unsigned int)(v10 + 1073741667), (unsigned int)v16 <= 0x23)
                 && (v17 = 0x800000041LL, _bittest64(&v17, v16))
                 || (v9 = (unsigned int)(v10 + 1073741811), (unsigned int)v9 <= 0x15)
                 && (v18 = 2097219, _bittest(&v18, v9))
                 || v10 == -2147483626
                 || v10 == -1072037841 )
          {
            ++*((_DWORD *)TxfData + 4);
          }
          if ( !NtfsStatusDebugFlags )
            goto LABEL_219;
          v19 = 3230871;
          goto LABEL_30;
        }
        v9 = (__int64)FileObject;
      }
      if ( v9 )
        goto LABEL_54;
    }
    if ( v12 )
    {
      if ( ClfsLsnLess((const CLFS_LSN *)(v13 + 232), v4) )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 19620, "Status", v10);
        if ( v10 == -1073741801
          || (v20 = (unsigned int)(v10 + 1073741697), (unsigned int)v20 <= 0x22)
          && (v21 = 0x408000001LL, _bittest64(&v21, v20)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v10 == -1072037845
               || v10 == -1073741202
               || v10 == -1073741435
               || v10 == -1073741496
               || (v22 = (unsigned int)(v10 + 1073741667), (unsigned int)v22 <= 0x23)
               && (v23 = 0x800000041LL, _bittest64(&v23, v22))
               || (v9 = (unsigned int)(v10 + 1073741811), (unsigned int)v9 <= 0x15)
               && (v24 = 2097219, _bittest(&v24, v9))
               || v10 == -2147483626
               || v10 == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        if ( !NtfsStatusDebugFlags )
          goto LABEL_219;
        v19 = 3230885;
        goto LABEL_30;
      }
      v9 = (__int64)FileObject;
    }
    if ( v9 )
    {
LABEL_54:
      if ( v12 )
      {
        v95.MaximumLength = 2 * *(_WORD *)(a3 + 104);
        v95.Length = v95.MaximumLength;
        if ( v95.MaximumLength )
          v25 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 106));
        else
          v25 = 0LL;
        v95.Buffer = v25;
        NtfsAcquireSharedVcb(a1, *(_QWORD *)(v82 + 16), 0);
        v26 = 1;
        v80 = 1;
        if ( (*(_DWORD *)(*(_QWORD *)(v82 + 16) + 4LL) & 1) == 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x314CD3u);
          NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 3230931LL);
        }
        if ( *(_DWORD *)(a3 + 108) != 128 )
          goto LABEL_87;
        if ( !*(_QWORD *)(v11 + 112) )
        {
          NtfsAcquireExclusiveFcb(a1, v11, 0LL, 0);
          NtfsAddPagingIoToFcb(a1, v11, 0);
          NtfsReleaseFcbEx(a1, v11, 0);
        }
        v27 = 0LL;
        v28 = 0;
        if ( *(_WORD *)v11 == 1794 )
        {
          v27 = v11;
        }
        else if ( *(_QWORD *)(v11 + 16) )
        {
          v27 = *(_QWORD *)(v11 + 176);
        }
        while ( 1 )
        {
          if ( (*(_DWORD *)(v27 + 16) & 0x200) == 0
            || a1
            && ((*(_DWORD *)(a1 + 16) & 0x40000000) != 0 || (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) != 0)
            || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v27 + 96) + 2160LL)) )
          {
            if ( v28 )
            {
              v87 = 0;
              for ( i = 0LL; ; i = (unsigned int)(i + 1) )
              {
                v87 = i;
                if ( (unsigned int)i >= 2 )
                  break;
                v30 = *(_QWORD *)(a1 + 8 * i + 40);
                if ( !v30 || v30 == v11 )
                {
                  *(_QWORD *)(a1 + 8 * i + 40) = v11;
                  break;
                }
              }
LABEL_86:
              v4 = a4;
LABEL_87:
              NtfsAcquireExclusiveFcb(a1, v11, 0LL, 0);
              if ( *(_DWORD *)(a3 + 108) == 128 )
              {
                if ( !*(_QWORD *)(v13 + 112) )
                {
                  NtfsAcquireExclusiveFcb(a1, v13, 0LL, 0);
                  NtfsAddPagingIoToFcb(a1, v13, 0);
                  NtfsReleaseFcbEx(a1, v13, 0);
                }
                NtfsAcquirePagingResourceExclusive(0LL, v13, 1u);
                v88 = 0;
                for ( j = 0LL; ; j = (unsigned int)(j + 1) )
                {
                  v88 = j;
                  if ( (unsigned int)j >= 2 )
                    break;
                  v32 = *(_QWORD *)(a1 + 8 * j + 40);
                  if ( !v32 || v32 == v13 )
                  {
                    *(_QWORD *)(a1 + 8 * j + 40) = v13;
                    break;
                  }
                }
              }
              NtfsAcquireExclusiveFcb(a1, v13, 0LL, 0);
              if ( *(_DWORD *)(a3 + 108) != 128 )
              {
                if ( *(_DWORD *)(a3 + 108) != 192 )
                {
                  DbgPrintEx(
                    0x82u,
                    0,
                    "%s:%d -- TxF corruption detected, %s == 0x%x",
                    "txftrans.c",
                    20042,
                    "Status",
                    *(_DWORD *)(a3 + 108));
                  v33 = *(_DWORD *)(a3 + 108);
                  if ( v33 == -1073741801
                    || (v34 = (unsigned int)(v33 + 1073741697), (unsigned int)v34 <= 0x22)
                    && (v35 = 0x408000001LL, _bittest64(&v35, v34)) )
                  {
                    ++*((_DWORD *)TxfData + 3);
                  }
                  else if ( v33 == -1072037845
                         || v33 == -1073741202
                         || v33 == -1073741435
                         || v33 == -1073741496
                         || (v36 = (unsigned int)(v33 + 1073741667), (unsigned int)v36 <= 0x23)
                         && (v37 = 0x800000041LL, _bittest64(&v37, v36))
                         || (unsigned int)(v33 + 1073741811) <= 0x15
                         && (v38 = 2097219, _bittest(&v38, v33 + 1073741811))
                         || v33 == -2147483626
                         || v33 == -1072037841 )
                  {
                    ++*((_DWORD *)TxfData + 4);
                  }
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, 0xC0190030, 0x314E4Bu);
                  ExRaiseStatus(-1072103376);
                }
                if ( ClfsLsnLess((const CLFS_LSN *)(v11 + 232), v4) )
                  TxfRedoUndoMoveReparsePoint(a1, v4->ullOffset);
                goto LABEL_219;
              }
              if ( !ClfsLsnLess((const CLFS_LSN *)(v11 + 232), v4) )
                goto LABEL_219;
              memset(v97, 0, 0x58uLL);
              v81 = 1;
              LODWORD(v78) = 0;
              v39 = NtfsLookupInFileRecord(
                      a1,
                      v13,
                      (_DWORD *)(v13 + 8),
                      *(_DWORD *)(a3 + 108),
                      &v95,
                      0LL,
                      0,
                      0LL,
                      v78,
                      (__int64)v97);
              if ( v39 )
              {
                if ( *(_BYTE *)(v97[0] + 8) )
                {
                  v39 &= -(*(_QWORD *)(v97[0] + 40) != 0LL);
                }
                else if ( !*(_DWORD *)(v97[0] + 16) )
                {
                  v39 = 0;
                }
              }
              if ( !v39 )
              {
                v40 = NtfsCreateScb(a1, v11, *(_DWORD *)(a3 + 108), &v95, 0, 0LL, 0LL);
                NtfsCleanupAttributeContext(v41, v97);
                memset(v97, 0, 0x58uLL);
                LODWORD(v79) = 0;
                if ( !NtfsLookupInFileRecord(
                        a1,
                        *((_QWORD *)v40 + 22),
                        (_DWORD *)(*((_QWORD *)v40 + 22) + 8LL),
                        *((_DWORD *)v40 + 62),
                        (PCUNICODE_STRING)v40 + 16,
                        0LL,
                        0,
                        0LL,
                        v79,
                        (__int64)v97)
                  && (*((_DWORD *)v40 + 124) & 4) == 0 )
                {
                  NtfsAttachCorruption_BadOrOrphanFRS(
                    a1,
                    2u,
                    3231079,
                    v42,
                    (int *)(*((_QWORD *)v40 + 22) + 8LL),
                    *((_QWORD *)v40 + 22),
                    0);
                  NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900314D67LL);
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x314D67u);
                  NtfsRaiseStatusInternal(a1, -1073741566, *((_QWORD *)v40 + 22) + 8, *((_QWORD *)v40 + 22), 3231079LL);
                }
                NtfsFlushFcb(a1, v11, 0);
                v43 = *((_QWORD *)v40 + 64);
                if ( v43 )
                  *(_DWORD *)(v43 + 24) = *(_DWORD *)(v43 + 24);
                TxfPrepareToMoveAttribute(a1, v11, v13, v97, 0);
                TxfMoveAttrInternal(a1, v11, v44, v13, v97, 0, &v91);
                if ( (*(_DWORD *)(*(_QWORD *)(v13 + 96) + 4488LL) & 0x10) != 0 )
                  NtfsFixupQuota(a1, v13);
                if ( (*(_DWORD *)(*(_QWORD *)(v11 + 96) + 4488LL) & 0x10) != 0 )
                  NtfsFixupQuota(a1, v11);
                v45 = (__int64 *)((unsigned __int64)v4 & -(__int64)(ClfsLsnLess((const CLFS_LSN *)(v13 + 248), v4) != 0));
                if ( !v4 || (v48 = 1, (*(_DWORD *)(v13 + 4) & 0x100000) != 0) )
                  v48 = 0;
                TxfUpdateTxfDataAttributeMembers(
                  a1,
                  v13,
                  v46,
                  v47,
                  (__int64)Timeout,
                  0,
                  v48,
                  (__int64 *)v4,
                  v45,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
                v49 = -ClfsLsnLess((const CLFS_LSN *)(v11 + 248), v4);
                if ( !v4 || (*(_DWORD *)(v11 + 4) & 0x100000) != 0 )
                  v26 = 0;
                TxfUpdateTxfDataAttributeMembers(
                  a1,
                  v11,
                  v50,
                  v51,
                  (__int64)Timeouta,
                  0,
                  v26,
                  (__int64 *)v4,
                  (__int64 *)((unsigned __int64)v4 & -(__int64)(v49 != 0)),
                  0LL,
                  0LL,
                  0LL,
                  0LL);
                NtfsCheckpointCurrentTransaction(a1);
                v9 = *((_QWORD *)v40 + 64);
                v8 = v82;
                if ( v9 )
                {
                  *(_QWORD *)(v9 + 96) = *((_QWORD *)v40 + 5);
                  *(_QWORD *)(*((_QWORD *)v40 + 64) + 104LL) = *((_QWORD *)v40 + 4);
                  v9 = *((_QWORD *)v40 + 64);
                  *(_DWORD *)(v9 + 24) = *(_DWORD *)(v9 + 24);
                }
                goto LABEL_220;
              }
              FileInformation = 0LL;
              NtfsReleaseFcbEx(a1, v11, 0);
              v52 = v11;
              if ( *(_WORD *)v11 != 1794 )
                v52 = *(_QWORD *)(v11 + 176);
              ExReleaseResourceLite(*(PERESOURCE *)(v52 + 112));
              if ( a1 )
              {
                v89 = 0;
                for ( k = 0; ; ++k )
                {
                  v89 = k;
                  if ( k >= 2 )
                    break;
                  if ( *(_QWORD *)(a1 + 8LL * k + 40) == v11 )
                    *(_QWORD *)(a1 + 8LL * k + 40) = 0LL;
                }
              }
              NtfsReleaseFcbEx(a1, v13, 0);
              if ( a1 )
              {
                v90 = 0;
                for ( m = 0; ; ++m )
                {
                  v90 = m;
                  if ( m >= 2 )
                    break;
                  if ( *(_QWORD *)(a1 + 8LL * m + 40) == v13 )
                    *(_QWORD *)(a1 + 8LL * m + 40) = 0LL;
                }
              }
              if ( *(_WORD *)v13 != 1794 )
                v13 = *(_QWORD *)(v13 + 176);
              ExReleaseResourceLite(*(PERESOURCE *)(v13 + 112));
              NtfsReleaseVcb(v55, *(_QWORD *)(v82 + 16));
              v80 = 0;
              v56 = TxfOpenFileCheckId(
                      a1,
                      v93,
                      a3,
                      (__int64 *)(a3 + 88),
                      (unsigned __int16 *)(a3 + 104),
                      2,
                      *(_BYTE *)(a3 + 74) & 8,
                      0LL,
                      &v94,
                      &FileObject);
              v57 = v56;
              Statusa = v56;
              if ( v56 < 0 )
              {
                DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 19953, "Status", v56);
                if ( v57 == -1073741801
                  || (v58 = (unsigned int)(v57 + 1073741697), (unsigned int)v58 <= 0x22)
                  && (v59 = 0x408000001LL, _bittest64(&v59, v58)) )
                {
                  ++*((_DWORD *)TxfData + 3);
                }
                else if ( v57 == -1072037845
                       || v57 == -1073741202
                       || v57 == -1073741435
                       || v57 == -1073741496
                       || (v60 = (unsigned int)(v57 + 1073741667), (unsigned int)v60 <= 0x23)
                       && (v61 = 0x800000041LL, _bittest64(&v61, v60))
                       || (unsigned int)(v57 + 1073741811) <= 0x15 && (v62 = 2097219, _bittest(&v62, v57 + 1073741811))
                       || v57 == -2147483626
                       || v57 == -1072037841 )
                {
                  ++*((_DWORD *)TxfData + 4);
                }
                if ( NtfsStatusDebugFlags
                  && Statusa < 0xFFFFFFED
                  && Statusa != -1073741802
                  && Statusa != -1073741807
                  && Statusa + 2147483643 > 1
                  && Statusa != -1073741608 )
                {
                  NtfsStatusTraceAndDebugInternal(a1, Statusa, 0x314DF2u);
                }
                ExRaiseStatus(Statusa);
              }
              v63 = FileObject;
              v64 = (_QWORD *)*((_QWORD *)FileObject + 3);
              if ( v64[4] )
              {
                FileInformation = 0LL;
                v65 = v64[64];
                if ( v65 )
                  *(_DWORD *)(v65 + 24) = *(_DWORD *)(v65 + 24);
                NtfsPurgeFileRecordCache(a1);
                *(_DWORD *)(a1 + 4) |= 0x200u;
                v66 = IoSetInformation(v63, FileEndOfFileInformation, 8u, &FileInformation);
                Statusb = v66;
                *(_DWORD *)(a1 + 4) &= ~0x200u;
                v67 = v64[64];
                if ( v67 )
                {
                  *(_QWORD *)(v67 + 96) = v64[5];
                  *(_QWORD *)(v64[64] + 104LL) = v64[4];
                  v68 = v64[64];
                  v9 = *(unsigned int *)(v68 + 24);
                  *(_DWORD *)(v68 + 24) = v9;
                }
                if ( v66 )
                {
                  if ( NtfsStatusDebugFlags
                    && (((v66 - 294) & 0xFFFFFFFA) != 0 || v66 == 295)
                    && v66 < 0xFFFFFFED
                    && v66 != -1073741608
                    && v66 != -1073741802
                    && v66 != -1073741807
                    && v66 + 2147483643 > 1
                    && v66 != 259 )
                  {
                    NtfsStatusTraceAndDebugInternal(a1, v66, 0x314E25u);
                  }
                  ExRaiseStatus(Statusb);
                }
              }
LABEL_219:
              v8 = v82;
              goto LABEL_220;
            }
          }
          else
          {
            if ( v28 )
              ExReleaseResourceLite(*(PERESOURCE *)(v27 + 112));
            KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v27 + 96) + 10496LL), Executive, 0, 0, 0LL);
          }
          v28 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v27 + 112), 1u);
          if ( !v28 )
            goto LABEL_86;
        }
      }
    }
    if ( (*(_DWORD *)(v93 + 16) & 0x10) == 0 )
      goto LABEL_219;
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 19637, "Status", v10);
    if ( v10 == -1073741801
      || (v69 = (unsigned int)(v10 + 1073741697), (unsigned int)v69 <= 0x22)
      && (v70 = 0x408000001LL, _bittest64(&v70, v69)) )
    {
      ++*((_DWORD *)TxfData + 3);
    }
    else if ( v10 == -1072037845
           || v10 == -1073741202
           || v10 == -1073741435
           || v10 == -1073741496
           || (v71 = (unsigned int)(v10 + 1073741667), (unsigned int)v71 <= 0x23)
           && (v72 = 0x800000041LL, _bittest64(&v72, v71))
           || (v9 = (unsigned int)(v10 + 1073741811), (unsigned int)v9 <= 0x15) && (v73 = 2097219, _bittest(&v73, v9))
           || v10 == -2147483626
           || v10 == -1072037841 )
    {
      ++*((_DWORD *)TxfData + 4);
    }
    if ( !NtfsStatusDebugFlags )
      goto LABEL_219;
    v19 = 3230902;
LABEL_30:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, v19);
    goto LABEL_219;
  }
LABEL_220:
  if ( v80 )
    NtfsReleaseVcb(v9, *(_QWORD *)(v8 + 16));
  if ( v81 )
    NtfsCleanupAttributeContext(v9, v97);
  if ( v91 )
  {
    if ( *((_QWORD *)v91 + 6) )
      CcUninitializeCacheMap(v91, 0LL, 0LL);
    v74 = v91;
    v75 = *((_QWORD *)v91 + 3);
    if ( v75 )
    {
      if ( (*(_DWORD *)(v75 + 192) & 0x4000) == 0 )
      {
        *((_DWORD *)v91 + 22) = 0;
        *((_QWORD *)v74 + 12) = 0LL;
      }
    }
    ObfDereferenceObject(v91);
  }
}
