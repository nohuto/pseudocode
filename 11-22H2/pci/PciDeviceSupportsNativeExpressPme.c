/*
 * XREFs of PciDeviceSupportsNativeExpressPme @ 0x1C000D554
 * Callers:
 *     PciPmeInterface_GetPmeControl @ 0x1C000D530 (PciPmeInterface_GetPmeControl.c)
 *     PciDeviceWaitWakeCancel @ 0x1C001CE40 (PciDeviceWaitWakeCancel.c)
 *     PciDevice_WaitWake @ 0x1C001CF90 (PciDevice_WaitWake.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciDeviceSupportsNativeExpressPme(__int64 a1)
{
  __int64 v1; // rdx
  bool result; // al
  __int64 v3; // rcx

  v1 = *(_QWORD *)(a1 + 200);
  result = 0;
  if ( v1 )
  {
    if ( ((*(_BYTE *)(*(_QWORD *)(a1 + 136) + 72LL) & 4) != 0 || (PciSystemWideHackFlags & 0x80u) != 0)
      && *(_DWORD *)v1 != 4
      && (unsigned int)(*(_DWORD *)v1 - 9) >= 2 )
    {
      v3 = *(_QWORD *)(*(_QWORD *)(v1 + 24) + 8LL);
      if ( (unsigned int)(*(_DWORD *)(*(_QWORD *)v3 + 392LL) - 2) <= 2
        || (unsigned int)(*(_DWORD *)(*(_QWORD *)v3 + 396LL) - 2) <= 2 )
      {
        return 1;
      }
    }
  }
  return result;
}
