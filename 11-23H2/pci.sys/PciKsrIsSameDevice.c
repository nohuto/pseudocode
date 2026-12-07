/*
 * XREFs of PciKsrIsSameDevice
 * Callers:
 *     PciKsrGetValidData
 *     PciKsrInvalidateData
 * Callees:
 *     PciIsSameDevice
 */

char __fastcall PciKsrIsSameDevice(__int64 a1, _DWORD *a2)
{
  char v2; // r8

  if ( *a2 != *(_DWORD *)(a1 + 28) || a2[1] != *(_DWORD *)(a1 + 32) )
  {
    return 0;
  }
  v2 = 1;
  if ( PciKsrRevision != 1 )
  {
    if ( (unsigned int)(PciKsrRevision - 2) < 2 )
    {
      return PciIsSameDevice(a1, (__int64)(a2 + 3));
    }
    else
    {
      return 0;
    }
  }
  return v2;
}
