/*
 * XREFs of NtfsDeleteReservedHeader @ 0x1C005CA24
 * Callers:
 *     NtfsDeleteVcb @ 0x1C015C698 (NtfsDeleteVcb.c)
 *     DriverEntry @ 0x1C02A5254 (DriverEntry.c)
 * Callees:
 *     memset @ 0x1C0038780 (memset.c)
 */

void *__fastcall NtfsDeleteReservedHeader(char *a1)
{
  ExDeleteResourceLite((PERESOURCE)(a1 + 16));
  return memset(a1, 0, 0x80uLL);
}
