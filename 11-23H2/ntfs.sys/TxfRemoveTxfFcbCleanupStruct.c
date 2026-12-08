/*
 * XREFs of TxfRemoveTxfFcbCleanupStruct
 * Callers:
 *     NtfsPreRequestProcessingExtend
 *     TxfApplyChangesToTxfFcb
 *     TxfProcessTxfFcbCleanupListInternal
 *     TxfUndoChangesToTxfFcb
 * Callees:
 *     TxfDeleteTxfRmcb
 *     TxfDereferenceTransaction
 *     TxfDereferenceTxfFcb
 *     TxfDereferenceTxfScb
 */

void __fastcall TxfRemoveTxfFcbCleanupStruct(__int64 a1, _QWORD *a2, char a3)
{
  __int64 v3; // rbx
  _DWORD *v4; // rdi
  _QWORD *v5; // rcx
  int v6; // eax
  int v7; // eax
  _QWORD *v8; // rax
  __int64 v9; // rcx
  _QWORD *v10; // rdx
  int v11; // eax
  int v12; // eax
  __int64 v13; // rax
  CLFS_WRITE_ENTRY v14; // [rsp+30h] [rbp+8h] BYREF

  v14.Buffer = (PVOID)a1;
  v3 = *a2;
  v4 = (_DWORD *)(*a2 + 16LL);
  if ( a3 || (*v4 & 0xFFFFFF00) == 0 )
  {
    *a2 = 0LL;
    v5 = *(_QWORD **)(v3 + 8);
    v6 = *v4 & 0xF;
    v14.Buffer = v5;
    v7 = v6 - 1;
    if ( v7 )
    {
      v11 = v7 - 1;
      if ( v11 )
      {
        v12 = v11 - 1;
        if ( v12 )
        {
          if ( v12 == 2 )
          {
            if ( *(_QWORD *)(v3 + 24) )
            {
              TxfDereferenceTransaction((CLFS_WRITE_ENTRY *)(v3 + 24), 0);
            }
            v13 = *(_QWORD *)(v3 + 32);
            if ( v13 )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v13 + 48));
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(v3 + 32) + 64LL), 0xFFFFFFFF) == 1 )
              {
                TxfDeleteTxfRmcb(*(char **)(v3 + 32));
              }
              *(_QWORD *)(v3 + 32) = 0LL;
            }
          }
        }
        else
        {
          TxfDereferenceTransaction(&v14, 0);
        }
      }
      else
      {
        TxfDereferenceTxfScb(v5, 1);
      }
    }
    else
    {
      TxfDereferenceTxfFcb(v5, 1);
    }
    v8 = (_QWORD *)(v3 + 56);
    v9 = *(_QWORD *)(v3 + 56);
    if ( *(_QWORD *)(v9 + 8) != v3 + 56 || (v10 = *(_QWORD **)(v3 + 64), (_QWORD *)*v10 != v8) )
    {
      __fastfail(3u);
    }
    *v10 = v9;
    *(_QWORD *)(v9 + 8) = v10;
    *(_QWORD *)(v3 + 64) = v3 + 56;
    *v8 = v8;
    if ( (*v4 & 0x10) == 0 )
    {
      ExFreeToPagedLookasideList(&TxfFcbCleanupLookasideList, (PVOID)v3);
    }
  }
}
