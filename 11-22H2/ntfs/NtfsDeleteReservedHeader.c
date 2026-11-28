/*
 * XREFs of NtfsDeleteReservedHeader @ 0x1C005EC2C
 * Callers:
 *     NtfsDeleteVcb @ 0x1C016C7C0 (NtfsDeleteVcb.c)
 *     DriverEntry @ 0x1C02B5B84 (DriverEntry.c)
 * Callees:
 *     memset @ 0x1C0037E40 (memset.c)
 */

void *__fastcall NtfsDeleteReservedHeader(char *a1)
{
  ExDeleteResourceLite((PERESOURCE)(a1 + 16));
  return memset(a1, 0, 0x80uLL);
}
