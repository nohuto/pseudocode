/*
 * XREFs of TxfRedoCreateBackupFile @ 0x1C028F728
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C02971D8 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000AF50 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     NtfsGetNextChildScb @ 0x1C000CE54 (NtfsGetNextChildScb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000E510 (NtfsAcquireSharedFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsDeleteFcb @ 0x1C0133660 (NtfsDeleteFcb.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C016E35C (NtfsAcquireExclusiveVcb.c)
 *     TxfDereferenceTxfFcb @ 0x1C017E80C (TxfDereferenceTxfFcb.c)
 *     TxfReadTxfDataAttribute @ 0x1C01A6B3C (TxfReadTxfDataAttribute.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C01A6D80 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfCreateBackupFileInternal @ 0x1C027867C (TxfCreateBackupFileInternal.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C027B80C (TxfRaiseBoundsCheckFailure.c)
 *     TxfOpenFileCheckId @ 0x1C0281360 (TxfOpenFileCheckId.c)
 */

void __fastcall TxfRedoCreateBackupFile(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 *v7; // r14
  __int64 v8; // r15
  __int64 v9; // rcx
  bool TxfDataAttribute; // bl
  _OWORD *v11; // rdi
  int v12; // eax
  int v13; // ebx
  unsigned __int64 v14; // rax
  __int64 v15; // rcx
  unsigned __int64 v16; // rax
  __int64 v17; // rcx
  int v18; // ecx
  __int64 v19; // r15
  __int64 *v20; // r13
  __int64 v21; // r8
  __int64 v22; // r9
  int v23; // eax
  __int64 v24; // rax
  _QWORD *v25; // rcx
  _QWORD *v26; // rcx
  __int64 v27; // [rsp+20h] [rbp-128h]
  char v28; // [rsp+70h] [rbp-D8h]
  __int64 v29; // [rsp+78h] [rbp-D0h] BYREF
  __int64 v30; // [rsp+80h] [rbp-C8h] BYREF
  __int64 v31; // [rsp+88h] [rbp-C0h] BYREF
  __int64 *v32; // [rsp+90h] [rbp-B8h]
  __int64 v33; // [rsp+98h] [rbp-B0h]
  _OWORD *v34; // [rsp+A0h] [rbp-A8h]
  _QWORD *v35; // [rsp+A8h] [rbp-A0h]
  __int64 *v36; // [rsp+B0h] [rbp-98h]
  _BYTE v37[16]; // [rsp+B8h] [rbp-90h] BYREF
  __int128 v38; // [rsp+C8h] [rbp-80h]
  __int64 v39; // [rsp+F0h] [rbp-58h] BYREF
  __int64 v40; // [rsp+F8h] [rbp-50h]

  v35 = a4;
  v33 = a1;
  v7 = *(__int64 **)(a2 + 208);
  v36 = v7;
  v8 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v29 = 0LL;
  v28 = 0;
  v40 = 0LL;
  v38 = 0LL;
  if ( *(_DWORD *)(a3 + 64) < 0x68u )
    TxfRaiseBoundsCheckFailure();
  ExAcquireFastMutex((PFAST_MUTEX)(v7[3] + 472));
  v32 = (__int64 *)(a3 + 80);
  v9 = *(_QWORD *)(a3 + 80);
  if ( v7[86] < v9 )
    v7[86] = v9;
  ExReleaseFastMutex((PFAST_MUTEX)(v7[3] + 472));
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(v7[10] + 176), v7[10], 0);
  TxfDataAttribute = TxfReadTxfDataAttribute(a1, *(_QWORD *)(v7[10] + 176), (__int64)v37);
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v7[10] + 176), 0);
  if ( !TxfDataAttribute )
  {
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 18165, "Status", -1073741566);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3146F6u);
    ExRaiseStatus(-1073741566);
  }
  v11 = ExAllocateFromPagedLookasideList(&TxfDeletedLinkLookasideList);
  v34 = v11;
  *v11 = 0LL;
  v11[1] = 0LL;
  *((_QWORD *)v11 + 4) = 0LL;
  v40 = 0LL;
  v39 = *(_QWORD *)(a3 + 80);
  if ( (int)TxfOpenFileCheckId(a1, (PRTL_AVL_TABLE *)a2, a3, &v39, 0LL, 2, *(_BYTE *)(a3 + 74) & 8, 0LL, &v29, &v31) >= 0 )
  {
    v20 = v32;
  }
  else
  {
    if ( (__int64)v38 >= *(_QWORD *)(a3 + 80) )
      goto LABEL_48;
    v12 = TxfOpenFileCheckId(
            a1,
            (PRTL_AVL_TABLE *)a2,
            a3,
            (__int64 *)(a3 + 88),
            0LL,
            2,
            *(_BYTE *)(a3 + 74) & 8,
            0LL,
            &v29,
            &v31);
    v13 = v12;
    if ( v12 == -1072103368 )
      goto LABEL_48;
    if ( v12 < 0 )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 18257, "Status", v12);
      if ( v13 == -1073741801
        || (v14 = (unsigned int)(v13 + 1073741697), (unsigned int)v14 <= 0x22)
        && (v15 = 0x408000001LL, _bittest64(&v15, v14)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v13 == -1072037845
             || v13 == -1073741202
             || v13 == -1073741435
             || v13 == -1073741496
             || (v16 = (unsigned int)(v13 + 1073741667), (unsigned int)v16 <= 0x23)
             && (v17 = 0x800000041LL, _bittest64(&v17, v16))
             || (unsigned int)(v13 + 1073741811) <= 0x15 && (v18 = 2097219, _bittest(&v18, v13 + 1073741811))
             || v13 == -2147483626
             || v13 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x314752u);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x314753u);
      ExRaiseStatus(-1073741566);
    }
    v19 = *(_QWORD *)(*(_QWORD *)(v31 + 24) + 176LL);
    NtfsAcquireExclusiveVcb(a1, v7[2], 0);
    v28 = 1;
    if ( (*(_DWORD *)(v7[2] + 4) & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x314765u);
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 3229541LL);
    }
    NtfsAcquireExclusiveFcb(a1, v19, 0LL, 0);
    NtfsAcquireExclusiveScbEx(a1, v7[10], 0);
    v31 = 0LL;
    v20 = v32;
    TxfCreateBackupFileInternal(a1, (__int64)v7, v32, v19, &v31, &v30);
    if ( !v35 || (v23 = 1, (*(_DWORD *)(v19 + 4) & 0x100000) != 0) )
      v23 = 0;
    TxfUpdateTxfDataAttributeMembers(a1, v19, v21, v22, v27, 0, v23, v35, 0LL, 0LL, 0LL, 0LL, 0LL);
    NtfsCheckpointCurrentTransaction(a1);
    v8 = v30;
  }
  *((_QWORD *)v11 + 3) = *v20;
  if ( v8 )
  {
    v24 = *(_QWORD *)(v8 + 320);
    if ( v24 )
    {
      *((_QWORD *)v11 + 4) = v24;
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v24 + 40) + 16LL) + 6256LL));
      ++*(_WORD *)(*((_QWORD *)v11 + 4) + 16LL);
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v11 + 4) + 40LL) + 16LL) + 6256LL));
    }
  }
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 24) + 80LL), 1u);
  v25 = *(_QWORD **)(a2 + 184);
  if ( *v25 != a2 + 176 )
    __fastfail(3u);
  *(_QWORD *)v11 = a2 + 176;
  *((_QWORD *)v11 + 1) = v25;
  *v25 = v11;
  *(_QWORD *)(a2 + 184) = v11;
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a2 + 24) + 80LL));
  v11 = 0LL;
  v34 = 0LL;
LABEL_48:
  if ( v28 )
    NtfsReleaseVcb(a1, v7[2]);
  if ( v11 )
  {
    v26 = (_QWORD *)*((_QWORD *)v11 + 4);
    if ( v26 )
      TxfDereferenceTxfFcb(v26, 0);
    ExFreeToPagedLookasideList(&TxfDeletedLinkLookasideList, v11);
  }
}
