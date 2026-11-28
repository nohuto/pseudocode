/*
 * XREFs of TelpReadRegistryDword @ 0x1801676A4
 * Callers:
 *     TelpReadGroupPolicySetting @ 0x180167C34 (TelpReadGroupPolicySetting.c)
 *     TelpReadLocalSetting @ 0x180167D10 (TelpReadLocalSetting.c)
 *     TelpReadUsersPolicySetting @ 0x180167EC8 (TelpReadUsersPolicySetting.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegGetValueW @ 0x18002EE70 (RegGetValueW.c)
 */

LSTATUS __fastcall TelpReadRegistryDword(PVOID pvData, HKEY hkey, LPCWSTR lpSubKey, LPCWSTR lpValue)
{
  LSTATUS result; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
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
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5B,
      (int)"onecore\\base\\telemetry\\permission\\lib\\telemetrypermission.cpp",
      (const char *)0x80070057LL);
    return -2147024809;
  }
  return result;
}
