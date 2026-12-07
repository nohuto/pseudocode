/*
 * XREFs of XmPopOp
 * Callers:
 *     XmEmulateStream
 * Callees:
 *     XmPopStack
 *     XmStoreResult
 */

_WORD *__fastcall XmPopOp(__int64 a1)
{
  int v2; // eax

  v2 = XmPopStack(a1);
  return XmStoreResult(a1, v2);
}
