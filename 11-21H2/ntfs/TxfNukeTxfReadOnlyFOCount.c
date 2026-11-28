/*
 * XREFs of TxfNukeTxfReadOnlyFOCount @ 0x1C0031E04
 * Callers:
 *     TxfShutdownRm @ 0x1C01B9BF4 (TxfShutdownRm.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TxfNukeTxfReadOnlyFOCount(__int64 a1)
{
  __int64 result; // rax

  result = *(_DWORD *)(a1 + 12) >> 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a1 + 4) -= result;
    *(_DWORD *)(a1 + 12) = 1;
  }
  return result;
}
