/*
 * XREFs of HaliSetMaxLegacyPciBusNumber
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall HaliSetMaxLegacyPciBusNumber(unsigned int a1)
{
  if ( a1 > HalpMaxPciBus )
  {
    HalpMaxPciBus = a1;
  }
}
