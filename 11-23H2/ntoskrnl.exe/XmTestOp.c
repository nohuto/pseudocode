/*
 * XREFs of XmTestOp
 * Callers:
 *     XmEmulateStream
 * Callees:
 *     XmSetLogicalResult
 */

__int64 __fastcall XmTestOp(__int64 a1)
{
  return XmSetLogicalResult(a1, *(_DWORD *)(a1 + 104) & *(_DWORD *)(a1 + 108));
}
