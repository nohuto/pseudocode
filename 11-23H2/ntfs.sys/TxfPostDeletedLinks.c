/*
 * XREFs of TxfPostDeletedLinks
 * Callers:
 *     TxfDeleteTxfScb
 *     TxfDereferenceTxfFcb
 *     TxfTransCleanupOnTransEnd
 * Callees:
 *     TxfDereferenceTxfFcb
 *     TxfQueueDelayedRmWorkItem
 */

void __fastcall TxfPostDeletedLinks(__int64 a1, const CLFS_LSN **a2)
{
  const CLFS_LSN *v4; // rcx
  CLFS_LSN *v5; // rdi
  const CLFS_LSN *v6; // rdx
  const CLFS_LSN *v7; // rdi
  ULONGLONG Internal; // rax
  CLFS_LSN *v9; // rbp
  CLFS_LSN **v10; // rcx
  void *v11; // rcx
  const CLFS_LSN *v12; // rax
  const CLFS_LSN ***v13; // rax

  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
  if ( (*(_DWORD *)(a1 + 136) & 0x2000) == 0 )
  {
    v4 = *a2;
    v5 = (CLFS_LSN *)(a1 + 104);
    v6 = *(const CLFS_LSN **)(a1 + 104);
    if ( v6 != (const CLFS_LSN *)(a1 + 104) )
    {
      if ( ClfsLsnLess(v4 + 2, v6 + 2) )
      {
        if ( (CLFS_LSN *)v5->Internal != v5 )
        {
          a2[1]->Internal = v5->Internal;
          *(_QWORD *)(v5->Internal + 8) = a2[1];
          **(_QWORD **)(a1 + 112) = a2;
          a2[1] = *(const CLFS_LSN **)(a1 + 112);
          *(_QWORD *)(a1 + 112) = a1 + 104;
          v5->Internal = (ULONGLONG)v5;
        }
        v12 = *a2;
        if ( (const CLFS_LSN **)(*a2)[1].Internal != a2
          || (v5->Internal = (ULONGLONG)v12,
              *(_QWORD *)(a1 + 112) = a2,
              v12[1].Internal = (ULONGLONG)v5,
              *a2 = v5,
              *(const CLFS_LSN ***)(a1 + 112) != a2)
          || (v13 = (const CLFS_LSN ***)a2[1], *v13 != a2) )
        {
LABEL_22:
          __fastfail(3u);
        }
        *v13 = (const CLFS_LSN **)v5;
        *(_QWORD *)(a1 + 112) = v13;
        goto LABEL_5;
      }
      v4 = *a2;
    }
    if ( v4 == (const CLFS_LSN *)a2 )
    {
LABEL_6:
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
      TxfQueueDelayedRmWorkItem(a1);
      return;
    }
    **(_QWORD **)(a1 + 112) = v4;
    (*a2)[1].Internal = *(ULONGLONG *)(a1 + 112);
    a2[1]->Internal = (ULONGLONG)v5;
    *(_QWORD *)(a1 + 112) = a2[1];
LABEL_5:
    a2[1] = (const CLFS_LSN *)a2;
    *a2 = (const CLFS_LSN *)a2;
    goto LABEL_6;
  }
  v7 = *a2;
  while ( v7 != (const CLFS_LSN *)a2 )
  {
    Internal = v7->Internal;
    v9 = (CLFS_LSN *)v7;
    v7 = (const CLFS_LSN *)Internal;
    if ( *(CLFS_LSN **)(Internal + 8) != v9 )
    {
      goto LABEL_22;
    }
    v10 = (CLFS_LSN **)v9[1].Internal;
    if ( *v10 != v9 )
    {
      goto LABEL_22;
    }
    *v10 = (CLFS_LSN *)Internal;
    *(_QWORD *)(Internal + 8) = v10;
    v11 = (void *)v9[4].Internal;
    if ( v11 )
    {
      TxfDereferenceTxfFcb(v11);
    }
    ExFreeToPagedLookasideList(&TxfDeletedLinkLookasideList, v9);
  }
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
}
