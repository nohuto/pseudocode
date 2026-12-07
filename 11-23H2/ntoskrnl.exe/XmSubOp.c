/*
 * XREFs of XmSubOp
 * Callers:
 *     XmEmulateStream
 * Callees:
 *     XmSubOperands
 */

__int64 __fastcall XmSubOp(_DWORD *a1)
{
  return XmSubOperands(a1, 0);
}
