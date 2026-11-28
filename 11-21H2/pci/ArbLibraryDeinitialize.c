/*
 * XREFs of ArbLibraryDeinitialize @ 0x1C002B2F8
 * Callers:
 *     PciDriverUnload @ 0x1C0071370 (PciDriverUnload.c)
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
