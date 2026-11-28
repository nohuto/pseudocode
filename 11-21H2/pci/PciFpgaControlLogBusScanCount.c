/*
 * XREFs of PciFpgaControlLogBusScanCount @ 0x1C000D0BC
 * Callers:
 *     PciScanBus @ 0x1C0050DF0 (PciScanBus.c)
 * Callees:
 *     <none>
 */

void __fastcall PciFpgaControlLogBusScanCount(__int64 a1, char a2)
{
  int v4; // eax
  int v5; // edx
  int v6; // eax

  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(a1 + 968), Executive, 0, 0, 0LL);
  v4 = *(_DWORD *)(a1 + 992);
  v5 = v4 - 1;
  v6 = v4 + 1;
  if ( !a2 )
    v6 = v5;
  *(_DWORD *)(a1 + 992) = v6;
  KeSetEvent((PRKEVENT)(a1 + 968), 0, 0);
  KeLeaveCriticalRegion();
}
