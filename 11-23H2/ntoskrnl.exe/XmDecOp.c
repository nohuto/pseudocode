/*
 * XREFs of XmDecOp
 * Callers:
 *     XmEmulateStream
 * Callees:
 *     XmSubOperands
 */

__int64 __fastcall XmDecOp(_DWORD *a1)
{
  a1[27] = 1;
  return XmSubOperands(a1, 0);
}
