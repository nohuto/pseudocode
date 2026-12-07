/*
 * XREFs of NtfsAddPagingIoToFcb
 * Callers:
 *     NtfsInitializeClusterAllocation
 *     NtfsInitializeUsnJournal
 *     NtfsRemoveSupersededTarget
 *     TxfInitializeTopsStream
 *     TxfOverwriteAttribute
 *     TxfRedoMoveAttr
 *     TxfRedoRenameStream
 *     TxfTransSetAttrSizes
 *     TxfUndoCreateAttr
 *     TxfUndoMoveAttr
 *     TxfUndoRenameStream
 * Callees:
 *     NtfsAllocateEresourcePriv
 */

void __fastcall NtfsAddPagingIoToFcb(__int64 a1, __int64 a2, char a3)
{
  _WORD *v6; // rdi
  _ERESOURCE *EresourcePriv; // rdi
  __int64 v8; // rcx
  _QWORD *v9; // rax

  if ( !*(_QWORD *)(a2 + 112) )
  {
    v6 = *(_WORD **)(a2 + 104);
    if ( *v6 == 1859 )
    {
      EresourcePriv = (_ERESOURCE *)(v6 + 120);
    }
    else
    {
      EresourcePriv = NtfsAllocateEresourcePriv();
    }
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
        {
          goto LABEL_8;
        }
      }
      *(_QWORD *)(a1 + 8 * v8 + 40) = a2;
    }
LABEL_8:
    *(_QWORD *)(a2 + 112) = EresourcePriv;
  }
}
