/*
 * XREFs of ProcessSavepointListForCurrentLogRec
 * Callers:
 *     TxfRollbackToSavepoint
 *     TxfTransDoNextUndo
 *     TxfTransMgrAbort
 * Callees:
 *     <none>
 */

void __fastcall ProcessSavepointListForCurrentLogRec(__int64 a1)
{
  const CLFS_LSN *v1; // rsi
  const CLFS_LSN *v3; // rbx
  CLFS_LSN *v4; // rdx
  const CLFS_LSN *v5; // rcx
  int Internal; // eax
  const CLFS_LSN **v7; // rax

  v1 = (const CLFS_LSN *)(a1 + 320);
  v3 = *(const CLFS_LSN **)(a1 + 320);
  while ( v3 != v1 && !ClfsLsnGreater((const CLFS_LSN *)(a1 + 48), v3 - 3) )
  {
    v4 = (CLFS_LSN *)&v3[-4];
    v5 = v3;
    Internal = v3[-1].Internal;
    v3 = (const CLFS_LSN *)v3->Internal;
    if ( (Internal & 1) == 0 )
    {
      if ( (const CLFS_LSN *)v3[1].Internal != v5 || (v7 = (const CLFS_LSN **)v5[1].Internal, *v7 != v5) )
      {
        __fastfail(3u);
      }
      *v7 = v3;
      v3[1].Internal = (ULONGLONG)v7;
      ExFreeToPagedLookasideList(&TxfSavepointLookasideList, v4);
    }
    _InterlockedOr((volatile signed __int32 *)(a1 + 16), 0x800u);
  }
}
