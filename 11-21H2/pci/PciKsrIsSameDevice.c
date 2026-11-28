/*
 * XREFs of PciKsrIsSameDevice @ 0x1C0027598
 * Callers:
 *     PciType0_GetResources @ 0x1C00038B0 (PciType0_GetResources.c)
 *     PciKsrGetValidData @ 0x1C0003F60 (PciKsrGetValidData.c)
 *     PciKsrInvalidateData @ 0x1C002753C (PciKsrInvalidateData.c)
 * Callees:
 *     PciIsSameDevice @ 0x1C0003F98 (PciIsSameDevice.c)
 */

char __fastcall PciKsrIsSameDevice(__int64 a1, _DWORD *a2)
{
  char v2; // r8

  if ( *a2 != *(_DWORD *)(a1 + 28) || a2[1] != *(_DWORD *)(a1 + 32) )
    return 0;
  v2 = 1;
  if ( PciKsrRevision != 1 )
  {
    if ( (unsigned int)(PciKsrRevision - 2) > 1 )
      return 0;
    else
      return PciIsSameDevice(a1, (__int64)(a2 + 3));
  }
  return v2;
}
