/*
 * XREFs of KIsUnlockSettingEnabled
 * Callers:
 *     ExQueryFastCacheDevLicense
 * Callees:
 *     AppModelFreeUnicodeString
 *     CmIsStateSeparationEnabled
 *     KGetAppModelStateSeparatedRegKeyPath
 *     KGetUnlockSetting
 */

__int64 __fastcall KIsUnlockSettingEnabled(UNICODE_STRING *a1, _DWORD *a2)
{
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  UNICODE_STRING v10; // [rsp+20h] [rbp-40h] BYREF
  UNICODE_STRING v11; // [rsp+30h] [rbp-30h] BYREF
  UNICODE_STRING v12; // [rsp+40h] [rbp-20h] BYREF
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-10h] BYREF

  *(_QWORD *)&v11.Length = 9830548LL;
  *(_QWORD *)&v10.Length = 7733364LL;
  v10.Buffer = (wchar_t *)L"\\Registry\\Machine\\SOFTWARE\\Policies\\Microsoft\\Windows\\Appx";
  *a2 = 0xFFFF;
  v11.Buffer = (wchar_t *)L"\\Registry\\Machine\\SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\AppModelUnlock";
  v12 = 0LL;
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
      if ( !(unsigned __int8)CmIsStateSeparationEnabled(v6, v5)
        || *a2 == 0xFFFF && (v4 = KGetUnlockSetting(&v10, a1, a2), v4 >= 0) )
      {
        if ( *a2 == 0xFFFF )
        {
          v4 = KGetAppModelStateSeparatedRegKeyPath(
                 L"AppModelUnlock",
                 L"\\Registry\\Machine\\SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\AppModelUnlock",
                 &v12);
          if ( v4 >= 0 )
          {
            v4 = KGetUnlockSetting(&v12, a1, a2);
            if ( v4 >= 0 && (unsigned __int8)CmIsStateSeparationEnabled(v8, v7) && *a2 == 0xFFFF )
            {
              v4 = KGetUnlockSetting(&v11, a1, a2);
            }
          }
        }
      }
    }
  }
  AppModelFreeUnicodeString((__int64)&v12);
  AppModelFreeUnicodeString((__int64)&DestinationString);
  return (unsigned int)v4;
}
