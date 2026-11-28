/*
 * XREFs of IHVPrinterDriversAllowed @ 0x1C000F298
 * Callers:
 *     QueryFunctionPdoID @ 0x1C0023540 (QueryFunctionPdoID.c)
 *     CreateStaticFunctionPDOs @ 0x1C0024B40 (CreateStaticFunctionPDOs.c)
 * Callees:
 *     IsFilePresent @ 0x1C000F2B8 (IsFilePresent.c)
 */

_BOOL8 IHVPrinterDriversAllowed()
{
  return (unsigned int)IsFilePresent() == 0;
}
