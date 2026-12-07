/*
 * XREFs of XmBswapOp
 * Callers:
 *     XmEmulateStream
 * Callees:
 *     XmStoreResult
 */

_WORD *__fastcall XmBswapOp(__int64 a1)
{
  return XmStoreResult(a1, _byteswap_ulong(*(_DWORD *)(a1 + 108)));
}
