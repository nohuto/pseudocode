/*
 * XREFs of NtfsInitializeReservedHeader @ 0x1C005F0D0
 * Callers:
 *     NtfsInitializeDevice @ 0x1C016E480 (NtfsInitializeDevice.c)
 * Callees:
 *     memset @ 0x1C0037E80 (memset.c)
 */

NTSTATUS __fastcall NtfsInitializeReservedHeader(__int64 a1, __int16 a2)
{
  memset((void *)(a1 + 4), 0, 0x7CuLL);
  *(_WORD *)(a1 + 2) = a2;
  *(_WORD *)a1 = 1860;
  return ExInitializeResourceLite((PERESOURCE)(a1 + 16));
}
