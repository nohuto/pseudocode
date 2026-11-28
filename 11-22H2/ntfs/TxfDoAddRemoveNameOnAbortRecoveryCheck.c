/*
 * XREFs of TxfDoAddRemoveNameOnAbortRecoveryCheck @ 0x1C0289634
 * Callers:
 *     TxfAddRemoveLinkOnAbortRecovery @ 0x1C02879E8 (TxfAddRemoveLinkOnAbortRecovery.c)
 *     TxfRedoUndoFileRename @ 0x1C0293D60 (TxfRedoUndoFileRename.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000AF50 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireSharedVcb @ 0x1C013672C (NtfsAcquireSharedVcb.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C016E38C (NtfsAcquireExclusiveVcb.c)
 *     TxfComputeChildOpenResultCode @ 0x1C0280EB8 (TxfComputeChildOpenResultCode.c)
 *     TxfGenericCCORCTableMatchColumns @ 0x1C02811EC (TxfGenericCCORCTableMatchColumns.c)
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
  const CLFS_LSN *v11; // r15
  __int64 v12; // rbp
  __int64 v13; // r12
  bool v16; // r14
  __int64 *v18; // rax
  _BYTE *v19; // rdi
  __int64 v20; // rdx
  __int64 v21; // rdi
  unsigned int v22; // eax
  unsigned int v23; // edi
  char matched; // al
  const char *v25; // rcx
  const CLFS_LSN *v26; // rcx
  const char *v28; // rcx
  const char *v29; // rcx
  unsigned __int64 v30; // rax
  __int64 v31; // rcx
  unsigned __int64 v32; // rax
  __int64 v33; // rcx
  int v34; // eax
  __int64 v35; // [rsp+80h] [rbp+8h]
  __int64 *v38; // [rsp+A0h] [rbp+28h]

  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v16 = (*(_DWORD *)(a1 + 12) & 0x100) != 0
     || _bittest((const signed __int32 *)(a1 + 16), 0x1Eu)
     || _bittest((const signed __int32 *)(*(_QWORD *)(a1 + 136) + 16LL), 0x1Eu)
     || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 96) + 2160LL));
  v18 = (__int64 *)(a1 + 96);
  v19 = a11;
  while ( 1 )
  {
    v38 = v18;
    if ( !*v19 )
    {
      v20 = *v18;
      if ( v16 )
        NtfsAcquireExclusiveVcb(a1, v20, 1);
      else
        NtfsAcquireSharedVcb(a1, v20, 1);
      *v19 = 1;
    }
    if ( !a5 || (v12 = *(_QWORD *)(*(_QWORD *)(a5 + 24) + 176LL), a6) )
    {
      if ( a6 )
      {
        v13 = *(_QWORD *)(a6 + 24);
        v11 = *(const CLFS_LSN **)(v13 + 176);
        NtfsAcquireExclusiveFcb(a1, (__int64)v11, 0LL, 0);
        if ( a5 )
        {
          if ( (v11->offset.cidContainer & 0x40000) != 0
            && *(_QWORD *)(v12 + 304) == v11[38].ullOffset
            && (const CLFS_LSN *)v12 != v11 )
          {
            DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 23544, "Status", 0);
            return 2;
          }
        }
      }
    }
    else
    {
      NtfsAcquireExclusiveFcb(a1, v12, 0LL, 0);
      v13 = *(_QWORD *)(a5 + 24);
    }
    v21 = *(_QWORD *)(a4 + 24);
    v35 = v21;
    NtfsAcquireExclusiveScbEx(a1, v21, 0);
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
        v29 = "CCORC";
      }
      else
      {
        v23 = a3;
        v29 = "Status";
      }
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 23603, v29, v23);
      goto LABEL_51;
    }
    if ( a9 && (matched & 4) == 0 )
    {
      if ( v23 )
      {
        v25 = "CCORC";
      }
      else
      {
        v23 = a3;
        v25 = "Status";
      }
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 23615, v25, v23);
      goto LABEL_51;
    }
    if ( (matched & 8) != 0 )
      return 8;
    if ( v16 || (*(_DWORD *)(*(_QWORD *)(v13 + 176) + 176LL) & 0x10000000) == 0 || *(_QWORD *)(v13 + 624) == v13 + 624 )
      break;
    NtfsReleaseVcb(a1, *v38);
    v19 = a11;
    *a11 = 0;
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v13 + 176), 0);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v35 + 176), 0);
    v18 = v38;
    v16 = 1;
  }
  if ( !v12 )
    return 4;
  v26 = (const CLFS_LSN *)(v12 + 232);
  if ( a9 )
  {
    if ( !ClfsLsnLess(v26, plsn2) )
      return 4;
  }
  else if ( ClfsLsnLess(v26, plsn2) )
  {
    return 4;
  }
  if ( v23 )
  {
    v28 = "CCORC";
  }
  else
  {
    v23 = a3;
    v28 = "Status";
  }
  DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 23712, v28, v23);
LABEL_51:
  if ( a3 == -1073741801
    || (v30 = (unsigned int)(a3 + 1073741697), (unsigned int)v30 <= 0x22)
    && (v31 = 0x408000001LL, _bittest64(&v31, v30)) )
  {
    ++*((_DWORD *)TxfData + 3);
  }
  else if ( a3 == -1072037845
         || a3 == -1073741202
         || a3 == -1073741435
         || a3 == -1073741496
         || (v32 = (unsigned int)(a3 + 1073741667), (unsigned int)v32 <= 0x23)
         && (v33 = 0x800000041LL, _bittest64(&v33, v32))
         || (unsigned int)(a3 + 1073741811) <= 0x15 && (v34 = 2097219, _bittest(&v34, a3 + 1073741811))
         || a3 == -2147483626
         || a3 == -1072037841 )
  {
    ++*((_DWORD *)TxfData + 4);
  }
  return 2;
}
