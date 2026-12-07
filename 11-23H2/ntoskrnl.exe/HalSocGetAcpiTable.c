/*
 * XREFs of HalSocGetAcpiTable
 * Callers:
 *     HalpApicDiscover
 *     HalpApicTimerDiscover
 *     HalpHpetDiscover
 *     HalpIommuIvtDiscover
 *     HalpPciGetHpetInterruptSource
 *     HalpPicDiscover
 *     HalpPmTimerDiscover
 *     HalpRtcDiscover
 *     HalpWdatDiscover
 *     HalpWdatInitialize
 * Callees:
 *     HalpAcpiGetTable
 */

char *__fastcall HalSocGetAcpiTable(int a1)
{
  if ( HalpTimerLoaderBlock )
  {
    return HalpAcpiGetTable(HalpTimerLoaderBlock, a1, 0LL, 0LL);
  }
  else
  {
    return 0LL;
  }
}
