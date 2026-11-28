/*
 * XREFs of ArbLibraryDeinitialize @ 0x1C002FAAC
 * Callers:
 *     PciDriverUnload @ 0x1C0074FB0 (PciDriverUnload.c)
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
