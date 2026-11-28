/*
 * XREFs of PciCheckFeatureEnabled @ 0x1C0048BEC
 * Callers:
 *     PciCheckFpbOptOutInNonNativeMode @ 0x1C0046FC4 (PciCheckFpbOptOutInNonNativeMode.c)
 *     PciCheckDsmIgnoreBootConfigStrictMode @ 0x1C0046FE8 (PciCheckDsmIgnoreBootConfigStrictMode.c)
 * Callees:
 *     PciGetRegistryValue @ 0x1C004E1A0 (PciGetRegistryValue.c)
 */

bool __fastcall PciCheckFeatureEnabled(__int64 a1, const WCHAR *a2)
{
  bool v3; // bl
  __int64 v4; // [rsp+50h] [rbp+18h] BYREF
  PVOID P; // [rsp+58h] [rbp+20h] BYREF

  P = 0LL;
  if ( (int)PciGetRegistryValue(a2, (__int64)&P, (__int64)&v4) < 0 )
    return 0;
  v3 = *(_DWORD *)P == 1;
  ExFreePoolWithTag(P, 0x42696350u);
  return v3;
}
