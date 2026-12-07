/*
 * XREFs of ArbLibraryDeinitialize
 * Callers:
 *     PciDriverUnload
 * Callees:
 *     <none>
 */

void ArbLibraryDeinitialize()
{
  if ( ArbMmConfigRange )
  {
    ExFreePoolWithTag(ArbMmConfigRange, 'NbrA');
    ArbMmConfigRange = 0LL;
  }
}
