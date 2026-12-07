/*
 * XREFs of XmStdOp
 * Callers:
 *     XmEmulateStream
 * Callees:
 *     <none>
 */

void __fastcall XmStdOp(__int64 a1)
{
  *(_DWORD *)(a1 + 16) |= 0x400u;
}
