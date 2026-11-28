/*
 * XREFs of PciCheckFeatureEnabled @ 0x1C005432C
 * Callers:
 *     PciCheckKsrBootPowerOnD3Devices @ 0x1C005C5E0 (PciCheckKsrBootPowerOnD3Devices.c)
 *     PciCheckFpbOptOutInNonNativeMode @ 0x1C005C604 (PciCheckFpbOptOutInNonNativeMode.c)
 *     PciCheckDsmIgnoreBootConfigStrictMode @ 0x1C005C628 (PciCheckDsmIgnoreBootConfigStrictMode.c)
 * Callees:
 *     PciGetRegistryValue @ 0x1C004FFE0 (PciGetRegistryValue.c)
 */

bool __fastcall PciCheckFeatureEnabled(void *a1, const WCHAR *a2)
{
  bool v3; // bl
  ULONG v4; // [rsp+50h] [rbp+18h] BYREF
  PVOID P; // [rsp+58h] [rbp+20h] BYREF

  P = 0LL;
  if ( (int)PciGetRegistryValue(a2, L"Parameters", a1, 4, &P, &v4) < 0 )
    return 0;
  v3 = *(_DWORD *)P == 1;
  ExFreePoolWithTag(P, 0x42696350u);
  return v3;
}
