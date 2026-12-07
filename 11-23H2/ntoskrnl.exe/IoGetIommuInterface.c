/*
 * XREFs of IoGetIommuInterface
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     KeBugCheckEx
 */

NTSTATUS IoGetIommuInterface(ULONG Version, PDMA_IOMMU_INTERFACE InterfaceOut)
{
  if ( KeGetCurrentIrql() )
  {
    KeBugCheckEx(0x121u, 1uLL, KeGetCurrentIrql(), 0LL, 0LL);
  }
  return ((__int64 (__fastcall *)(ULONG, PDMA_IOMMU_INTERFACE))off_140C01DE0[0])(Version, InterfaceOut);
}
