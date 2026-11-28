/*
 * XREFs of ?RegSetCommonDatapointValue@CommonDatapoints@Microsoft@@CAJPEAUHKEY__@@KKPEAEK@Z @ 0x1801A8F78
 * Callers:
 *     ?UpdateStaticCommonDatapointsInRegistry@CommonDatapoints@Microsoft@@SAJXZ @ 0x1801ABBE4 (-UpdateStaticCommonDatapointsInRegistry@CommonDatapoints@Microsoft@@SAJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEA_W_KPEB_WZZ @ 0x1800F3E00 (-StringCchPrintfW@@YAJPEA_W_KPEB_WZZ.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     memset_0 @ 0x180169AE4 (memset_0.c)
 */

__int64 __fastcall Microsoft::CommonDatapoints::RegSetCommonDatapointValue(
        HKEY hKey,
        unsigned int a2,
        DWORD a3,
        unsigned __int8 *a4,
        DWORD cbData)
{
  HRESULT v9; // ebx
  LSTATUS v10; // eax
  WCHAR ValueName[64]; // [rsp+30h] [rbp-C8h] BYREF

  v9 = -2147024809;
  memset_0(ValueName, 0, sizeof(ValueName));
  if ( hKey )
  {
    if ( a4 )
    {
      if ( cbData )
      {
        v9 = StringCchPrintfW((wchar_t *)ValueName, 0x40uLL, (wchar_t *)L"%u", a2);
        if ( v9 >= 0 )
        {
          v10 = RegSetValueExW(hKey, ValueName, 0, a3, a4, cbData);
          v9 = v10;
          if ( v10 > 0 )
            return (unsigned __int16)v10 | 0x80070000;
        }
      }
    }
  }
  return (unsigned int)v9;
}
