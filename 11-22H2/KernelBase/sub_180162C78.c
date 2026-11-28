/*
 * XREFs of sub_180162C78 @ 0x180162C78
 * Callers:
 *     sub_1800080C4 @ 0x1800080C4 (sub_1800080C4.c)
 *     AppXGetPackageSid @ 0x18000E4F0 (AppXGetPackageSid.c)
 *     sub_18000EFC0 @ 0x18000EFC0 (sub_18000EFC0.c)
 *     AppXGetApplicationData @ 0x180162DA0 (AppXGetApplicationData.c)
 * Callees:
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 */

BOOLEAN __fastcall sub_180162C78(void **a1)
{
  PVOID *v1; // rbx
  PVOID v2; // rcx
  HKEY v3; // rcx
  BOOLEAN result; // al

  v1 = (PVOID *)*a1;
  if ( *a1 )
  {
    AppXFreeMemory_0(v1[1]);
    v2 = v1[3];
    v1[1] = 0LL;
    AppXFreeMemory_0(v2);
    v3 = (HKEY)*v1;
    v1[3] = 0LL;
    *((_DWORD *)v1 + 4) = 0;
    if ( (unsigned __int64)v3 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(v3);
    return AppXFreeMemory_0(v1);
  }
  return result;
}
