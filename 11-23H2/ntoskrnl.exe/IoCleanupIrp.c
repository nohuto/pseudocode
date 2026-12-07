/*
 * XREFs of IoCleanupIrp
 * Callers:
 *     <none>
 * Callees:
 *     IopFreeIrpExtension
 *     KeBugCheckEx
 */

void IoCleanupIrp(PIRP Irp)
{
  bool v1; // zf

  if ( Irp->Type != 6 )
  {
    KeBugCheckEx(0x44u, (ULONG_PTR)Irp, 0x2772uLL, 0LL, 0LL);
  }
  v1 = (Irp->AllocationFlags & 0x40) == 0;
  Irp->Type = 0;
  if ( !v1 )
  {
    IopFreeIrpExtension((__int64)Irp, -1, 1);
  }
}
