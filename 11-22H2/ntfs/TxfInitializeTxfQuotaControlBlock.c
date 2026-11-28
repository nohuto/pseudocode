/*
 * XREFs of TxfInitializeTxfQuotaControlBlock @ 0x1C0279DA4
 * Callers:
 *     TxfChargeQuotaToTxfFcb @ 0x1C02778D0 (TxfChargeQuotaToTxfFcb.c)
 *     TxfPushNewTxfVscbQuotaInfo @ 0x1C027B86C (TxfPushNewTxfVscbQuotaInfo.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TxfInitializeTxfQuotaControlBlock(__int64 a1, __int64 a2)
{
  _QWORD *v3; // rax

  if ( !*(_QWORD *)(a2 + 48) )
  {
    v3 = ExAllocateFromPagedLookasideList(&TxfQuotaControlLookasideList);
    *(_QWORD *)(a2 + 48) = v3;
    *(_OWORD *)v3 = 0LL;
    v3[2] = 0LL;
    **(_WORD **)(a2 + 48) = 1811;
    *(_WORD *)(*(_QWORD *)(a2 + 48) + 2LL) = 24;
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 12));
    *(_QWORD *)(*(_QWORD *)(a2 + 48) + 8LL) = a2;
  }
  ++*(_DWORD *)(*(_QWORD *)(a2 + 48) + 4LL);
  return *(_QWORD *)(a2 + 48);
}
