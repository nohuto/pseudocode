/*
 * XREFs of IHVPrinterDriversAllowed @ 0x1C000EE58
 * Callers:
 *     QueryFunctionPdoID @ 0x1C0023550 (QueryFunctionPdoID.c)
 *     CreateStaticFunctionPDOs @ 0x1C00264C0 (CreateStaticFunctionPDOs.c)
 * Callees:
 *     IsFilePresent @ 0x1C000EE78 (IsFilePresent.c)
 */

_BOOL8 IHVPrinterDriversAllowed()
{
  return (unsigned int)IsFilePresent() == 0;
}
