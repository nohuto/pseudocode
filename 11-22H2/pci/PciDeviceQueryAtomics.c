/*
 * XREFs of PciDeviceQueryAtomics @ 0x1C00150C0
 * Callers:
 *     PciDeviceEnableAtomics @ 0x1C0015018 (PciDeviceEnableAtomics.c)
 *     PciDeviceAssembleCustomProperties @ 0x1C0050CE0 (PciDeviceAssembleCustomProperties.c)
 * Callees:
 *     PciWalkDevicePath @ 0x1C000C1B8 (PciWalkDevicePath.c)
 *     PciIsDeviceFeatureEnabled @ 0x1C0050600 (PciIsDeviceFeatureEnabled.c)
 */

__int64 __fastcall PciDeviceQueryAtomics(int *a1, _BYTE *a2)
{
  int v4; // eax
  __int64 result; // rax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0LL;
  *a2 = 0;
  if ( (!*a1 || *a1 == 9) && (unsigned int)PciIsDeviceFeatureEnabled(*((_QWORD *)a1 + 1), L"AtomicsOptIn") == 2 )
  {
    v4 = *a1;
    *a2 = 1;
    if ( v4 == 9 )
    {
      result = PciWalkDevicePath(
                 *((_QWORD *)a1 + 1),
                 (__int64 (__fastcall *)(__int64, __int64))PciWalkDevicePathCheckAtomicOpCallback,
                 (__int64)a2,
                 &v6);
      if ( (int)result < 0 || (result = v6) == 0 )
      {
        *a2 = 0;
        return result;
      }
      if ( (*(_DWORD *)(*(_QWORD *)(v6 + 144) + 920LL) & 0xC0000) != 0xC0000 )
        *a2 = 0;
    }
  }
  return 0LL;
}
