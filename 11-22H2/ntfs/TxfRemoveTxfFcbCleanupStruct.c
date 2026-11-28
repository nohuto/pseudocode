/*
 * XREFs of TxfRemoveTxfFcbCleanupStruct @ 0x1C019D2F4
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C000A4F0 (NtfsPreRequestProcessingExtend.c)
 *     TxfApplyChangesToTxfFcb @ 0x1C002E6C0 (TxfApplyChangesToTxfFcb.c)
 *     TxfProcessTxfFcbCleanupListInternal @ 0x1C0033FDC (TxfProcessTxfFcbCleanupListInternal.c)
 *     TxfUndoChangesToTxfFcb @ 0x1C027D7D0 (TxfUndoChangesToTxfFcb.c)
 * Callees:
 *     TxfDereferenceTxfFcb @ 0x1C017E83C (TxfDereferenceTxfFcb.c)
 *     TxfDereferenceTxfScb @ 0x1C017FCE0 (TxfDereferenceTxfScb.c)
 *     TxfDeleteTxfRmcb @ 0x1C01893C4 (TxfDeleteTxfRmcb.c)
 *     TxfDereferenceTransaction @ 0x1C019D3D4 (TxfDereferenceTransaction.c)
 */

void __fastcall TxfRemoveTxfFcbCleanupStruct(_QWORD *a1, _QWORD *a2, char a3)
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
  _QWORD *v14; // [rsp+30h] [rbp+8h] BYREF

  v14 = a1;
  v3 = *a2;
  v4 = (_DWORD *)(*a2 + 16LL);
  if ( a3 || (*v4 & 0xFFFFFF00) == 0 )
  {
    *a2 = 0LL;
    v5 = *(_QWORD **)(v3 + 8);
    v6 = *v4 & 0xF;
    v14 = v5;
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
              TxfDereferenceTransaction(v3 + 24, 0LL);
            v13 = *(_QWORD *)(v3 + 32);
            if ( v13 )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v13 + 48));
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(v3 + 32) + 64LL), 0xFFFFFFFF) == 1 )
                TxfDeleteTxfRmcb(*(char **)(v3 + 32));
              *(_QWORD *)(v3 + 32) = 0LL;
            }
          }
        }
        else
        {
          TxfDereferenceTransaction(&v14, 0LL);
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
      __fastfail(3u);
    *v10 = v9;
    *(_QWORD *)(v9 + 8) = v10;
    *(_QWORD *)(v3 + 64) = v3 + 56;
    *v8 = v8;
    if ( (*v4 & 0x10) == 0 )
      ExFreeToPagedLookasideList(&TxfFcbCleanupLookasideList, (PVOID)v3);
  }
}
