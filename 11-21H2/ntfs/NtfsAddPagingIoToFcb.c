/*
 * XREFs of NtfsAddPagingIoToFcb @ 0x1C00FD220
 * Callers:
 *     TxfOverwriteAttribute @ 0x1C005FDF4 (TxfOverwriteAttribute.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00FE08C (NtfsRemoveSupersededTarget.c)
 *     NtfsInitializeUsnJournal @ 0x1C0189260 (NtfsInitializeUsnJournal.c)
 *     TxfInitializeTopsStream @ 0x1C018A290 (TxfInitializeTopsStream.c)
 *     NtfsInitializeClusterAllocation @ 0x1C019390C (NtfsInitializeClusterAllocation.c)
 *     TxfRedoMoveAttr @ 0x1C02834FC (TxfRedoMoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C0284EF0 (TxfRedoRenameStream.c)
 *     TxfTransSetAttrSizes @ 0x1C028C1F8 (TxfTransSetAttrSizes.c)
 *     TxfUndoCreateAttr @ 0x1C028DA60 (TxfUndoCreateAttr.c)
 *     TxfUndoMoveAttr @ 0x1C028F184 (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C02907D4 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsAllocateEresourcePriv @ 0x1C0035144 (NtfsAllocateEresourcePriv.c)
 */

void __fastcall NtfsAddPagingIoToFcb(__int64 a1, __int64 a2, char a3)
{
  _WORD *v6; // rdi
  struct _ERESOURCE *EresourcePriv; // rdi
  __int64 v8; // rcx
  _QWORD *v9; // rax

  if ( !*(_QWORD *)(a2 + 112) )
  {
    v6 = *(_WORD **)(a2 + 104);
    if ( *v6 == 1859 )
      EresourcePriv = (struct _ERESOURCE *)(v6 + 120);
    else
      EresourcePriv = NtfsAllocateEresourcePriv();
    if ( a3 )
    {
      ExAcquireResourceExclusiveLite(EresourcePriv, 1u);
      v8 = 0LL;
      v9 = (_QWORD *)(a1 + 40);
      while ( *v9 && *v9 != a2 )
      {
        v8 = (unsigned int)(v8 + 1);
        ++v9;
        if ( (unsigned int)v8 >= 2 )
          goto LABEL_8;
      }
      *(_QWORD *)(a1 + 8 * v8 + 40) = a2;
    }
LABEL_8:
    *(_QWORD *)(a2 + 112) = EresourcePriv;
  }
}
