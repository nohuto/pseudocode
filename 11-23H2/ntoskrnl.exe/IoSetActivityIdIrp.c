/*
 * XREFs of IoSetActivityIdIrp
 * Callers:
 *     IoMakeAssociatedIrpPriv
 *     IopInitActivityIdIrp
 *     IoReuseIrp
 * Callees:
 *     EtwActivityIdControl
 *     IopAllocateIrpExtension
 *     IopFreeIrpExtension
 */

NTSTATUS IoSetActivityIdIrp(PIRP Irp, LPCGUID Guid)
{
  int v4; // ebx
  _WORD *IrpExtension; // rax

  v4 = 0;
  IrpExtension = IopAllocateIrpExtension((__int64)Irp, 0);
  if ( IrpExtension )
  {
    if ( Guid )
    {
      *(GUID *)(IrpExtension + 12) = *Guid;
      return v4;
    }
    if ( KeGetCurrentThread() == Irp->Tail.Overlay.Thread )
    {
      v4 = EtwActivityIdControl(1u, (LPGUID)(IrpExtension + 12));
      if ( v4 >= 0 )
      {
        return v4;
      }
    }
    else
    {
      v4 = -1073741637;
    }
    IopFreeIrpExtension((__int64)Irp, 0, 1);
    return v4;
  }
  return STATUS_INSUFFICIENT_RESOURCES;
}
