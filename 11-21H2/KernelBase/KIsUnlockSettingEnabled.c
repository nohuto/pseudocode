/*
 * XREFs of KIsUnlockSettingEnabled @ 0x18000AAF8
 * Callers:
 *     KIsDeveloperModeEnabled @ 0x18000AAA8 (KIsDeveloperModeEnabled.c)
 * Callees:
 *     AppModelFreeUnicodeString @ 0x18000AC2C (AppModelFreeUnicodeString.c)
 *     KGetUnlockSetting @ 0x18000AC6C (KGetUnlockSetting.c)
 *     KGetAppModelStateSeparatedRegKeyPath @ 0x180093758 (KGetAppModelStateSeparatedRegKeyPath.c)
 */

__int64 __fastcall KIsUnlockSettingEnabled(__int64 a1, _DWORD *a2)
{
  int v4; // ebx
  int v6; // [rsp+20h] [rbp-40h] BYREF
  const WCHAR *v7; // [rsp+28h] [rbp-38h]
  int v8; // [rsp+30h] [rbp-30h] BYREF
  const WCHAR *v9; // [rsp+38h] [rbp-28h]
  _UNICODE_STRING v10; // [rsp+40h] [rbp-20h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-10h] BYREF

  v8 = 9830548;
  v6 = 7733364;
  v7 = L"\\Registry\\Machine\\SOFTWARE\\Policies\\Microsoft\\Windows\\Appx";
  *a2 = 0xFFFF;
  v9 = L"\\Registry\\Machine\\SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\AppModelUnlock";
  v10 = 0LL;
  DestinationString = 0LL;
  v4 = KGetAppModelStateSeparatedRegKeyPath(
         L"AppxPolicies",
         L"\\Registry\\Machine\\SOFTWARE\\Policies\\Microsoft\\Windows\\Appx",
         &DestinationString);
  if ( v4 >= 0 )
  {
    v4 = KGetUnlockSetting(&DestinationString, a1, a2);
    if ( v4 >= 0 )
    {
      if ( !RtlIsStateSeparationEnabled() || *a2 == 0xFFFF && (v4 = KGetUnlockSetting(&v6, a1, a2), v4 >= 0) )
      {
        if ( *a2 == 0xFFFF )
        {
          v4 = KGetAppModelStateSeparatedRegKeyPath(
                 L"AppModelUnlock",
                 L"\\Registry\\Machine\\SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\AppModelUnlock",
                 &v10);
          if ( v4 >= 0 )
          {
            v4 = KGetUnlockSetting(&v10, a1, a2);
            if ( v4 >= 0 && RtlIsStateSeparationEnabled() && *a2 == 0xFFFF )
              v4 = KGetUnlockSetting(&v8, a1, a2);
          }
        }
      }
    }
  }
  AppModelFreeUnicodeString(&v10);
  AppModelFreeUnicodeString(&DestinationString);
  return (unsigned int)v4;
}
