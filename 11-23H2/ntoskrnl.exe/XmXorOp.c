/*
 * XREFs of XmXorOp
 * Callers:
 *     XmEmulateStream
 * Callees:
 *     XmSetLogicalResult
 */

__int64 __fastcall XmXorOp(__int64 a1)
{
  return XmSetLogicalResult(a1, *(_DWORD *)(a1 + 104) ^ *(_DWORD *)(a1 + 108));
}
