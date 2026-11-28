/*
 * XREFs of TxfRebuildNamespaceIsolationDuringRecovery @ 0x1C028DE7C
 * Callers:
 *     TxfRedoUndoFileRename @ 0x1C0293D60 (TxfRedoUndoFileRename.c)
 *     TxfUndoAddFileName @ 0x1C029B0C0 (TxfUndoAddFileName.c)
 *     TxfUndoCreateNewFile @ 0x1C029C234 (TxfUndoCreateNewFile.c)
 *     TxfUndoDeleteFile @ 0x1C029C33C (TxfUndoDeleteFile.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C000AF50 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C013672C (NtfsAcquireSharedVcb.c)
 *     TxfCleanupIsoSnapshots @ 0x1C017E1E0 (TxfCleanupIsoSnapshots.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x1C018E0C8 (TxfInsertNamesIntoParentIsoTree.c)
 *     TxfOpenByNameInParentWithHandleCache @ 0x1C02812C4 (TxfOpenByNameInParentWithHandleCache.c)
 *     TxfOpenFileCheckId @ 0x1C0281560 (TxfOpenFileCheckId.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C028E64C (TxfRebuildTxfStructuresForRecovery.c)
 */

void __fastcall TxfRebuildNamespaceIsolationDuringRecovery(
        __int64 a1,
        PRTL_AVL_TABLE *a2,
        __int64 a3,
        __int64 *a4,
        __int64 a5,
        __int64 a6,
        char a7)
{
  int v11; // eax
  int v12; // ebx
  unsigned __int64 v13; // rax
  __int64 v14; // rcx
  unsigned __int64 v15; // rax
  __int64 v16; // rcx
  int v17; // eax
  __int64 v18; // r14
  int v19; // eax
  int v20; // eax
  __int64 v21; // rax
  __int16 v22; // r12
  bool v23; // zf
  __int16 v24; // r12
  __int64 v25; // rax
  __int64 v26; // r15
  __int64 v27; // r12
  __int16 *v28; // rdx
  __int16 v29; // cx
  __int16 v30; // ax
  __int16 v31; // ax
  __int16 v32; // ax
  _WORD *v33; // rax
  __int16 v34; // cx
  __int16 v35; // cx
  __int64 v36; // rcx
  __int64 i; // rdx
  int v38; // edx
  int v39; // [rsp+30h] [rbp-D8h]
  int v40; // [rsp+30h] [rbp-D8h]
  unsigned __int16 *v41; // [rsp+38h] [rbp-D0h]
  __int64 v42; // [rsp+40h] [rbp-C8h]
  char v43; // [rsp+70h] [rbp-98h]
  __int64 v44; // [rsp+78h] [rbp-90h] BYREF
  __int64 v45; // [rsp+80h] [rbp-88h] BYREF
  __int64 v46; // [rsp+88h] [rbp-80h] BYREF
  __int64 v47; // [rsp+90h] [rbp-78h]
  __int64 v48; // [rsp+98h] [rbp-70h] BYREF
  __int64 v49; // [rsp+A0h] [rbp-68h] BYREF
  _WORD *v50; // [rsp+A8h] [rbp-60h] BYREF
  __int16 *v51; // [rsp+B0h] [rbp-58h] BYREF
  __int128 v52; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v53; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v54; // [rsp+D8h] [rbp-30h] BYREF

  v44 = 0LL;
  v47 = 0LL;
  v53 = 0LL;
  v52 = 0LL;
  v43 = 0;
  v48 = 0LL;
  v49 = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  v51 = 0LL;
  v50 = 0LL;
  v11 = TxfOpenFileCheckId(a1, a2, a3, a4, 0LL, 2, 0, 0LL, &v48, &v45);
  v12 = v11;
  if ( v11 < 0 )
  {
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 34809, "Status", v11);
LABEL_3:
    if ( v12 == -1073741801
      || (v13 = (unsigned int)(v12 + 1073741697), (unsigned int)v13 <= 0x22)
      && (v14 = 0x408000001LL, _bittest64(&v14, v13)) )
    {
      ++*((_DWORD *)TxfData + 3);
    }
    else if ( v12 == -1072037845
           || v12 == -1073741202
           || v12 == -1073741435
           || v12 == -1073741496
           || (v15 = (unsigned int)(v12 + 1073741667), (unsigned int)v15 <= 0x23)
           && (v16 = 0x800000041LL, _bittest64(&v16, v15))
           || (unsigned int)(v12 + 1073741811) <= 0x15 && (v17 = 2097219, _bittest(&v17, v12 + 1073741811))
           || v12 == -2147483626
           || v12 == -1072037841 )
    {
      ++*((_DWORD *)TxfData + 4);
    }
    goto LABEL_64;
  }
  v45 = *(_QWORD *)(v45 + 24);
  if ( a7 )
  {
    v18 = a6;
    v19 = TxfOpenByNameInParentWithHandleCache(
            a1,
            a2,
            v48,
            a3 + *(unsigned __int16 *)(a6 + 2),
            *(_WORD *)a6,
            (__int64 *)(a3 + 8),
            v39,
            &v49,
            &v46);
  }
  else
  {
    if ( a5 )
    {
      v19 = TxfOpenFileCheckId(a1, a2, a3, (__int64 *)a5, 0LL, 2, *(_BYTE *)(a3 + 74) & 8, 0LL, &v49, &v46);
    }
    else
    {
      v48 = 0LL;
      v54 = 0LL;
      v20 = TxfOpenFileCheckId(a1, a2, a3, a4, 0LL, 2, 0, 0LL, &v48, &v54);
      v12 = v20;
      if ( v20 < 0 )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 34906, "Status", v20);
        goto LABEL_3;
      }
      v19 = TxfOpenByNameInParentWithHandleCache(
              a1,
              a2,
              v48,
              a3 + *(unsigned __int16 *)(a3 + 98),
              *(_WORD *)(a3 + 96),
              (__int64 *)(a3 + 8),
              v40,
              &v49,
              &v46);
    }
    v18 = a6;
  }
  v12 = v19;
  if ( v19 < 0 )
  {
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 34937, "Status", v19);
    goto LABEL_3;
  }
  WORD1(v53) = 2 * *(_WORD *)v18;
  LOWORD(v53) = WORD1(v53);
  if ( WORD1(v53) )
    v21 = a3 + *(unsigned __int16 *)(v18 + 2);
  else
    v21 = 0LL;
  *((_QWORD *)&v53 + 1) = v21;
  v22 = *(_WORD *)(v18 + 4);
  v23 = 2 * v22 == 0;
  v24 = 2 * v22;
  WORD1(v52) = v24;
  LOWORD(v52) = v24;
  if ( v23 )
    v25 = 0LL;
  else
    v25 = a3 + *(unsigned __int16 *)(v18 + 6);
  *((_QWORD *)&v52 + 1) = v25;
  v26 = *(_QWORD *)(v46 + 24);
  v47 = v26;
  if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v26 + 176) + 96LL) + 2160LL)) )
  {
    NtfsAcquireExclusiveScbEx(a1, v45, 0);
    NtfsAcquireExclusiveScbEx(a1, v47, 0);
  }
  else
  {
    NtfsAcquireSharedVcb(a1, *(_QWORD *)(v26 + 184), 0);
    v43 = 1;
    NtfsAcquireExclusiveScbEx(a1, v45, 0);
    if ( !NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v26 + 176), 0LL, 3) )
    {
      *(_DWORD *)(a1 + 12) |= 0x100u;
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 3246234LL);
    }
  }
  TxfRebuildTxfStructuresForRecovery(a1, v47, a2, &v44);
  ExReleaseResourceLite(*(PERESOURCE *)(v44 + 136));
  v44 = 0LL;
  v41 = (unsigned __int16 *)((unsigned __int64)&v52 & -(__int64)(v24 != 0));
  v27 = v45;
  TxfInsertNamesIntoParentIsoTree(
    a1,
    (__int64)a2,
    *(_QWORD *)(v26 + 176),
    v45,
    *(_QWORD *)(v26 + 176) + 128LL,
    *(_BYTE *)(v18 + 64),
    (unsigned __int16 *)&v53,
    v41,
    v42,
    &v51,
    &v50,
    &v46,
    &v49,
    0LL);
  TxfCleanupIsoSnapshots(*(_QWORD **)(a1 + 416));
  *(_QWORD *)(a1 + 416) = 0LL;
  v28 = v51;
  v29 = *v51 & 3;
  if ( v29 != 2 )
  {
    if ( v29 == 1 )
      v28 = (__int16 *)*((_QWORD *)v51 + 1);
    else
      v28 = 0LL;
  }
  v30 = *v28;
  if ( a7 )
  {
    v31 = v30 & 0xFFDF;
    *v28 = v31;
    if ( (v31 & 0x40) != 0 )
      v32 = v31 & 0xFF3F;
    else
      v32 = v31 | 0x10;
    *v28 = v32;
    v33 = v50;
    if ( v50 )
    {
      v34 = *v50 & 0xFFDF;
      *v50 = v34;
      if ( (v34 & 0x40) != 0 )
        v35 = v34 & 0xFF3F;
      else
        v35 = v34 | 0x10;
      *v33 = v35;
    }
  }
  else
  {
    *v28 = v30 | 0xE0;
    *(_QWORD *)(v28 + 18) = *(_QWORD *)(*(_QWORD *)(v26 + 176) + 8LL);
    *((_QWORD *)v28 + 2) = *(_QWORD *)(*(_QWORD *)(v26 + 176) + 8LL);
    if ( v50 )
      *v50 |= 0xE0u;
  }
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v27 + 512) + 64LL) + 136LL));
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v26 + 176) + 320LL) + 136LL), 1u);
  v36 = *(_QWORD *)(*(_QWORD *)(v26 + 176) + 320LL);
  v44 = v36;
  if ( a7 )
  {
    ++*(_DWORD *)(v36 + 20);
    if ( *(_DWORD *)(a3 + 4) == 1 )
    {
      *(_DWORD *)(v36 + 4) |= 0x100u;
      for ( i = *(_QWORD *)(v36 + 32); i; i = *(_QWORD *)(i + 72) )
        *(_DWORD *)(i + 24) |= 1u;
    }
  }
  else
  {
    --*(_DWORD *)(v36 + 20);
    v38 = *(_DWORD *)(v36 + 4) | 4;
    *(_DWORD *)(v36 + 4) = v38;
    if ( a5 && !*(_WORD *)(a5 + 8) )
    {
      if ( *(_WORD *)(*(_QWORD *)(v26 + 176) + 188LL) == 1 )
      {
        *(_DWORD *)(v36 + 4) = v38 | 0x200000;
      }
      else
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 35160, "Status", -1073741566);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x318959u);
      }
    }
  }
LABEL_64:
  if ( v44 )
    ExReleaseResourceLite(*(PERESOURCE *)(v44 + 136));
  if ( v43 )
    NtfsReleaseVcb(a1, *(_QWORD *)(*(_QWORD *)(v47 + 176) + 96LL));
}
