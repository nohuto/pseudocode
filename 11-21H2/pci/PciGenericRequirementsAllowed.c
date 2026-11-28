/*
 * XREFs of PciGenericRequirementsAllowed @ 0x1C004C364
 * Callers:
 *     PciPopulateBarRequirements @ 0x1C004C1C0 (PciPopulateBarRequirements.c)
 * Callees:
 *     PciDeviceAllowChangeBootConfigAtRuntime @ 0x1C0002534 (PciDeviceAllowChangeBootConfigAtRuntime.c)
 *     PciKsrGetValidData @ 0x1C0003F60 (PciKsrGetValidData.c)
 */

bool __fastcall PciGenericRequirementsAllowed(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v4; // rdi
  __int64 v6; // rcx
  __int64 v7; // r8
  bool result; // al
  __int16 v9; // dx

  v4 = a2;
  result = LOBYTE(WPP_MAIN_CB.Queue.ListEntry.Flink) != 1
        && (v6 = *(_QWORD *)(a1 + 1408), (v6 & 0x10) == 0)
        && (*(_DWORD *)(*(_QWORD *)(a1 + 144) + 736LL) & 1) == 0
        && (*(_BYTE *)(a1 + 1432) & 4) == 0
        && ((v6 & 0x80000000000LL) == 0 || !PciKsrGetValidData(a1))
        && ((*(_QWORD *)(a1 + 1408) & 4) == 0
         || ((v9 = *(_WORD *)(a1 + 1080), (v9 & 1) == 0) || *(_BYTE *)(32 * v4 + a1 + 489) != 1)
         && ((v9 & 2) == 0 || ((*(_BYTE *)(32 * v4 + a1 + 489) - 3) & 0xFB) != 0))
        && (PciDeviceAllowChangeBootConfigAtRuntime(a1) || (v7 & 0x400000000000LL) == 0 || !*(_BYTE *)(a3 + 20 * v4));
  return result;
}
