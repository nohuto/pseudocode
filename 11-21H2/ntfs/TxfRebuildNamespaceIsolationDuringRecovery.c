/*
 * XREFs of TxfRebuildNamespaceIsolationDuringRecovery @ 0x1C0280814
 * Callers:
 *     TxfRedoUndoFileRename @ 0x1C02866B4 (TxfRedoUndoFileRename.c)
 *     TxfUndoAddFileName @ 0x1C028D914 (TxfUndoAddFileName.c)
 *     TxfUndoCreateNewFile @ 0x1C028EA48 (TxfUndoCreateNewFile.c)
 *     TxfUndoDeleteFile @ 0x1C028EB50 (TxfUndoDeleteFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000B7F0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129F60 (NtfsAcquireSharedVcb.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x1C016E5C4 (TxfInsertNamesIntoParentIsoTree.c)
 *     TxfCleanupIsoSnapshots @ 0x1C01744D0 (TxfCleanupIsoSnapshots.c)
 *     TxfOpenByNameInParentWithHandleCache @ 0x1C0273770 (TxfOpenByNameInParentWithHandleCache.c)
 *     TxfOpenFileCheckId @ 0x1C02739FC (TxfOpenFileCheckId.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C02810B8 (TxfRebuildTxfStructuresForRecovery.c)
 */

void __fastcall TxfRebuildNamespaceIsolationDuringRecovery(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 *a4,
        __int64 a5,
        __int64 a6,
        char a7)
{
  __int64 v11; // rdi
  int v12; // eax
  int v13; // ebx
  __int64 v14; // rcx
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rax
  int v17; // eax
  __int64 v18; // r12
  int v19; // eax
  int v20; // eax
  int v21; // ebx
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // rax
  int v24; // eax
  __int64 v25; // rax
  __int16 v26; // di
  bool v27; // zf
  __int16 v28; // di
  __int64 v29; // rax
  __int64 v30; // r15
  __int64 v31; // rdi
  __int16 *v32; // rdx
  __int16 v33; // cx
  __int16 v34; // ax
  __int16 v35; // ax
  __int16 v36; // ax
  __int16 *v37; // rcx
  __int16 v38; // ax
  __int16 v39; // ax
  __int64 i; // rax
  int v41; // [rsp+30h] [rbp-C8h]
  int v42; // [rsp+30h] [rbp-C8h]
  unsigned __int16 *v43; // [rsp+38h] [rbp-C0h]
  __int64 v44; // [rsp+40h] [rbp-B8h]
  char v45; // [rsp+70h] [rbp-88h]
  __int64 v46; // [rsp+78h] [rbp-80h] BYREF
  __int64 v47; // [rsp+80h] [rbp-78h] BYREF
  __int64 v48; // [rsp+88h] [rbp-70h] BYREF
  __int64 v49; // [rsp+90h] [rbp-68h]
  __int64 v50; // [rsp+98h] [rbp-60h] BYREF
  __int64 v51; // [rsp+A0h] [rbp-58h] BYREF
  __int16 *v52; // [rsp+A8h] [rbp-50h] BYREF
  __int16 *v53; // [rsp+B0h] [rbp-48h] BYREF
  __int128 v54; // [rsp+B8h] [rbp-40h] BYREF
  __int128 v55; // [rsp+C8h] [rbp-30h] BYREF
  __int64 v56; // [rsp+D8h] [rbp-20h] BYREF

  v11 = 0LL;
  v46 = 0LL;
  v49 = 0LL;
  v55 = 0LL;
  v54 = 0LL;
  v45 = 0;
  v50 = 0LL;
  v51 = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  v53 = 0LL;
  v52 = 0LL;
  v12 = TxfOpenFileCheckId(a1, (__int64)a2, a3, a4, 0LL, 2, 0, 0LL, &v50, &v47);
  v13 = v12;
  if ( v12 < 0 )
  {
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 34815, "Status", v12);
LABEL_3:
    if ( v13 == -1073741801
      || (v15 = (unsigned int)(v13 + 1073741697), (unsigned int)v15 <= 0x22)
      && (v14 = 0x408000001LL, _bittest64(&v14, v15)) )
    {
      ++*((_DWORD *)TxfData + 3);
    }
    else if ( v13 == -1072037845
           || v13 == -1073741202
           || v13 == -1073741435
           || v13 == -1073741496
           || (v16 = (unsigned int)(v13 + 1073741667), (unsigned int)v16 <= 0x23)
           && (v14 = 0x800000041LL, _bittest64(&v14, v16))
           || (v14 = (unsigned int)(v13 + 1073741811), (unsigned int)v14 <= 0x15)
           && (v17 = 2097219, _bittest(&v17, v14))
           || v13 == -2147483626
           || v13 == -1072037841 )
    {
      ++*((_DWORD *)TxfData + 4);
    }
    goto LABEL_79;
  }
  v47 = *(_QWORD *)(v47 + 24);
  if ( a7 )
  {
    v18 = a6;
    v19 = TxfOpenByNameInParentWithHandleCache(
            a1,
            a2,
            v50,
            a3 + *(unsigned __int16 *)(a6 + 2),
            *(_WORD *)a6,
            (__int64 *)(a3 + 8),
            v41,
            &v51,
            &v48);
  }
  else
  {
    if ( a5 )
    {
      v19 = TxfOpenFileCheckId(a1, (__int64)a2, a3, (__int64 *)a5, 0LL, 2, *(_BYTE *)(a3 + 74) & 8, 0LL, &v51, &v48);
    }
    else
    {
      v50 = 0LL;
      v56 = 0LL;
      v20 = TxfOpenFileCheckId(a1, (__int64)a2, a3, a4, 0LL, 2, 0, 0LL, &v50, &v56);
      v13 = v20;
      if ( v20 < 0 )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 34912, "Status", v20);
        goto LABEL_3;
      }
      v19 = TxfOpenByNameInParentWithHandleCache(
              a1,
              a2,
              v50,
              a3 + *(unsigned __int16 *)(a3 + 98),
              *(_WORD *)(a3 + 96),
              (__int64 *)(a3 + 8),
              v42,
              &v51,
              &v48);
    }
    v18 = a6;
  }
  v21 = v19;
  if ( v19 >= 0 )
  {
    WORD1(v55) = 2 * *(_WORD *)v18;
    LOWORD(v55) = WORD1(v55);
    if ( WORD1(v55) )
      v25 = a3 + *(unsigned __int16 *)(v18 + 2);
    else
      v25 = 0LL;
    *((_QWORD *)&v55 + 1) = v25;
    v26 = *(_WORD *)(v18 + 4);
    v27 = 2 * v26 == 0;
    v28 = 2 * v26;
    WORD1(v54) = v28;
    LOWORD(v54) = v28;
    if ( v27 )
      v29 = 0LL;
    else
      v29 = a3 + *(unsigned __int16 *)(v18 + 6);
    *((_QWORD *)&v54 + 1) = v29;
    v30 = *(_QWORD *)(v48 + 24);
    v49 = v30;
    if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v30 + 176) + 96LL) + 2160LL)) )
    {
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v47, 0);
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v49, 0);
    }
    else
    {
      NtfsAcquireSharedVcb(a1, *(_QWORD *)(v30 + 184), 0);
      v45 = 1;
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v47, 0);
      if ( !NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v30 + 176), 0LL, 3) )
      {
        *(_DWORD *)(a1 + 12) |= 0x100u;
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 3246240LL);
      }
    }
    TxfRebuildTxfStructuresForRecovery(a1, v49, a2, &v46);
    ExReleaseResourceLite(*(PERESOURCE *)(v46 + 136));
    v46 = 0LL;
    v43 = (unsigned __int16 *)((unsigned __int64)&v54 & -(__int64)(v28 != 0));
    v31 = v47;
    TxfInsertNamesIntoParentIsoTree(
      a1,
      (__int64)a2,
      *(_QWORD *)(v30 + 176),
      v47,
      *(_QWORD *)(v30 + 176) + 128LL,
      *(_BYTE *)(v18 + 64),
      (unsigned __int16 *)&v55,
      v43,
      v44,
      &v53,
      &v52,
      &v48,
      &v51,
      0LL);
    TxfCleanupIsoSnapshots(*(_QWORD **)(a1 + 408));
    *(_QWORD *)(a1 + 408) = 0LL;
    v32 = v53;
    v33 = *v53 & 3;
    if ( v33 != 2 )
    {
      if ( v33 == 1 )
        v32 = (__int16 *)*((_QWORD *)v53 + 1);
      else
        v32 = 0LL;
    }
    v34 = *v32;
    if ( a7 )
    {
      v35 = v34 & 0xFFDF;
      *v32 = v35;
      if ( (v35 & 0x40) != 0 )
        v36 = v35 & 0xFF3F;
      else
        v36 = v35 | 0x10;
      *v32 = v36;
      v37 = v52;
      if ( v52 )
      {
        *v52 &= ~0x20u;
        v38 = *v37;
        if ( (*v37 & 0x40) != 0 )
          v39 = v38 & 0xFF3F;
        else
          v39 = v38 | 0x10;
        *v37 = v39;
      }
    }
    else
    {
      *v32 = v34 | 0xE0;
      *(_QWORD *)(v32 + 18) = *(_QWORD *)(*(_QWORD *)(v30 + 176) + 8LL);
      *((_QWORD *)v32 + 2) = *(_QWORD *)(*(_QWORD *)(v30 + 176) + 8LL);
      if ( v52 )
        *v52 |= 0xE0u;
    }
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v31 + 512) + 64LL) + 136LL));
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v30 + 176) + 320LL) + 136LL), 1u);
    v11 = *(_QWORD *)(*(_QWORD *)(v30 + 176) + 320LL);
    v46 = v11;
    if ( a7 )
    {
      ++*(_DWORD *)(v11 + 20);
      if ( *(_DWORD *)(a3 + 4) == 1 )
      {
        *(_DWORD *)(v11 + 4) |= 0x100u;
        for ( i = *(_QWORD *)(v11 + 32); i; i = *(_QWORD *)(i + 72) )
          *(_DWORD *)(i + 24) |= 1u;
      }
    }
    else
    {
      --*(_DWORD *)(v11 + 20);
      *(_DWORD *)(v11 + 4) |= 4u;
      v14 = *(unsigned int *)(v11 + 4);
      if ( a5 && !*(_WORD *)(a5 + 8) )
      {
        if ( *(_WORD *)(*(_QWORD *)(v30 + 176) + 188LL) == 1 )
        {
          LODWORD(v14) = v14 | 0x200000;
          *(_DWORD *)(v11 + 4) = v14;
        }
        else
        {
          DbgPrintEx(
            0x82u,
            0,
            "%s:%d -- TxF corruption detected, %s == 0x%x",
            "txftrans.c",
            35166,
            "Status",
            -1073741566);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x31895Fu);
          v11 = v46;
        }
      }
    }
  }
  else
  {
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 34943, "Status", v19);
    if ( v21 == -1073741801
      || (v22 = (unsigned int)(v21 + 1073741697), (unsigned int)v22 <= 0x22)
      && (v14 = 0x408000001LL, _bittest64(&v14, v22)) )
    {
      ++*((_DWORD *)TxfData + 3);
    }
    else if ( v21 == -1072037845
           || v21 == -1073741202
           || v21 == -1073741435
           || v21 == -1073741496
           || (v23 = (unsigned int)(v21 + 1073741667), (unsigned int)v23 <= 0x23)
           && (v14 = 0x800000041LL, _bittest64(&v14, v23))
           || (v14 = (unsigned int)(v21 + 1073741811), (unsigned int)v14 <= 0x15)
           && (v24 = 2097219, _bittest(&v24, v14))
           || v21 == -2147483626
           || v21 == -1072037841 )
    {
      ++*((_DWORD *)TxfData + 4);
    }
  }
LABEL_79:
  if ( v11 )
    ExReleaseResourceLite(*(PERESOURCE *)(v11 + 136));
  if ( v45 )
    NtfsReleaseVcb(v14, *(_QWORD *)(*(_QWORD *)(v49 + 176) + 96LL));
}
