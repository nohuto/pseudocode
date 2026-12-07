/*
 * XREFs of XmMovOp
 * Callers:
 *     XmEmulateStream
 * Callees:
 *     XmStoreResult
 */

_WORD *__fastcall XmMovOp(__int64 a1)
{
  return XmStoreResult(a1, *(_DWORD *)(a1 + 108));
}
