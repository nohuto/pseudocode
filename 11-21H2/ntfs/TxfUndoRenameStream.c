/*
 * XREFs of TxfUndoRenameStream @ 0x1C02907D4
 * Callers:
 *     TxfProcessRedoCancelRecord @ 0x1C027FCAC (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextRedo @ 0x1C0289CB8 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C028A7D4 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000B7F0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseAllResources @ 0x1C001068C (NtfsReleaseAllResources.c)
 *     NtfsDecrementCloseCounts @ 0x1C00169C0 (NtfsDecrementCloseCounts.c)
 *     NtfsSnapshotScb @ 0x1C001B73C (NtfsSnapshotScb.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     TxfAlreadyWroteClr @ 0x1C0066768 (TxfAlreadyWroteClr.c)
 *     NtfsDeleteAllocation @ 0x1C00CFBD4 (NtfsDeleteAllocation.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00F7760 (NtfsCommitCurrentTransaction.c)
 *     NtfsAddPagingIoToFcb @ 0x1C00FD220 (NtfsAddPagingIoToFcb.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011D3B8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsTeardownStructures @ 0x1C0126FE0 (NtfsTeardownStructures.c)
 *     NtfsConvertToNonresident @ 0x1C0134948 (NtfsConvertToNonresident.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateFileTimestampsForModification @ 0x1C0149870 (NtfsUpdateFileTimestampsForModification.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     TxfTransWriteLogArray @ 0x1C016C1F0 (TxfTransWriteLogArray.c)
 *     TxfCloseHandlesForTransaction @ 0x1C01763A8 (TxfCloseHandlesForTransaction.c)
 *     NtOfsCloseAttribute @ 0x1C018D3C0 (NtOfsCloseAttribute.c)
 *     NtOfsCreateAttributeEx @ 0x1C018D444 (NtOfsCreateAttributeEx.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0191550 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsRenameAttributePriv @ 0x1C01FA468 (NtfsRenameAttributePriv.c)
 *     NtfsUpdateDefaultDataScb @ 0x1C01FB478 (NtfsUpdateDefaultDataScb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsFlushFcb @ 0x1C021FC5C (NtfsFlushFcb.c)
 *     NtfsGrowNameBuffer @ 0x1C0244D68 (NtfsGrowNameBuffer.c)
 *     NtfsAcquireQuotaControl @ 0x1C02485AC (NtfsAcquireQuotaControl.c)
 *     TxfOpenFileCheckId @ 0x1C02739FC (TxfOpenFileCheckId.c)
 *     TxfShouldProcessRedoCancelBasedOnLsn @ 0x1C0289C6C (TxfShouldProcessRedoCancelBasedOnLsn.c)
 */

void __fastcall TxfUndoRenameStream(__int64 a1, const CLFS_LSN *a2, __int64 a3, CLFS_LSN *a4, CLFS_LSN *a5, int a6)
{
  __int64 v9; // r13
  __int64 v10; // rax
  int v11; // eax
  int v12; // esi
  __int64 idxRecord; // rcx
  unsigned __int64 v14; // rax
  __int64 v15; // rcx
  unsigned __int64 v16; // rax
  __int64 v17; // rcx
  int v18; // ecx
  __int64 v19; // r15
  BOOLEAN v20; // r12
  unsigned int i; // eax
  __int64 v22; // rcx
  __int64 v23; // r13
  __int64 v24; // rdx
  CLFS_LSN *v25; // r15
  CLFS_LSN *v26; // rsi
  __int64 v27; // rax
  __int64 v28; // rsi
  CLFS_LSN *v29; // r12
  char v30; // al
  const CLFS_LSN *v31; // r12
  char v32; // al
  int v33; // ebx
  __int64 v34; // rdx
  __int64 v35; // rbx
  __int64 v36; // rcx
  __int64 v37; // r9
  _FILE_OBJECT *v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // r8
  __int64 v42; // r9
  __int64 v43; // rax
  __int16 v44; // cx
  __int64 v45; // rax
  __int16 v46; // cx
  signed __int64 *v47; // rdx
  int *v48; // r11
  int v49; // r8d
  __int64 v50; // rcx
  __int64 *v51; // rsi
  signed __int64 v52; // r9
  bool v53; // zf
  signed __int64 v54; // r10
  int v55; // ecx
  __int64 v56; // r8
  bool v57; // zf
  __int64 v58; // rdx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-208h]
  size_t v60; // [rsp+40h] [rbp-1E8h]
  size_t v61; // [rsp+40h] [rbp-1E8h]
  char v62; // [rsp+70h] [rbp-1B8h]
  __int64 v63; // [rsp+78h] [rbp-1B0h] BYREF
  BOOLEAN v64; // [rsp+80h] [rbp-1A8h]
  char v65; // [rsp+81h] [rbp-1A7h] BYREF
  char v66; // [rsp+82h] [rbp-1A6h]
  char v67; // [rsp+83h] [rbp-1A5h]
  __int64 v68; // [rsp+88h] [rbp-1A0h]
  CLFS_LSN plsn1; // [rsp+90h] [rbp-198h] BYREF
  unsigned int v70; // [rsp+98h] [rbp-190h]
  __int64 ullOffset; // [rsp+A0h] [rbp-188h] BYREF
  int v72[2]; // [rsp+A8h] [rbp-180h] BYREF
  const CLFS_LSN *v73; // [rsp+B0h] [rbp-178h]
  CLFS_LSN *v74; // [rsp+B8h] [rbp-170h]
  __int64 v75; // [rsp+C0h] [rbp-168h] BYREF
  int v76[2]; // [rsp+C8h] [rbp-160h] BYREF
  CLFS_LSN *plsn2; // [rsp+D0h] [rbp-158h]
  __int64 v78[2]; // [rsp+D8h] [rbp-150h] BYREF
  int v79[4]; // [rsp+E8h] [rbp-140h] BYREF
  __int64 v80; // [rsp+F8h] [rbp-130h] BYREF
  __int64 v81; // [rsp+100h] [rbp-128h] BYREF
  CLFS_WRITE_ENTRY v82; // [rsp+108h] [rbp-120h] BYREF
  __int64 v83; // [rsp+118h] [rbp-110h]
  int v84; // [rsp+120h] [rbp-108h]
  int v85[24]; // [rsp+130h] [rbp-F8h] BYREF
  _OWORD v86[5]; // [rsp+190h] [rbp-98h] BYREF

  v74 = a4;
  v68 = a3;
  v73 = a2;
  v78[1] = a1;
  plsn2 = a5;
  v9 = 0LL;
  plsn1.ullOffset = 0LL;
  ullOffset = 0LL;
  v80 = 0LL;
  v75 = 0LL;
  *(_OWORD *)v79 = 0LL;
  v81 = 0LL;
  *(_QWORD *)v72 = 0LL;
  *(_QWORD *)v76 = 0LL;
  v63 = 0LL;
  v78[0] = 0LL;
  v65 = 0;
  v67 = 0;
  v66 = 0;
  memset(v85, 0, 0x58uLL);
  HIWORD(v79[0]) = 2 * *(_WORD *)(a3 + 96);
  LOWORD(v79[0]) = HIWORD(v79[0]);
  if ( HIWORD(v79[0]) )
    v10 = a3 + *(unsigned __int16 *)(a3 + 98);
  else
    v10 = 0LL;
  *(_QWORD *)&v79[2] = v10;
  v11 = TxfOpenFileCheckId(
          a1,
          (__int64)a2,
          a3,
          (__int64 *)(a3 + 80),
          (unsigned __int16 *)(a3 + 104),
          2,
          *(_BYTE *)(a3 + 74) & 8,
          &v65,
          &v80,
          &v75);
  v12 = v11;
  if ( v11 < 0 )
  {
    idxRecord = a2[2].offset.idxRecord;
    if ( (idxRecord & 0x10) != 0 )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 22372, "Status", v11);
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
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x315765u);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x315766u);
      ExRaiseStatus(-1073741566);
    }
    goto LABEL_160;
  }
  NtfsDecodeFileObject(a1, v75, (__int64)&v81, v72, (__int64)v76, (__int64)v78, 1);
  v19 = *(_QWORD *)v72;
  if ( !*(_QWORD *)(*(_QWORD *)v72 + 112LL) )
  {
    NtfsAcquireExclusiveFcb(a1, *(__int64 *)v72, 0LL, 0);
    NtfsAddPagingIoToFcb(a1, v19, 0);
    NtfsReleaseFcbEx(a1, v19, 0);
  }
  v20 = 0;
  v64 = 0;
  if ( *(_WORD *)v19 == 1794 )
  {
    v9 = v19;
  }
  else if ( *(_QWORD *)(v19 + 16) )
  {
    v9 = *(_QWORD *)(v19 + 176);
  }
  while ( 1 )
  {
    if ( (*(_DWORD *)(v9 + 16) & 0x200) != 0
      && (!a1
       || (*(_DWORD *)(a1 + 16) & 0x40000000) == 0 && (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) == 0)
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v9 + 96) + 2160LL)) )
    {
      if ( v20 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v9 + 112));
        v64 = 0;
      }
      KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v9 + 96) + 10496LL), Executive, 0, 0, 0LL);
      goto LABEL_42;
    }
    if ( v20 )
      break;
LABEL_42:
    v20 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v9 + 112), 1u);
    v64 = v20;
    if ( !v20 )
      goto LABEL_50;
  }
  v70 = 0;
  for ( i = 0; ; ++i )
  {
    v70 = i;
    if ( i >= 2 )
      break;
    v22 = *(_QWORD *)(a1 + 8LL * i + 40);
    if ( !v22 || v22 == v19 )
    {
      *(_QWORD *)(a1 + 8LL * i + 40) = v19;
      break;
    }
  }
LABEL_50:
  NtfsAcquireExclusiveFcb(a1, v19, 0LL, 0);
  v23 = *(_QWORD *)v76;
  if ( (*(_DWORD *)(*(_QWORD *)v76 + 496LL) & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x31578Bu);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, v72[0], 3233675LL);
  }
  if ( (v73[2].offset.idxRecord & 0x1000) != 0 )
    goto LABEL_160;
  plsn1 = *(CLFS_LSN *)(v19 + 232);
  if ( ClfsLsnLess((const CLFS_LSN *)(v19 + 232), (const CLFS_LSN *)(v19 + 248)) )
    plsn1 = *(CLFS_LSN *)(v19 + 248);
  if ( !v65 )
  {
    if ( a6 )
    {
      v28 = v68;
      v31 = v73;
      v32 = TxfAlreadyWroteClr(a1, v73, *(_DWORD *)(v68 + 4), 1);
      idxRecord = 0LL;
      if ( !v32 )
      {
        v86[0] = *(_OWORD *)v28;
        v86[1] = *(_OWORD *)(v28 + 16);
        v86[2] = *(_OWORD *)(v28 + 32);
        v86[3] = *(_OWORD *)(v28 + 48);
        v86[4] = *(_OWORD *)(v28 + 64);
        LOWORD(v86[0]) = 65;
        v82.Buffer = v86;
        v82.ByteLength = 80;
        v83 = v28 + 80;
        v84 = *(_DWORD *)(v28 + 64) - 80;
        TxfTransWriteLogArray(
          (LONGLONG)v31,
          &v82,
          2u,
          ~(unsigned __int8)(v31[2].offset.idxRecord >> 3) & 4,
          a1,
          0,
          1,
          0,
          0LL);
      }
      ullOffset = v31[37].ullOffset;
      goto LABEL_79;
    }
    v26 = plsn2;
    if ( plsn2 )
    {
      if ( TxfShouldProcessRedoCancelBasedOnLsn(0LL, v24, &plsn1, v74, plsn2) )
      {
        v27 = v26->ullOffset;
LABEL_72:
        ullOffset = v27;
        v28 = v68;
LABEL_79:
        v30 = 1;
LABEL_80:
        if ( !v30 )
          goto LABEL_160;
        NtfsFlushFcb(a1, v19, 0);
        LODWORD(v60) = 0;
        v62 = NtfsLookupInFileRecord(
                a1,
                v19,
                (_DWORD *)(v19 + 8),
                *(_DWORD *)(v28 + 100),
                (PCUNICODE_STRING)v79,
                0LL,
                1,
                0LL,
                v60,
                (__int64)v85);
        LODWORD(v68) = NtOfsCreateAttributeEx(a1, v19, (const UNICODE_STRING *)v79, 0x80u, 1, 0, (__int16 **)&v63);
        if ( (int)v68 < 0 )
        {
          v33 = v68;
          if ( NtfsStatusDebugFlags
            && (unsigned int)v68 < 0xFFFFFFED
            && (_DWORD)v68 != -1073741802
            && (_DWORD)v68 != -1073741807
            && (unsigned int)(v68 + 2147483643) > 1
            && (_DWORD)v68 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(a1, v68, 0x315866u);
          }
          NtfsRaiseStatusInternal(a1, v33, 0, v72[0], 3233894LL);
        }
        v34 = *(_QWORD *)(v19 + 120);
        if ( v34 )
          NtfsAcquireQuotaControl(a1, v34);
        NtfsSnapshotScb(a1, v23);
        v35 = v63;
        NtfsSnapshotScb(a1, v63);
        if ( !*(_WORD *)(v23 + 256) || !*(_WORD *)(v35 + 256) )
          v66 = 1;
        if ( *(_QWORD *)(v35 + 24) )
        {
          if ( (*(_DWORD *)(v35 + 192) & 8) != 0 )
          {
            if ( !v62 )
            {
              NtfsCleanupAttributeContext(v36, v85);
              memset(v85, 0, 0x58uLL);
            }
            LODWORD(v61) = 0;
            if ( !NtfsLookupInFileRecord(
                    a1,
                    *(_QWORD *)(v35 + 176),
                    (_DWORD *)(*(_QWORD *)(v35 + 176) + 8LL),
                    *(_DWORD *)(v35 + 248),
                    (PCUNICODE_STRING)(v35 + 256),
                    0LL,
                    0,
                    0LL,
                    v61,
                    (__int64)v85)
              && (*(_DWORD *)(v35 + 496) & 4) == 0 )
            {
              NtfsAttachCorruption_BadOrOrphanFRS(
                a1,
                2u,
                3233945,
                v37,
                (int *)(*(_QWORD *)(v35 + 176) + 8LL),
                *(_QWORD *)(v35 + 176),
                0);
              NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900315899LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x315899u);
              NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v35 + 176) + 8, *(_QWORD *)(v35 + 176), 3233945LL);
            }
            if ( !*(_BYTE *)(*(_QWORD *)v85 + 8LL) )
              NtfsConvertToNonresident(a1, v19, *(__int64 *)v85, 1, (__int64 *)v85);
          }
          v38 = *(_FILE_OBJECT **)(v35 + 272);
          if ( !v38 )
          {
            NtfsCreateInternalAttributeStream(a1, v35, 0, 0, (__int64)&unk_1C00713E0, 0LL);
            v38 = *(_FILE_OBJECT **)(v35 + 272);
          }
          NtfsDeleteAllocation(a1, v38, (struct _CC_FILE_SIZES *)v35, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1u, 1);
          NtfsCheckpointCurrentTransaction(a1);
        }
        NtfsCleanupAttributeContext(v36, v85);
        v39 = *(_QWORD *)(v23 + 512);
        if ( v39 )
          NtfsGrowNameBuffer((const void **)(v39 + 8), *(_WORD *)(v35 + 256));
        v40 = *(_QWORD *)(v35 + 512);
        if ( v40 )
          NtfsGrowNameBuffer((const void **)(v40 + 8), *(_WORD *)(v23 + 256));
        NtfsRenameAttributePriv(a1, v23, v35, *(_DWORD *)(v28 + 112) & 1, *(_WORD *)(v28 + 116));
        TxfUpdateTxfDataAttributeMembers(
          a1,
          v19,
          v41,
          v42,
          (__int64)Timeout,
          0,
          (*(_DWORD *)(v19 + 4) & 0x100000) == 0,
          &ullOffset,
          &ullOffset,
          0LL,
          0LL,
          0LL,
          0LL);
        NtfsCommitCurrentTransaction(a1);
        NtfsUpdateFileTimestampsForModification(v75, v19, v78[0]);
        if ( v66 )
          NtfsUpdateDefaultDataScb(v23, v35);
        v43 = *(_QWORD *)(v23 + 512);
        if ( v43 )
        {
          v44 = *(_WORD *)(v23 + 256);
          if ( v44 )
          {
            memmove(*(void **)(v43 + 16), *(const void **)(v23 + 264), *(unsigned __int16 *)(v23 + 256));
            v44 = *(_WORD *)(v23 + 256);
            v43 = *(_QWORD *)(v23 + 512);
          }
          *(_WORD *)(v43 + 8) = v44;
        }
        v45 = *(_QWORD *)(v35 + 512);
        if ( v45 )
        {
          v46 = *(_WORD *)(v35 + 256);
          if ( v46 )
          {
            memmove(*(void **)(v45 + 16), *(const void **)(v35 + 264), *(unsigned __int16 *)(v35 + 256));
            v46 = *(_WORD *)(v35 + 256);
            v45 = *(_QWORD *)(v35 + 512);
          }
          *(_WORD *)(v45 + 8) = v46;
        }
        NtfsDecrementCloseCounts(a1, v35, 0LL, 1, 0, 1, 0LL);
        v47 = (signed __int64 *)(v35 + 448);
        *(_QWORD *)(v35 + 448) = 0LL;
        *(_QWORD *)(v35 + 24) = 0LL;
        v48 = (int *)(v35 + 192);
        v49 = *(_DWORD *)(v35 + 192);
        if ( (v49 & 0x20000) == 0 || *(__int64 *)(v35 + 32) >= 0 )
          goto LABEL_145;
        v50 = 0LL;
        if ( *v47 <= 0 )
          v50 = *v47;
        v51 = (__int64 *)(v35 + 40);
        if ( v50 <= *(_QWORD *)(v35 + 40) )
          goto LABEL_145;
        if ( (v49 & 0x200) != 0 )
        {
          v49 = *v48;
          v35 = v63;
        }
        v52 = *v47;
        if ( *v47 >= v50 )
        {
          if ( *v51 <= v50 )
          {
LABEL_144:
            *v51 = v50;
LABEL_145:
            *(_QWORD *)(v35 + 32) = 0LL;
            v55 = *v48;
            if ( (*v48 & 0x200) != 0 )
            {
              v55 = *v48;
              v35 = v63;
            }
            if ( (v55 & 0x20000) == 0 )
              goto LABEL_159;
            v56 = *v47;
            if ( *v47 < 0 )
              goto LABEL_149;
            if ( *(__int64 *)(v35 + 40) > 0 )
            {
              if ( !*(_QWORD *)(*(_QWORD *)(v35 + 280) + 16LL) )
              {
                if ( (v55 & 0x200) == 0 )
                {
LABEL_158:
                  *v47 = 0LL;
                  goto LABEL_159;
                }
                v57 = v56 == 0;
LABEL_156:
                if ( !v57 )
                  v35 = v63;
                goto LABEL_158;
              }
              if ( v56 > 0 )
              {
LABEL_149:
                v57 = (v55 & 0x200) == 0;
                goto LABEL_156;
              }
            }
LABEL_159:
            *(_QWORD *)(v35 + 40) = 0LL;
            *(_DWORD *)(v35 + 248) = 0;
            *(_DWORD *)(v35 + 496) |= 0x40u;
            NtfsTeardownStructures(a1, v35, 0LL, 0, 0LL);
            NtfsReleaseAllResources(a1, v58);
            TxfCloseHandlesForTransaction(a1, (__int64)v73, 0);
            v63 = 0LL;
            goto LABEL_160;
          }
          if ( *(_QWORD *)(*(_QWORD *)(v35 + 280) + 16LL) && v50 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v54 = (v50 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v54 < v52 )
            {
              if ( (v49 & 0x200) != 0 )
                v35 = v63;
              *v47 = v54;
            }
            goto LABEL_144;
          }
          if ( (v49 & 0x200) == 0 )
          {
LABEL_143:
            *v47 = v50;
            goto LABEL_144;
          }
          v53 = v52 == v50;
        }
        else
        {
          v53 = (v49 & 0x200) == 0;
        }
        if ( !v53 )
          v35 = v63;
        goto LABEL_143;
      }
    }
    else
    {
      v29 = v74;
      if ( ClfsLsnLess(&plsn1, v74) )
      {
        v27 = v29->ullOffset;
        goto LABEL_72;
      }
    }
    v28 = v68;
    v30 = v67;
    goto LABEL_80;
  }
  if ( (v73[2].offset.idxRecord & 0x10) != 0 )
    goto LABEL_63;
  v25 = plsn2;
  if ( !plsn2 )
    goto LABEL_62;
  if ( ClfsLsnLess(&plsn1, plsn2) )
  {
LABEL_63:
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 22460, "Status", v12);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x3157BDu);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3157BEu);
    ExRaiseStatus(-1073741566);
  }
  if ( !v25 )
  {
LABEL_62:
    if ( ClfsLsnLess(&plsn1, v74) )
      goto LABEL_63;
  }
LABEL_160:
  NtfsCleanupAttributeContext(idxRecord, v85);
}
