/*
 * XREFs of TxfRedoCreateBackupFile @ 0x1C0282330
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C0289CB8 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C0009BE0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000B7F0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D5A4 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsGetNextChildScb @ 0x1C000D808 (NtfsGetNextChildScb.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0010F38 (ExFreeToNPagedLookasideList.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     NtfsDeleteFcb @ 0x1C0127670 (NtfsDeleteFcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C015EDEC (NtfsAcquireExclusiveVcb.c)
 *     TxfDereferenceTxfFcb @ 0x1C0174B28 (TxfDereferenceTxfFcb.c)
 *     TxfReadTxfDataAttribute @ 0x1C019130C (TxfReadTxfDataAttribute.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0191550 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfCreateBackupFileInternal @ 0x1C026AFB8 (TxfCreateBackupFileInternal.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C026E074 (TxfRaiseBoundsCheckFailure.c)
 *     TxfOpenFileCheckId @ 0x1C02739FC (TxfOpenFileCheckId.c)
 */

void __fastcall TxfRedoCreateBackupFile(_QWORD *a1, _QWORD *a2, __int64 a3, __int64 *a4)
{
  __int64 *v7; // r14
  __int64 v8; // r15
  __int64 v9; // rcx
  bool TxfDataAttribute; // bl
  PERESOURCE **v11; // rdi
  __int64 v12; // rcx
  int v13; // eax
  int v14; // ebx
  unsigned __int64 v15; // rax
  __int64 v16; // rcx
  unsigned __int64 v17; // rax
  __int64 v18; // rcx
  int v19; // ecx
  __int64 v20; // r15
  __int64 *v21; // r13
  __int64 v22; // r8
  __int64 v23; // r9
  int v24; // eax
  __int64 v25; // rax
  PERESOURCE *v26; // rcx
  PERESOURCE *v27; // rcx
  __int64 v28; // [rsp+20h] [rbp-128h]
  char v29; // [rsp+70h] [rbp-D8h]
  __int64 v30; // [rsp+78h] [rbp-D0h] BYREF
  __int64 v31; // [rsp+80h] [rbp-C8h] BYREF
  __int64 v32; // [rsp+88h] [rbp-C0h] BYREF
  __int64 *v33; // [rsp+90h] [rbp-B8h]
  PERESOURCE **v34; // [rsp+98h] [rbp-B0h]
  __int64 *v35; // [rsp+A0h] [rbp-A8h]
  _QWORD *v36; // [rsp+A8h] [rbp-A0h]
  __int64 *v37; // [rsp+B0h] [rbp-98h]
  char v38[16]; // [rsp+B8h] [rbp-90h] BYREF
  __int128 v39; // [rsp+C8h] [rbp-80h]
  __int64 v40; // [rsp+F0h] [rbp-58h] BYREF
  __int64 v41; // [rsp+F8h] [rbp-50h]

  v35 = a4;
  v36 = a1;
  v7 = (__int64 *)a2[26];
  v37 = v7;
  v8 = 0LL;
  v32 = 0LL;
  v31 = 0LL;
  v30 = 0LL;
  v29 = 0;
  v41 = 0LL;
  v39 = 0LL;
  if ( *(_DWORD *)(a3 + 64) < 0x68u )
    TxfRaiseBoundsCheckFailure();
  ExAcquireFastMutex((PFAST_MUTEX)(v7[3] + 472));
  v33 = (__int64 *)(a3 + 80);
  v9 = *(_QWORD *)(a3 + 80);
  if ( v7[86] < v9 )
    v7[86] = v9;
  ExReleaseFastMutex((PFAST_MUTEX)(v7[3] + 472));
  NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(v7[10] + 176), v7[10], 0);
  TxfDataAttribute = TxfReadTxfDataAttribute((__int64)a1, *(_QWORD *)(v7[10] + 176), (__int64)v38);
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v7[10] + 176), 0);
  if ( !TxfDataAttribute )
  {
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 18168, "Status", -1073741566);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x3146F9u);
    ExRaiseStatus(-1073741566);
  }
  v11 = (PERESOURCE **)ExAllocateFromNPagedLookasideList(&TxfDeletedLinkLookasideList);
  v34 = v11;
  *(_OWORD *)v11 = 0LL;
  *((_OWORD *)v11 + 1) = 0LL;
  v11[4] = 0LL;
  v41 = 0LL;
  v40 = *(_QWORD *)(a3 + 80);
  if ( (int)TxfOpenFileCheckId((__int64)a1, (__int64)a2, a3, &v40, 0LL, 2, *(_BYTE *)(a3 + 74) & 8, 0LL, &v30, &v31) >= 0 )
  {
    v21 = v33;
  }
  else
  {
    if ( (__int64)v39 >= *(_QWORD *)(a3 + 80) )
      goto LABEL_48;
    v13 = TxfOpenFileCheckId(
            (__int64)a1,
            (__int64)a2,
            a3,
            (__int64 *)(a3 + 88),
            0LL,
            2,
            *(_BYTE *)(a3 + 74) & 8,
            0LL,
            &v30,
            &v31);
    v14 = v13;
    if ( v13 == -1072103368 )
      goto LABEL_48;
    if ( v13 < 0 )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 18260, "Status", v13);
      if ( v14 == -1073741801
        || (v15 = (unsigned int)(v14 + 1073741697), (unsigned int)v15 <= 0x22)
        && (v16 = 0x408000001LL, _bittest64(&v16, v15)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v14 == -1072037845
             || v14 == -1073741202
             || v14 == -1073741435
             || v14 == -1073741496
             || (v17 = (unsigned int)(v14 + 1073741667), (unsigned int)v17 <= 0x23)
             && (v18 = 0x800000041LL, _bittest64(&v18, v17))
             || (unsigned int)(v14 + 1073741811) <= 0x15 && (v19 = 2097219, _bittest(&v19, v14 + 1073741811))
             || v14 == -2147483626
             || v14 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x314755u);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x314756u);
      ExRaiseStatus(-1073741566);
    }
    v20 = *(_QWORD *)(*(_QWORD *)(v31 + 24) + 176LL);
    NtfsAcquireExclusiveVcb((__int64)a1, v7[2], 0);
    v29 = 1;
    if ( (*(_DWORD *)(v7[2] + 4) & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000026E, 0x314768u);
      NtfsRaiseStatusInternal((__int64)a1, -1073741202, 0, 0, 3229544LL);
    }
    NtfsAcquireExclusiveFcb((__int64)a1, v20, 0LL, 0);
    NtfsAcquireExclusiveScbEx(a1, v7[10], 0);
    v31 = 0LL;
    v21 = v33;
    TxfCreateBackupFileInternal(a1, (__int64)v7, v33, v20, &v31, &v32);
    if ( !v35 || (v24 = 1, (*(_DWORD *)(v20 + 4) & 0x100000) != 0) )
      v24 = 0;
    TxfUpdateTxfDataAttributeMembers((__int64)a1, v20, v22, v23, v28, 0, v24, v35, 0LL, 0LL, 0LL, 0LL, 0LL);
    NtfsCheckpointCurrentTransaction((__int64)a1);
    v8 = v32;
  }
  v11[3] = (PERESOURCE *)*v21;
  if ( v8 )
  {
    v25 = *(_QWORD *)(v8 + 320);
    if ( v25 )
    {
      v11[4] = (PERESOURCE *)v25;
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v25 + 40) + 16LL) + 6240LL));
      ++*((_WORD *)v11[4] + 8);
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)&v11[4][5]->OwnerTable[390]);
    }
  }
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2[3] + 80LL), 1u);
  v26 = (PERESOURCE *)a2[23];
  if ( *v26 != (PERESOURCE)(a2 + 22) )
    __fastfail(3u);
  *v11 = (PERESOURCE *)(a2 + 22);
  v11[1] = v26;
  *v26 = (PERESOURCE)v11;
  a2[23] = v11;
  ExReleaseResourceLite((PERESOURCE)(a2[3] + 80LL));
  v11 = 0LL;
  v34 = 0LL;
LABEL_48:
  if ( v29 )
    NtfsReleaseVcb(v12, v7[2]);
  if ( v11 )
  {
    v27 = v11[4];
    if ( v27 )
      TxfDereferenceTxfFcb(v27, 0);
    ExFreeToNPagedLookasideList(&TxfDeletedLinkLookasideList, v11);
  }
}
