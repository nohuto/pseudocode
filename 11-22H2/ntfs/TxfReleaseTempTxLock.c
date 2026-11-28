/*
 * XREFs of TxfReleaseTempTxLock @ 0x1C006A0CC
 * Callers:
 *     TxfTransCleanupOnTransEnd @ 0x1C017E29C (TxfTransCleanupOnTransEnd.c)
 *     TxfTransDoNextUndo @ 0x1C0297F18 (TxfTransDoNextUndo.c)
 * Callees:
 *     TxfDereferenceTxfFcb @ 0x1C017E83C (TxfDereferenceTxfFcb.c)
 */

__int64 __fastcall TxfReleaseTempTxLock(PVOID *a1)
{
  __int64 result; // rax

  ExAcquireResourceExclusiveLite(*((PERESOURCE *)*a1 + 17), 1u);
  *((_DWORD *)*a1 + 1) &= 0xF7BFFFFF;
  result = TxfDereferenceTxfFcb(*a1);
  *a1 = 0LL;
  return result;
}
