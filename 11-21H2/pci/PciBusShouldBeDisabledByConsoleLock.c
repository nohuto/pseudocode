/*
 * XREFs of PciBusShouldBeDisabledByConsoleLock @ 0x1C001BD54
 * Callers:
 *     PciScanBus @ 0x1C0050DF0 (PciScanBus.c)
 *     PciSetConsoleState @ 0x1C005AE60 (PciSetConsoleState.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciBusShouldBeDisabledByConsoleLock(__int64 a1)
{
  return !PciConsoleState
      || PciConsoleState == 2 && (!*(_QWORD *)(a1 + 152) || (*(_DWORD *)(a1 + 728) & 0x80000LL) != 0);
}
