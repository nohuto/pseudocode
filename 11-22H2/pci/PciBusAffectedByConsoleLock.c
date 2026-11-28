/*
 * XREFs of PciBusAffectedByConsoleLock @ 0x1C00022C0
 * Callers:
 *     PciSetConsoleState @ 0x1C00493D0 (PciSetConsoleState.c)
 *     PciScanBus @ 0x1C004D2F0 (PciScanBus.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciBusAffectedByConsoleLock(__int64 a1)
{
  bool result; // al
  __int64 v2; // rax

  result = 0;
  if ( PciEnableConsoleLockHandling )
  {
    v2 = *(_QWORD *)(a1 + 144);
    if ( v2 )
    {
      if ( _bittest((const signed __int32 *)(v2 + 920), 0x16u) && (*(_DWORD *)(a1 + 728) & 0x400000LL) != 0 )
        return 1;
    }
  }
  return result;
}
