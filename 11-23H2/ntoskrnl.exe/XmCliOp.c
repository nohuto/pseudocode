/*
 * XREFs of XmCliOp
 * Callers:
 *     XmEmulateStream
 * Callees:
 *     <none>
 */

void __fastcall XmCliOp(__int64 a1)
{
  *(_DWORD *)(a1 + 16) &= ~0x200u;
}
