/*
 * XREFs of TxfRedoRenameStream @ 0x1C02924F4
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C02973D8 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsReleaseAllResources @ 0x1C0004A58 (NtfsReleaseAllResources.c)
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000AF50 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsDecrementCloseCounts @ 0x1C001B460 (NtfsDecrementCloseCounts.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSnapshotScb @ 0x1C001C7C8 (NtfsSnapshotScb.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     memmove @ 0x1C0037B40 (memmove.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005AB60 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00D6AE4 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00DC460 (NtfsCommitCurrentTransaction.c)
 *     NtfsAddPagingIoToFcb @ 0x1C00E2D08 (NtfsAddPagingIoToFcb.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateFileTimestampsForModification @ 0x1C01183A4 (NtfsUpdateFileTimestampsForModification.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtOfsCreateAttributeEx @ 0x1C0119664 (NtOfsCreateAttributeEx.c)
 *     NtOfsCloseAttribute @ 0x1C0119B64 (NtOfsCloseAttribute.c)
 *     NtfsDeleteAllocation @ 0x1C011CB38 (NtfsDeleteAllocation.c)
 *     NtfsConvertToNonresident @ 0x1C011D7B4 (NtfsConvertToNonresident.c)
 *     NtfsTeardownStructures @ 0x1C0132FC0 (NtfsTeardownStructures.c)
 *     TxfCloseHandlesForTransaction @ 0x1C0180360 (TxfCloseHandlesForTransaction.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C01A6DB0 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsRenameAttributePriv @ 0x1C0203BC0 (NtfsRenameAttributePriv.c)
 *     NtfsUpdateDefaultDataScb @ 0x1C0204BF4 (NtfsUpdateDefaultDataScb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020FB20 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsFlushFcb @ 0x1C0229348 (NtfsFlushFcb.c)
 *     NtfsGrowNameBuffer @ 0x1C024E178 (NtfsGrowNameBuffer.c)
 *     NtfsAcquireQuotaControl @ 0x1C0251A3C (NtfsAcquireQuotaControl.c)
 *     TxfOpenFileCheckId @ 0x1C0281560 (TxfOpenFileCheckId.c)
 */

void __fastcall TxfRedoRenameStream(__int64 a1, PRTL_AVL_TABLE *a2, __int64 a3, CLFS_LSN *a4)
{
  __int64 v7; // rax
  WCHAR *v8; // rax
  __int64 v9; // rcx
  __int64 v10; // r14
  __int64 v11; // r13
  BOOLEAN v12; // r15
  unsigned int i; // eax
  __int64 v14; // rcx
  __int64 v15; // r15
  int v16; // ebx
  __int64 v17; // rbx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r9
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  int v25; // eax
  __int64 v26; // rcx
  __int64 v27; // rcx
  int v28; // edx
  int v29; // r8d
  __int64 v30; // rdx
  bool v31; // zf
  int v32; // ecx
  __int64 v33; // rdx
  bool v34; // zf
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-158h]
  char v36; // [rsp+70h] [rbp-108h]
  __int64 v37; // [rsp+78h] [rbp-100h] BYREF
  BOOLEAN v38; // [rsp+80h] [rbp-F8h]
  char v39; // [rsp+81h] [rbp-F7h] BYREF
  char v40; // [rsp+82h] [rbp-F6h]
  unsigned int v41; // [rsp+84h] [rbp-F4h]
  __int64 v42; // [rsp+88h] [rbp-F0h] BYREF
  int v43[2]; // [rsp+90h] [rbp-E8h] BYREF
  CLFS_LSN plsn1; // [rsp+98h] [rbp-E0h] BYREF
  __int64 v45; // [rsp+A0h] [rbp-D8h] BYREF
  __int64 v46; // [rsp+A8h] [rbp-D0h] BYREF
  UNICODE_STRING v47; // [rsp+B0h] [rbp-C8h] BYREF
  __int64 v48; // [rsp+C0h] [rbp-B8h] BYREF
  __int64 v49; // [rsp+C8h] [rbp-B0h] BYREF
  __int16 v50; // [rsp+D0h] [rbp-A8h]
  __int16 v51; // [rsp+D2h] [rbp-A6h]
  __int64 v52; // [rsp+D8h] [rbp-A0h]
  int v53[38]; // [rsp+E0h] [rbp-98h] BYREF

  plsn1.ullOffset = 0LL;
  v48 = 0LL;
  v45 = 0LL;
  v47 = 0LL;
  v49 = 0LL;
  *(_QWORD *)v43 = 0LL;
  v42 = 0LL;
  v37 = 0LL;
  v46 = 0LL;
  v39 = 0;
  v40 = 0;
  memset(v53, 0, 0x58uLL);
  v51 = 2 * *(_WORD *)(a3 + 96);
  v50 = v51;
  if ( v51 )
    v7 = a3 + *(unsigned __int16 *)(a3 + 98);
  else
    v7 = 0LL;
  v52 = v7;
  v47.MaximumLength = 2 * *(_WORD *)(a3 + 104);
  v47.Length = v47.MaximumLength;
  if ( v47.MaximumLength )
    v8 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 106));
  else
    v8 = 0LL;
  v47.Buffer = v8;
  if ( (int)TxfOpenFileCheckId(
              a1,
              a2,
              a3,
              (__int64 *)(a3 + 80),
              (unsigned __int16 *)(a3 + 96),
              2,
              *(_BYTE *)(a3 + 74) & 8,
              &v39,
              &v48,
              &v45) < 0 )
    goto LABEL_122;
  NtfsDecodeFileObject(a1, v45, (__int64)&v49, v43, (__int64)&v42, (__int64)&v46, 1);
  v10 = *(_QWORD *)v43;
  if ( !*(_QWORD *)(*(_QWORD *)v43 + 112LL) )
  {
    NtfsAcquireExclusiveFcb(a1, *(__int64 *)v43, 0LL, 0);
    NtfsAddPagingIoToFcb(a1, v10, 0);
    NtfsReleaseFcbEx(a1, v10, 0);
  }
  v11 = 0LL;
  v12 = 0;
  v38 = 0;
  if ( *(_WORD *)v10 == 1794 )
  {
    v11 = v10;
  }
  else if ( *(_QWORD *)(v10 + 16) )
  {
    v11 = *(_QWORD *)(v10 + 176);
  }
  while ( 1 )
  {
    if ( (*(_DWORD *)(v11 + 16) & 0x200) != 0
      && (!a1
       || (*(_DWORD *)(a1 + 16) & 0x40000000) == 0 && (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) == 0)
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v11 + 96) + 2160LL)) )
    {
      if ( v12 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v11 + 112));
        v38 = 0;
      }
      KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v11 + 96) + 10752LL), Executive, 0, 0, 0LL);
      goto LABEL_23;
    }
    if ( v12 )
      break;
LABEL_23:
    v12 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v11 + 112), 1u);
    v38 = v12;
    if ( !v12 )
      goto LABEL_31;
  }
  v41 = 0;
  for ( i = 0; ; ++i )
  {
    v41 = i;
    if ( i >= 2 )
      break;
    v14 = *(_QWORD *)(a1 + 8LL * i + 40);
    if ( !v14 || v14 == v10 )
    {
      *(_QWORD *)(a1 + 8LL * i + 40) = v10;
      break;
    }
  }
LABEL_31:
  NtfsAcquireExclusiveFcb(a1, v10, 0LL, 0);
  v15 = v42;
  if ( (*(_DWORD *)(v42 + 496) & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x315597u);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, v43[0], 3233175LL);
  }
  plsn1 = *(CLFS_LSN *)(v10 + 232);
  if ( ClfsLsnLess((const CLFS_LSN *)(v10 + 232), (const CLFS_LSN *)(v10 + 248)) )
    plsn1 = *(CLFS_LSN *)(v10 + 248);
  if ( ClfsLsnLess(&plsn1, a4) && !v39 )
  {
    NtfsFlushFcb(a1, v10, 0);
    v36 = NtfsLookupInFileRecord(
            a1,
            v10,
            (_DWORD *)(v10 + 8),
            *(_DWORD *)(a3 + 108),
            &v47,
            0LL,
            1,
            0LL,
            0,
            (unsigned __int64)v53);
    LODWORD(v42) = NtOfsCreateAttributeEx(a1, v10, &v47, 0x80u, 1, 0, &v37);
    if ( (int)v42 < 0 )
    {
      v16 = v42;
      if ( NtfsStatusDebugFlags
        && (unsigned int)v42 < 0xFFFFFFED
        && (_DWORD)v42 != -1073741802
        && (_DWORD)v42 != -1073741807
        && (unsigned int)(v42 + 2147483643) > 1
        && (_DWORD)v42 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v42, 0x3155DBu);
      }
      NtfsRaiseStatusInternal(a1, v16, 0, v43[0], 3233243LL);
    }
    v17 = v37;
    if ( *(_QWORD *)(v37 + 32) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x3155EBu);
      NtfsRaiseStatusInternal(a1, -1073741811, 0, v43[0], 3233259LL);
    }
    v18 = *(_QWORD *)(v10 + 120);
    if ( v18 )
      NtfsAcquireQuotaControl(a1, v18);
    NtfsSnapshotScb(a1, v15);
    NtfsSnapshotScb(a1, v17);
    if ( !*(_WORD *)(v15 + 256) || !*(_WORD *)(v17 + 256) )
      v40 = 1;
    if ( *(_QWORD *)(v17 + 24) )
    {
      if ( (*(_DWORD *)(v17 + 192) & 8) != 0 )
      {
        if ( !v36 )
        {
          NtfsCleanupAttributeContext(v19, v53);
          memset(v53, 0, 0x58uLL);
        }
        if ( !NtfsLookupInFileRecord(
                a1,
                *(_QWORD *)(v17 + 176),
                (_DWORD *)(*(_QWORD *)(v17 + 176) + 8LL),
                *(_DWORD *)(v17 + 248),
                (PCUNICODE_STRING)(v17 + 256),
                0LL,
                0,
                0LL,
                0,
                (unsigned __int64)v53)
          && (*(_DWORD *)(v17 + 496) & 4) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(
            a1,
            2u,
            3233307,
            v20,
            (_DWORD *)(*(_QWORD *)(v17 + 176) + 8LL),
            *(_QWORD *)(v17 + 176),
            0);
          NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90031561BLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x31561Bu);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v37 + 176) + 8, *(_QWORD *)(v37 + 176), 3233307LL);
        }
        if ( !*(_BYTE *)(*(_QWORD *)v53 + 8LL) )
          NtfsConvertToNonresident(a1, v10, *(__int64 *)v53, 1, v53);
      }
      if ( !*(_QWORD *)(v17 + 272) )
        NtfsCreateInternalAttributeStream(a1, v17, 0, 0, (__int64)&unk_1C00742D0, 0LL);
      NtfsDeleteAllocation(
        a1,
        *(_FILE_OBJECT **)(v17 + 272),
        (struct _CC_FILE_SIZES *)v17,
        0LL,
        0x7FFFFFFFFFFFFFFFLL,
        1u,
        1);
      NtfsCheckpointCurrentTransaction(a1);
    }
    NtfsCleanupAttributeContext(v19, v53);
    v21 = *(_QWORD *)(v15 + 512);
    if ( v21 )
      NtfsGrowNameBuffer((unsigned __int16 *)(v21 + 8), *(_WORD *)(v17 + 256));
    v22 = *(_QWORD *)(v17 + 512);
    if ( v22 )
      NtfsGrowNameBuffer((unsigned __int16 *)(v22 + 8), *(_WORD *)(v15 + 256));
    NtfsRenameAttributePriv(a1, v15, v17, *(_DWORD *)(a3 + 112) & 2, *(_WORD *)(v15 + 444));
    if ( !a4 || (v25 = 1, (*(_DWORD *)(v10 + 4) & 0x100000) != 0) )
      v25 = 0;
    TxfUpdateTxfDataAttributeMembers(a1, v10, v23, v24, (__int64)Timeout, 0, v25, a4, a4, 0LL, 0LL, 0LL, 0LL);
    NtfsCommitCurrentTransaction(a1);
    NtfsUpdateFileTimestampsForModification(v45, v10, v46);
    if ( v40 )
      NtfsUpdateDefaultDataScb(v15, v17);
    v26 = *(_QWORD *)(v15 + 512);
    if ( v26 )
    {
      if ( *(_WORD *)(v15 + 256) )
        memmove(*(void **)(v26 + 16), *(const void **)(v15 + 264), *(unsigned __int16 *)(v15 + 256));
      *(_WORD *)(*(_QWORD *)(v15 + 512) + 8LL) = *(_WORD *)(v15 + 256);
    }
    v27 = *(_QWORD *)(v17 + 512);
    if ( v27 )
    {
      if ( *(_WORD *)(v17 + 256) )
        memmove(*(void **)(v27 + 16), *(const void **)(v17 + 264), *(unsigned __int16 *)(v17 + 256));
      *(_WORD *)(*(_QWORD *)(v17 + 512) + 8LL) = *(_WORD *)(v17 + 256);
    }
    NtfsDecrementCloseCounts(a1, v17, 0LL, 1, 0, 1, 0LL);
    *(_QWORD *)(v17 + 448) = 0LL;
    *(_QWORD *)(v17 + 24) = 0LL;
    v28 = *(_DWORD *)(v17 + 192);
    if ( (v28 & 0x20000) != 0 && *(__int64 *)(v17 + 32) < 0 && *(__int64 *)(v17 + 40) < 0 )
    {
      if ( (v28 & 0x200) != 0 )
        v17 = v37;
      v29 = *(_DWORD *)(v17 + 192);
      v30 = *(_QWORD *)(v17 + 448);
      if ( v30 < 0 )
      {
        v31 = (*(_DWORD *)(v17 + 192) & 0x200) == 0;
LABEL_103:
        if ( !v31 )
          v17 = v37;
        goto LABEL_105;
      }
      if ( *(__int64 *)(v17 + 40) > 0 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v17 + 280) + 16LL) )
        {
          if ( v30 > 0 )
          {
            if ( (v29 & 0x200) != 0 )
              v17 = v37;
            *(_QWORD *)(v17 + 448) = 0LL;
          }
        }
        else
        {
          if ( (v29 & 0x200) != 0 )
          {
            v31 = v30 == 0;
            goto LABEL_103;
          }
LABEL_105:
          *(_QWORD *)(v17 + 448) = 0LL;
        }
      }
      *(_QWORD *)(v17 + 40) = 0LL;
    }
    *(_QWORD *)(v17 + 32) = 0LL;
    if ( (*(_DWORD *)(v17 + 192) & 0x200) != 0 )
      v17 = v37;
    v32 = *(_DWORD *)(v17 + 192);
    if ( (v32 & 0x20000) != 0 )
    {
      v33 = *(_QWORD *)(v17 + 448);
      if ( v33 < 0 )
        goto LABEL_111;
      if ( *(__int64 *)(v17 + 40) > 0 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v17 + 280) + 16LL) )
        {
          if ( v33 > 0 )
          {
LABEL_111:
            v34 = (*(_DWORD *)(v17 + 192) & 0x200) == 0;
LABEL_118:
            if ( !v34 )
              v17 = v37;
            goto LABEL_120;
          }
        }
        else
        {
          if ( (v32 & 0x200) != 0 )
          {
            v34 = v33 == 0;
            goto LABEL_118;
          }
LABEL_120:
          *(_QWORD *)(v17 + 448) = 0LL;
        }
      }
    }
    *(_QWORD *)(v17 + 40) = 0LL;
    *(_DWORD *)(v17 + 248) = 0;
    *(_DWORD *)(v17 + 496) |= 0x40u;
    NtfsTeardownStructures(a1, v17, 0LL, 0, 0LL);
    NtfsReleaseAllResources(a1);
    TxfCloseHandlesForTransaction(a1, (__int64)a2, 0);
    v37 = 0LL;
  }
LABEL_122:
  NtfsCleanupAttributeContext(v9, v53);
}
