/*
 * XREFs of TxfUndoRenameStream
 * Callers:
 *     TxfProcessRedoCancelRecord
 *     TxfTransDoNextRedo
 *     TxfTransDoNextUndo
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireQuotaControl
 *     NtfsAddPagingIoToFcb
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsCommitCurrentTransaction
 *     NtfsConvertToNonresident
 *     NtfsCreateInternalAttributeStream
 *     NtfsDecodeFileObject
 *     NtfsDecrementCloseCounts
 *     NtfsDeleteAllocation
 *     NtfsFlushFcb
 *     NtfsGrowNameBuffer
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseAllResources
 *     NtfsReleaseFcbEx
 *     NtfsRenameAttributePriv
 *     NtfsSnapshotScb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTeardownStructures
 *     NtfsUpdateDefaultDataScb
 *     NtfsUpdateFileTimestampsForModification
 *     NtOfsCloseAttribute
 *     NtOfsCreateAttributeEx
 *     TxfAlreadyWroteClr
 *     TxfCloseHandlesForTransaction
 *     TxfOpenFileCheckId
 *     TxfShouldProcessRedoCancelBasedOnLsn
 *     TxfTransWriteLogArray
 *     TxfUpdateTxfDataAttributeMembers
 */

void __fastcall TxfUndoRenameStream(__int64 a1, __int64 a2, __int64 a3, CLFS_LSN *a4, CLFS_LSN *a5, int a6)
{
  BOOLEAN v9; // r12
  WCHAR *v10; // rax
  int v11; // eax
  int v12; // r14d
  __int64 v13; // rcx
  unsigned __int64 v14; // rax
  __int64 v15; // rcx
  unsigned __int64 v16; // rax
  __int64 v17; // rcx
  int v18; // ecx
  __int64 v19; // r13
  __int64 v20; // r15
  unsigned int i; // eax
  __int64 v22; // rcx
  __int64 v23; // r15
  __int64 v24; // rdx
  __int64 v25; // rcx
  CLFS_LSN *v26; // r15
  CLFS_LSN *v27; // r14
  ULONGLONG Internal; // rax
  __int64 v29; // r12
  CLFS_LSN *v30; // r12
  char v31; // al
  const CLFS_LSN *v32; // r14
  char v33; // al
  unsigned int v34; // ebx
  __int64 v35; // rdx
  __int16 *v36; // rbx
  __int64 v37; // rcx
  __int64 v38; // r9
  __int64 v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // r8
  __int64 v42; // r9
  __int64 v43; // rcx
  __int64 v44; // rcx
  int v45; // edx
  int v46; // r8d
  __int64 v47; // rdx
  bool v48; // zf
  int v49; // ecx
  __int64 v50; // rdx
  bool v51; // zf
  int Timeout; // [rsp+20h] [rbp-208h]
  char v53; // [rsp+70h] [rbp-1B8h]
  __int16 *v54; // [rsp+78h] [rbp-1B0h] BYREF
  BOOLEAN v55; // [rsp+80h] [rbp-1A8h]
  char v56; // [rsp+81h] [rbp-1A7h] BYREF
  char v57; // [rsp+82h] [rbp-1A6h]
  char v58; // [rsp+83h] [rbp-1A5h]
  __int64 v59; // [rsp+88h] [rbp-1A0h]
  CLFS_LSN plsn1; // [rsp+90h] [rbp-198h] BYREF
  unsigned int v61; // [rsp+98h] [rbp-190h]
  CLFS_LSN v62; // [rsp+A0h] [rbp-188h] BYREF
  int v63[2]; // [rsp+A8h] [rbp-180h] BYREF
  const CLFS_LSN *v64; // [rsp+B0h] [rbp-178h]
  CLFS_LSN *v65; // [rsp+B8h] [rbp-170h]
  PFILE_OBJECT v66; // [rsp+C0h] [rbp-168h] BYREF
  __int64 v67; // [rsp+C8h] [rbp-160h] BYREF
  CLFS_LSN *plsn2; // [rsp+D0h] [rbp-158h]
  __int64 v69[2]; // [rsp+D8h] [rbp-150h] BYREF
  UNICODE_STRING v70; // [rsp+E8h] [rbp-140h] BYREF
  __int64 v71; // [rsp+F8h] [rbp-130h] BYREF
  __int64 v72; // [rsp+100h] [rbp-128h] BYREF
  CLFS_WRITE_ENTRY v73; // [rsp+108h] [rbp-120h] BYREF
  __int64 v74; // [rsp+118h] [rbp-110h]
  int v75; // [rsp+120h] [rbp-108h]
  int v76[24]; // [rsp+130h] [rbp-F8h] BYREF
  _OWORD v77[5]; // [rsp+190h] [rbp-98h] BYREF

  v65 = a4;
  v59 = a3;
  v64 = (const CLFS_LSN *)a2;
  v69[1] = a1;
  plsn2 = a5;
  v9 = 0;
  plsn1.Internal = 0LL;
  v62.Internal = 0LL;
  v71 = 0LL;
  v66 = 0LL;
  v70 = 0LL;
  v72 = 0LL;
  *(_QWORD *)v63 = 0LL;
  v67 = 0LL;
  v54 = 0LL;
  v69[0] = 0LL;
  v56 = 0;
  v58 = 0;
  v57 = 0;
  memset(v76, 0, 0x58uLL);
  v70.MaximumLength = 2 * *(_WORD *)(a3 + 96);
  v70.Length = v70.MaximumLength;
  if ( v70.MaximumLength )
  {
    v10 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 98));
  }
  else
  {
    v10 = 0LL;
  }
  v70.Buffer = v10;
  v11 = TxfOpenFileCheckId(
          (_LIST_ENTRY *)a1,
          (PRTL_AVL_TABLE *)a2,
          a3,
          (__int64 *)(a3 + 80),
          (unsigned __int16 *)(a3 + 104),
          2,
          *(_BYTE *)(a3 + 74) & 8,
          &v56,
          &v71,
          &v66);
  v12 = v11;
  if ( v11 < 0 )
  {
    v13 = *(unsigned int *)(a2 + 16);
    if ( (v13 & 0x10) != 0 )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 22369, "Status", v11);
      if ( v12 == -1073741801
        || (v14 = (unsigned int)(v12 + 1073741697), (unsigned int)v14 <= 0x22)
        && (v15 = 0x408000001LL, _bittest64(&v15, v14)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v12 == -1072037845
             || v12 == -1073741202
             || v12 == -1073741435
             || v12 == -1073741496
             || (v16 = (unsigned int)(v12 + 1073741667), (unsigned int)v16 <= 0x23)
             && (v17 = 0x800000041LL, _bittest64(&v17, v16))
             || (unsigned int)(v12 + 1073741811) <= 0x15 && (v18 = 2097219, _bittest(&v18, v12 + 1073741811))
             || v12 == -2147483626
             || v12 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x315762u);
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x315763u);
      }
      ExRaiseStatus(STATUS_FILE_CORRUPT_ERROR);
    }
    goto LABEL_157;
  }
  NtfsDecodeFileObject(a1, v66, (__int64)&v72, v63, (__int64)&v67, (__int64)v69, 1);
  v19 = *(_QWORD *)v63;
  if ( !*(_QWORD *)(*(_QWORD *)v63 + 112LL) )
  {
    NtfsAcquireExclusiveFcb(a1, *(__int64 *)v63, 0LL, 0);
    NtfsAddPagingIoToFcb(a1, v19, 0);
    NtfsReleaseFcbEx(a1, v19, 0);
  }
  v20 = 0LL;
  v55 = 0;
  if ( *(_WORD *)v19 == 1794 )
  {
    v20 = v19;
  }
  else if ( *(_QWORD *)(v19 + 16) )
  {
    v20 = *(_QWORD *)(v19 + 176);
  }
  while ( 1 )
  {
    if ( (*(_DWORD *)(v20 + 16) & 0x200) != 0
      && (!a1
       || (*(_DWORD *)(a1 + 16) & 0x40000000) == 0 && (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) == 0)
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v20 + 96) + 2160LL)) )
    {
      if ( v9 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v20 + 112));
        v55 = 0;
      }
      KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v20 + 96) + 10752LL), Executive, 0, 0, 0LL);
      goto LABEL_42;
    }
    if ( v9 )
    {
      break;
    }
LABEL_42:
    v9 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v20 + 112), 1u);
    v55 = v9;
    if ( !v9 )
    {
      goto LABEL_50;
    }
  }
  v61 = 0;
  for ( i = 0; ; ++i )
  {
    v61 = i;
    if ( i >= 2 )
    {
      break;
    }
    v22 = *(_QWORD *)(a1 + 8LL * i + 40);
    if ( !v22 || v22 == v19 )
    {
      *(_QWORD *)(a1 + 8LL * i + 40) = v19;
      break;
    }
  }
LABEL_50:
  NtfsAcquireExclusiveFcb(a1, v19, 0LL, 0);
  v23 = v67;
  if ( (*(_DWORD *)(v67 + 496) & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000026E, 0x315788u);
    }
    NtfsRaiseStatusInternal(a1, 0xC000026E, 0LL, *(__int64 *)v63, 3233672LL);
  }
  if ( (v64[2].Internal & 0x1000) != 0 )
  {
    goto LABEL_157;
  }
  plsn1.Internal = *(_QWORD *)(v19 + 240);
  if ( ClfsLsnLess((const CLFS_LSN *)(v19 + 240), (const CLFS_LSN *)(v19 + 256)) )
  {
    plsn1.Internal = *(_QWORD *)(v19 + 256);
  }
  if ( !v56 )
  {
    if ( a6 )
    {
      v29 = v59;
      v32 = v64;
      v33 = TxfAlreadyWroteClr(a1, v64, *(_DWORD *)(v59 + 4), 1);
      v13 = 0LL;
      if ( !v33 )
      {
        v77[0] = *(_OWORD *)v29;
        v77[1] = *(_OWORD *)(v29 + 16);
        v77[2] = *(_OWORD *)(v29 + 32);
        v77[3] = *(_OWORD *)(v29 + 48);
        v77[4] = *(_OWORD *)(v29 + 64);
        LOWORD(v77[0]) = 65;
        v73.Buffer = v77;
        v73.ByteLength = 80;
        v74 = v29 + 80;
        v75 = *(_DWORD *)(v29 + 64) - 80;
        TxfTransWriteLogArray(
          (LONGLONG)v32,
          &v73,
          2u,
          ~(unsigned __int8)(LODWORD(v32[2].Internal) >> 3) & 4,
          a1,
          0,
          1,
          0,
          0LL);
      }
      v62.Internal = v32[37].Internal;
      goto LABEL_79;
    }
    v27 = plsn2;
    if ( plsn2 )
    {
      if ( TxfShouldProcessRedoCancelBasedOnLsn(v25, v24, &plsn1, v65, plsn2) )
      {
        Internal = v27->Internal;
LABEL_72:
        v62.Internal = Internal;
        v29 = v59;
LABEL_79:
        v31 = 1;
LABEL_80:
        if ( !v31 )
        {
          goto LABEL_157;
        }
        NtfsFlushFcb((_LIST_ENTRY *)a1, v19, 0);
        v53 = NtfsLookupInFileRecord(
                (_LIST_ENTRY *)a1,
                v19,
                (int *)(v19 + 8),
                *(unsigned int *)(v29 + 100),
                &v70,
                0LL,
                1u,
                0LL,
                0,
                (unsigned __int64)v76);
        LODWORD(v59) = NtOfsCreateAttributeEx(a1, v19, &v70, 0x80u, 1, 0, &v54);
        if ( (int)v59 < 0 )
        {
          v34 = v59;
          if ( NtfsStatusDebugFlags
            && (unsigned int)v59 < 0xFFFFFFED
            && (_DWORD)v59 != -1073741802
            && (_DWORD)v59 != -1073741807
            && (unsigned int)(v59 + 2147483643) > 1
            && (_DWORD)v59 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v59, 0x315863u);
          }
          NtfsRaiseStatusInternal(a1, v34, 0LL, *(__int64 *)v63, 3233891LL);
        }
        v35 = *(_QWORD *)(v19 + 120);
        if ( v35 )
        {
          NtfsAcquireQuotaControl(a1, v35);
        }
        NtfsSnapshotScb((_QWORD *)a1, v23);
        v36 = v54;
        NtfsSnapshotScb((_QWORD *)a1, (__int64)v54);
        if ( !*(_WORD *)(v23 + 256) || !v36[128] )
        {
          v57 = 1;
        }
        if ( *((_QWORD *)v36 + 3) )
        {
          if ( (*((_DWORD *)v36 + 48) & 8) != 0 )
          {
            if ( !v53 )
            {
              NtfsCleanupAttributeContext(v37, v76);
              memset(v76, 0, 0x58uLL);
            }
            if ( !NtfsLookupInFileRecord(
                    (_LIST_ENTRY *)a1,
                    *((_QWORD *)v36 + 22),
                    (int *)(*((_QWORD *)v36 + 22) + 8LL),
                    *((unsigned int *)v36 + 62),
                    (PCUNICODE_STRING)v36 + 16,
                    0LL,
                    0,
                    0LL,
                    0,
                    (unsigned __int64)v76)
              && (*((_DWORD *)v36 + 124) & 4) == 0 )
            {
              NtfsAttachCorruption_BadOrOrphanFRS(
                a1,
                2,
                0xA900315896LL,
                v38,
                (_DWORD *)(*((_QWORD *)v36 + 22) + 8LL),
                *((_QWORD *)v36 + 22),
                0);
              NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900315896LL);
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x315896u);
              }
              NtfsRaiseStatusInternal(
                a1,
                0xC0000102,
                (__int64 *)(*((_QWORD *)v54 + 22) + 8LL),
                *((_QWORD *)v54 + 22),
                3233942LL);
            }
            if ( !*(_BYTE *)(*(_QWORD *)v76 + 8LL) )
            {
              NtfsConvertToNonresident(a1, v19, *(__int64 *)v76, 1, v76);
            }
          }
          if ( !*((_QWORD *)v36 + 34) )
          {
            NtfsCreateInternalAttributeStream(a1, (__int64)v36, 0, 0, (__int64)&unk_1C0074130, 0LL);
          }
          NtfsDeleteAllocation(
            (_QWORD *)a1,
            *((_FILE_OBJECT **)v36 + 34),
            (_CC_FILE_SIZES *)v36,
            0LL,
            0x7FFFFFFFFFFFFFFFLL,
            1u,
            1);
          NtfsCheckpointCurrentTransaction(a1);
        }
        NtfsCleanupAttributeContext(v37, v76);
        v39 = *(_QWORD *)(v23 + 512);
        if ( v39 )
        {
          NtfsGrowNameBuffer((unsigned __int16 *)(v39 + 8), v36[128]);
        }
        v40 = *((_QWORD *)v36 + 64);
        if ( v40 )
        {
          NtfsGrowNameBuffer((unsigned __int16 *)(v40 + 8), *(_WORD *)(v23 + 256));
        }
        NtfsRenameAttributePriv((_LIST_ENTRY *)a1, v23, (__int64)v36, *(_DWORD *)(v29 + 112) & 1, *(_WORD *)(v29 + 116));
        TxfUpdateTxfDataAttributeMembers(
          (_LIST_ENTRY *)a1,
          v19,
          v41,
          v42,
          Timeout,
          0,
          (*(_DWORD *)(v19 + 4) & 0x100000) == 0,
          &v62,
          &v62,
          0LL,
          0LL,
          0LL,
          0LL);
        NtfsCommitCurrentTransaction(a1);
        NtfsUpdateFileTimestampsForModification((__int64)v66, v19, v69[0]);
        if ( v57 )
        {
          NtfsUpdateDefaultDataScb(v23, (__int64)v36);
        }
        v43 = *(_QWORD *)(v23 + 512);
        if ( v43 )
        {
          if ( *(_WORD *)(v23 + 256) )
          {
            memmove(*(void **)(v43 + 16), *(const void **)(v23 + 264), *(unsigned __int16 *)(v23 + 256));
          }
          *(_WORD *)(*(_QWORD *)(v23 + 512) + 8LL) = *(_WORD *)(v23 + 256);
        }
        v44 = *((_QWORD *)v36 + 64);
        if ( v44 )
        {
          if ( v36[128] )
          {
            memmove(*(void **)(v44 + 16), *((const void **)v36 + 33), (unsigned __int16)v36[128]);
          }
          *(_WORD *)(*((_QWORD *)v36 + 64) + 8LL) = v36[128];
        }
        NtfsDecrementCloseCounts(a1, (__int64)v36, 0LL, 1, 0, 1, 0LL);
        *((_QWORD *)v36 + 56) = 0LL;
        *((_QWORD *)v36 + 3) = 0LL;
        v45 = *((_DWORD *)v36 + 48);
        if ( (v45 & 0x20000) == 0 || *((__int64 *)v36 + 4) >= 0 || *((__int64 *)v36 + 5) >= 0 )
        {
          goto LABEL_142;
        }
        if ( (v45 & 0x200) != 0 )
        {
          v36 = v54;
        }
        v46 = *((_DWORD *)v36 + 48);
        v47 = *((_QWORD *)v36 + 56);
        if ( v47 >= 0 )
        {
          if ( *((__int64 *)v36 + 5) <= 0 )
          {
LABEL_141:
            *((_QWORD *)v36 + 5) = 0LL;
LABEL_142:
            *((_QWORD *)v36 + 4) = 0LL;
            if ( (*((_DWORD *)v36 + 48) & 0x200) != 0 )
            {
              v36 = v54;
            }
            v49 = *((_DWORD *)v36 + 48);
            if ( (v49 & 0x20000) == 0 )
            {
              goto LABEL_156;
            }
            v50 = *((_QWORD *)v36 + 56);
            if ( v50 < 0 )
            {
              goto LABEL_146;
            }
            if ( *((__int64 *)v36 + 5) > 0 )
            {
              if ( !*(_QWORD *)(*((_QWORD *)v36 + 35) + 16LL) )
              {
                if ( (v49 & 0x200) == 0 )
                {
LABEL_155:
                  *((_QWORD *)v36 + 56) = 0LL;
                  goto LABEL_156;
                }
                v51 = v50 == 0;
LABEL_153:
                if ( !v51 )
                {
                  v36 = v54;
                }
                goto LABEL_155;
              }
              if ( v50 > 0 )
              {
LABEL_146:
                v51 = (*((_DWORD *)v36 + 48) & 0x200) == 0;
                goto LABEL_153;
              }
            }
LABEL_156:
            *((_QWORD *)v36 + 5) = 0LL;
            *((_DWORD *)v36 + 62) = 0;
            *((_DWORD *)v36 + 124) |= 0x40u;
            NtfsTeardownStructures(a1, (__int64)v36, 0LL, 0, 0LL);
            NtfsReleaseAllResources(a1);
            TxfCloseHandlesForTransaction(a1, (__int64)v64, 0);
            v54 = 0LL;
            goto LABEL_157;
          }
          if ( *(_QWORD *)(*((_QWORD *)v36 + 35) + 16LL) )
          {
            if ( v47 > 0 )
            {
              if ( (v46 & 0x200) != 0 )
              {
                v36 = v54;
              }
              *((_QWORD *)v36 + 56) = 0LL;
            }
            goto LABEL_141;
          }
          if ( (v46 & 0x200) == 0 )
          {
LABEL_140:
            *((_QWORD *)v36 + 56) = 0LL;
            goto LABEL_141;
          }
          v48 = v47 == 0;
        }
        else
        {
          v48 = (*((_DWORD *)v36 + 48) & 0x200) == 0;
        }
        if ( !v48 )
        {
          v36 = v54;
        }
        goto LABEL_140;
      }
    }
    else
    {
      v30 = v65;
      if ( ClfsLsnLess(&plsn1, v65) )
      {
        Internal = v30->Internal;
        goto LABEL_72;
      }
    }
    v29 = v59;
    v31 = v58;
    goto LABEL_80;
  }
  if ( (v64[2].Internal & 0x10) != 0 )
  {
    goto LABEL_63;
  }
  v26 = plsn2;
  if ( !plsn2 )
  {
    goto LABEL_62;
  }
  if ( ClfsLsnLess(&plsn1, plsn2) )
  {
LABEL_63:
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 22457, "Status", v12);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x3157BAu);
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x3157BBu);
    }
    ExRaiseStatus(STATUS_FILE_CORRUPT_ERROR);
  }
  if ( !v26 )
  {
LABEL_62:
    if ( ClfsLsnLess(&plsn1, v65) )
    {
      goto LABEL_63;
    }
  }
LABEL_157:
  NtfsCleanupAttributeContext(v13, v76);
}
