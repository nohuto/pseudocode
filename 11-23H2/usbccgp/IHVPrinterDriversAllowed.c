/*
 * XREFs of IHVPrinterDriversAllowed @ 0x1C000F8F8
 * Callers:
 *     QueryFunctionPdoID @ 0x1C0024600 (QueryFunctionPdoID.c)
 *     CreateStaticFunctionPDOs @ 0x1C0025C00 (CreateStaticFunctionPDOs.c)
 * Callees:
 *     IsFilePresent @ 0x1C000F918 (IsFilePresent.c)
 */

_BOOL8 IHVPrinterDriversAllowed()
{
  return (unsigned int)IsFilePresent() == 0;
}
