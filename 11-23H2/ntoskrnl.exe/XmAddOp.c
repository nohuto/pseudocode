/*
 * XREFs of XmAddOp
 * Callers:
 *     XmEmulateStream
 * Callees:
 *     XmAddOperands
 */

__int64 __fastcall XmAddOp(__int64 a1)
{
  return XmAddOperands(a1, 0);
}
