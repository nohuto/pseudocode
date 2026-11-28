/*
 * XREFs of TxfReferenceTxfVscbForDefaultReader @ 0x1C0187DC0
 * Callers:
 *     TxfCheckForDefaultReader @ 0x1C0069AFC (TxfCheckForDefaultReader.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00F8100 (TxfSetupTransactionContextFromCcb.c)
 * Callees:
 *     TxfCreateTxfFoForDefaultReader @ 0x1C002F8AC (TxfCreateTxfFoForDefaultReader.c)
 */

__int64 __fastcall TxfReferenceTxfVscbForDefaultReader(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // rax
  _DWORD *v7; // rcx
  __int64 v8; // rbx
  _DWORD *v9; // rdx
  __int64 v11; // rax

  v3 = *(_QWORD **)(a1 + 112);
  if ( v3 && *(_QWORD *)(a2 + 40) == *v3 + 16LL )
  {
    v7 = (_DWORD *)(a1 + 4);
  }
  else
  {
    v7 = (_DWORD *)(a1 + 4);
    if ( !*(_QWORD *)(a2 + 32) || *v7 != 160 )
    {
      v9 = v7;
      goto LABEL_23;
    }
  }
  v8 = *(_QWORD *)(a1 + 56);
  v9 = v7;
  if ( !v8 )
    goto LABEL_5;
  do
  {
    if ( !*(_WORD *)(v8 + 304) )
      break;
    v8 = *(_QWORD *)(v8 + 32);
  }
  while ( v8 );
  if ( !v8 )
    goto LABEL_5;
  if ( (*(_DWORD *)(v8 + 8) & 0x8000) == 0 && *v7 != 160 )
    v8 = 0LL;
  if ( !v8 )
  {
LABEL_5:
    if ( !*(_QWORD *)(a2 + 32) || *v9 != 160 )
      return v8;
    goto LABEL_7;
  }
  if ( (*(_DWORD *)(v8 + 8) & 1) != 0 )
  {
LABEL_23:
    v8 = 0LL;
    goto LABEL_5;
  }
LABEL_7:
  if ( a3 && !*(_QWORD *)(a3 + 80) )
    *(_QWORD *)(a3 + 80) = TxfCreateTxfFoForDefaultReader();
  if ( v8 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v8 + 4));
    if ( a3 )
    {
      ExAcquireFastMutex(*(PFAST_MUTEX *)(*(_QWORD *)(a3 + 80) + 40LL));
      v11 = *(_QWORD *)(a3 + 80);
      if ( !*(_QWORD *)(v11 + 8) )
        *(_QWORD *)(v11 + 8) = v8;
      ++*(_DWORD *)(*(_QWORD *)(a3 + 80) + 36LL);
      ExReleaseFastMutex(*(PFAST_MUTEX *)(*(_QWORD *)(a3 + 80) + 40LL));
    }
  }
  return v8;
}
