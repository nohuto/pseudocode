/*
 * XREFs of sub_18016ECF4 @ 0x18016ECF4
 * Callers:
 *     sub_18016F284 @ 0x18016F284 (sub_18016F284.c)
 *     sub_18016F360 @ 0x18016F360 (sub_18016F360.c)
 *     sub_18016F518 @ 0x18016F518 (sub_18016F518.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     RegGetValueW @ 0x18002EE70 (RegGetValueW.c)
 */

LSTATUS __fastcall sub_18016ECF4(PVOID pvData, HKEY hkey, LPCWSTR lpSubKey, LPCWSTR lpValue)
{
  LSTATUS result; // eax
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  DWORD pcbData; // [rsp+50h] [rbp+8h] BYREF

  if ( pvData )
  {
    pcbData = 4;
    result = RegGetValueW(hkey, lpSubKey, lpValue, 0x10010u, 0LL, pvData, &pcbData);
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  else
  {
    sub_180013598(
      (int)retaddr,
      91,
      (int)"onecore\\base\\telemetry\\permission\\lib\\telemetrypermission.cpp",
      -2147024809);
    return -2147024809;
  }
  return result;
}
