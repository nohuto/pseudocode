/*
 * XREFs of FsLibInitializeDAX @ 0x1C02B57EC
 * Callers:
 *     DriverEntry @ 0x1C02B5B84 (DriverEntry.c)
 * Callees:
 *     <none>
 */

void FsLibInitializeDAX()
{
  ExInitializePagedLookasideList(&FsLibExtentArrayLookasideList, 0LL, 0LL, 0x200u, 0x1000uLL, 0x6C454446u, 0);
  ExInitializePagedLookasideList(&FsLibExtentsDescriptorLookasideList, 0LL, 0LL, 0x200u, 0xFFFD0uLL, 0x64454446u, 0);
  ExInitializeNPagedLookasideList(&FsLibDsmBufferLookasideList, 0LL, 0LL, 0x200u, 0x100000uLL, 0x62444446u, 0);
}
