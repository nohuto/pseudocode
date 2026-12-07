/*
 * XREFs of XmSbbOp
 * Callers:
 *     XmEmulateStream
 * Callees:
 *     XmSubOperands
 */

__int64 __fastcall XmSbbOp(_DWORD *a1)
{
  return XmSubOperands(a1, a1[4] & 1);
}
