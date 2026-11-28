/*
 * XREFs of TxfDoAddRemoveNameOnAbortRecoveryCheck @ 0x1C027C18C
 * Callers:
 *     TxfAddRemoveLinkOnAbortRecovery @ 0x1C027A578 (TxfAddRemoveLinkOnAbortRecovery.c)
 *     TxfRedoUndoFileRename @ 0x1C02866B4 (TxfRedoUndoFileRename.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000B7F0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129F60 (NtfsAcquireSharedVcb.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C015EDEC (NtfsAcquireExclusiveVcb.c)
 *     TxfComputeChildOpenResultCode @ 0x1C0273370 (TxfComputeChildOpenResultCode.c)
 *     TxfGenericCCORCTableMatchColumns @ 0x1C027369C (TxfGenericCCORCTableMatchColumns.c)
 */

char __fastcall TxfDoAddRemoveNameOnAbortRecoveryCheck(
        __int64 a1,
        _QWORD *a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        _QWORD *a7,
        CLFS_LSN *plsn2,
        char a9,
        char a10,
        _BYTE *a11)
{
  const CLFS_LSN *v11; // r13
  __int64 v12; // rbp
  __int64 v13; // r14
  bool v16; // r15
  _BYTE *v18; // rdi
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rdi
  unsigned int v22; // eax
  unsigned int v23; // edi
  char matched; // al
  __int64 v25; // rcx
  const char *v26; // rcx
  const CLFS_LSN *v27; // rcx
  const char *v29; // rcx
  const char *v30; // rcx
  unsigned __int64 v31; // rax
  __int64 v32; // rcx
  unsigned __int64 v33; // rax
  __int64 v34; // rcx
  int v35; // eax
  __int64 v38; // [rsp+A0h] [rbp+28h]

  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v16 = (*(_DWORD *)(a1 + 12) & 0x100) != 0
     || _bittest((const signed __int32 *)(a1 + 16), 0x1Eu)
     || _bittest((const signed __int32 *)(*(_QWORD *)(a1 + 136) + 16LL), 0x1Eu)
     || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 96) + 2160LL));
  v18 = a11;
  while ( 1 )
  {
    if ( !*v18 )
    {
      v19 = *(_QWORD *)(a1 + 96);
      if ( v16 )
        NtfsAcquireExclusiveVcb(a1, v19, 1);
      else
        NtfsAcquireSharedVcb(a1, v19, 1);
      *v18 = 1;
    }
    if ( a5 )
    {
      v12 = *(_QWORD *)(*(_QWORD *)(a5 + 24) + 176LL);
      v20 = a6;
      if ( !a6 )
      {
        NtfsAcquireExclusiveFcb(a1, v12, 0LL, 0);
        v13 = *(_QWORD *)(a5 + 24);
        goto LABEL_21;
      }
    }
    else
    {
      v20 = a6;
      if ( !a6 )
        goto LABEL_21;
    }
    v13 = *(_QWORD *)(v20 + 24);
    v11 = *(const CLFS_LSN **)(v13 + 176);
    NtfsAcquireExclusiveFcb(a1, (__int64)v11, 0LL, 0);
    if ( a5
      && (v11->offset.cidContainer & 0x40000) != 0
      && *(_QWORD *)(v12 + 304) == v11[38].ullOffset
      && (const CLFS_LSN *)v12 != v11 )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 23547, "Status", 0);
      return 2;
    }
LABEL_21:
    v21 = *(_QWORD *)(a4 + 24);
    v38 = v21;
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v21, 0);
    v22 = TxfComputeChildOpenResultCode(a3, v11, *(const CLFS_LSN **)(v21 + 176), a7, plsn2);
    v23 = v22;
    if ( (unsigned __int16)v22 == 0x2000 )
      return 2;
    matched = TxfGenericCCORCTableMatchColumns(
                a2,
                (unsigned __int16)v22,
                0x2Eu,
                (a10 != 0 ? 8 : 0) | (a9 != 0 ? 0x20 : 0) | (v22 >> 15) & 6);
    if ( (matched & 2) != 0 || (matched & 1) != 0 && !a5 )
    {
      if ( v23 )
      {
        v30 = "CCORC";
      }
      else
      {
        v30 = "Status";
        v23 = a3;
      }
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 23606, v30, v23);
      goto LABEL_51;
    }
    if ( a9 && (matched & 4) == 0 )
    {
      if ( v23 )
      {
        v26 = "CCORC";
      }
      else
      {
        v26 = "Status";
        v23 = a3;
      }
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 23618, v26, v23);
      goto LABEL_51;
    }
    if ( (matched & 8) != 0 )
      return 8;
    if ( v16 || (*(_DWORD *)(*(_QWORD *)(v13 + 176) + 176LL) & 0x10000000) == 0 || *(_QWORD *)(v13 + 624) == v13 + 624 )
      break;
    NtfsReleaseVcb(v25, *(_QWORD *)(a1 + 96));
    v18 = a11;
    *a11 = 0;
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v13 + 176), 0);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v38 + 176), 0);
    v16 = 1;
  }
  if ( !v12 )
    return 4;
  v27 = (const CLFS_LSN *)(v12 + 232);
  if ( a9 )
  {
    if ( !ClfsLsnLess(v27, plsn2) )
      return 4;
  }
  else if ( ClfsLsnLess(v27, plsn2) )
  {
    return 4;
  }
  if ( v23 )
  {
    v29 = "CCORC";
  }
  else
  {
    v29 = "Status";
    v23 = a3;
  }
  DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 23715, v29, v23);
LABEL_51:
  if ( a3 == -1073741801
    || (v31 = (unsigned int)(a3 + 1073741697), (unsigned int)v31 <= 0x22)
    && (v32 = 0x408000001LL, _bittest64(&v32, v31)) )
  {
    ++*((_DWORD *)TxfData + 3);
  }
  else if ( a3 == -1072037845
         || a3 == -1073741202
         || a3 == -1073741435
         || a3 == -1073741496
         || (v33 = (unsigned int)(a3 + 1073741667), (unsigned int)v33 <= 0x23)
         && (v34 = 0x800000041LL, _bittest64(&v34, v33))
         || (unsigned int)(a3 + 1073741811) <= 0x15 && (v35 = 2097219, _bittest(&v35, a3 + 1073741811))
         || a3 == -2147483626
         || a3 == -1072037841 )
  {
    ++*((_DWORD *)TxfData + 4);
  }
  return 2;
}
