/*
 * XREFs of ArbLibraryDeinitialize @ 0x1C002F85C
 * Callers:
 *     PciDriverUnload @ 0x1C0074F60 (PciDriverUnload.c)
 * Callees:
 *     <none>
 */

void ArbLibraryDeinitialize()
{
  if ( ArbMmConfigRange )
  {
    ExFreePoolWithTag(ArbMmConfigRange, 0x4E627241u);
    ArbMmConfigRange = 0LL;
  }
}
