/*
 * XREFs of XmClcOp
 * Callers:
 *     XmEmulateStream
 * Callees:
 *     <none>
 */

void __fastcall XmClcOp(__int64 a1)
{
  *(_DWORD *)(a1 + 16) &= ~1u;
}
