/*
 * XREFs of TelpReadRegistryDword
 * Callers:
 *     TelGetMaximumAllowedTelemetryLevel
 *     TelpReadGroupPolicySetting
 *     TelpReadLocalSetting
 *     TelpReadUsersPolicySetting
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall TelpReadRegistryDword(PVOID pvData, HKEY hkey, LPCWSTR lpSubKey, LPCWSTR lpValue)
{
  __int64 result; // rax
  LSTATUS ValueW; // ecx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  DWORD pcbData; // [rsp+50h] [rbp+8h] BYREF

  if ( pvData )
  {
    pcbData = 4;
    ValueW = RegGetValueW(hkey, lpSubKey, lpValue, 0x10010u, 0LL, pvData, &pcbData);
    result = (unsigned __int16)ValueW | 0x80070000;
    if ( ValueW <= 0 )
    {
      return (unsigned int)ValueW;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(retaddr, 91LL, (__int64)lpSubKey, (const char *)0x80070057LL);
    return 2147942487LL;
  }
  return result;
}
