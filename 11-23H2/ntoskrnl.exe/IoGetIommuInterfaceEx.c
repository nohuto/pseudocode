/*
 * XREFs of IoGetIommuInterfaceEx
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     KeBugCheckEx
 */

NTSTATUS IoGetIommuInterfaceEx(ULONG Version, ULONGLONG Flags, PDMA_IOMMU_INTERFACE_EX InterfaceOut)
{
  if ( KeGetCurrentIrql() )
  {
    KeBugCheckEx(0x121u, 1uLL, KeGetCurrentIrql(), 0LL, 0LL);
  }
  return ((__int64 (__fastcall *)(ULONG, ULONGLONG, PDMA_IOMMU_INTERFACE_EX))off_140C01E60[0])(
           Version,
           Flags,
           InterfaceOut);
}
