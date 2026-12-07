/*
 * XREFs of XmPushOp
 * Callers:
 *     XmEmulateStream
 * Callees:
 *     XmPushStack
 */

_WORD *__fastcall XmPushOp(__int64 a1)
{
  return XmPushStack(a1, *(_DWORD *)(a1 + 108));
}
