/*
 * XREFs of PciCheckFeatureEnabled @ 0x1C0053C40
 * Callers:
 *     PciCheckKsrBootPowerOnD3Devices @ 0x1C0053B34 (PciCheckKsrBootPowerOnD3Devices.c)
 *     PciCheckDsmIgnoreBootConfigStrictMode @ 0x1C0053B58 (PciCheckDsmIgnoreBootConfigStrictMode.c)
 *     PciCheckFpbOptOutInNonNativeMode @ 0x1C0053B7C (PciCheckFpbOptOutInNonNativeMode.c)
 * Callees:
 *     PciGetRegistryValue @ 0x1C0050580 (PciGetRegistryValue.c)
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
