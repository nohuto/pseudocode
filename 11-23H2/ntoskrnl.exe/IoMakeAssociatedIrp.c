/*
 * XREFs of IoMakeAssociatedIrp
 * Callers:
 *     <none>
 * Callees:
 *     IoMakeAssociatedIrpPriv
 */

PIRP __stdcall IoMakeAssociatedIrp(PIRP Irp, CCHAR StackSize)
{
  return (PIRP)IoMakeAssociatedIrpPriv(Irp, 0LL, StackSize);
}
