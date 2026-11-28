/*
 * XREFs of NtfsDeleteReservedHeader @ 0x1C005EC6C
 * Callers:
 *     NtfsDeleteVcb @ 0x1C016C790 (NtfsDeleteVcb.c)
 *     DriverEntry @ 0x1C02B5B84 (DriverEntry.c)
 * Callees:
 *     memset @ 0x1C0037E80 (memset.c)
 */

void *__fastcall NtfsDeleteReservedHeader(char *a1)
{
  ExDeleteResourceLite((PERESOURCE)(a1 + 16));
  return memset(a1, 0, 0x80uLL);
}
