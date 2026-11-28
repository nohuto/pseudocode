/*
 * XREFs of KIsSideloadingEnabled @ 0x1800A7C90
 * Callers:
 *     IsSideloadingEnabled @ 0x1800A7C40 (IsSideloadingEnabled.c)
 * Callees:
 *     KGetAppModelStateSeparatedRegKeyPath @ 0x180079DBC (KGetAppModelStateSeparatedRegKeyPath.c)
 *     KGetUnlockSetting @ 0x18008B66C (KGetUnlockSetting.c)
 *     AppModelFreeUnicodeString @ 0x18008B764 (AppModelFreeUnicodeString.c)
 */

__int64 __fastcall KIsSideloadingEnabled(_BYTE *a1)
{
  int v2; // ebx
  int v3; // eax
  _UNICODE_STRING v5; // [rsp+20h] [rbp-30h] BYREF
  _UNICODE_STRING v6; // [rsp+30h] [rbp-20h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-10h] BYREF
  int v8; // [rsp+60h] [rbp+10h] BYREF

  *a1 = 0;
  *(_DWORD *)&v6.Length = 7733364;
  *(_DWORD *)&v5.Length = 2621478;
  v6.Buffer = (PWCH)L"\\Registry\\Machine\\SOFTWARE\\Policies\\Microsoft\\Windows\\Appx";
  v5.Buffer = (PWCH)L"AllowAllTrustedApps";
  v8 = 0xFFFF;
  DestinationString = 0LL;
  v2 = KGetAppModelStateSeparatedRegKeyPath(
         L"AppxPolicies",
         L"\\Registry\\Machine\\SOFTWARE\\Policies\\Microsoft\\Windows\\Appx",
         &DestinationString);
  if ( v2 < 0 )
    goto LABEL_7;
  v2 = KGetUnlockSetting(&DestinationString, &v5, &v8);
  if ( v2 < 0 )
    goto LABEL_7;
  if ( !RtlIsStateSeparationEnabled() )
    goto LABEL_4;
  v3 = v8;
  if ( v8 == 0xFFFF )
  {
    v2 = KGetUnlockSetting(&v6, &v5, &v8);
    if ( v2 < 0 )
      goto LABEL_7;
LABEL_4:
    v3 = v8;
  }
  if ( v3 )
    *a1 = 1;
LABEL_7:
  AppModelFreeUnicodeString((__int64)&DestinationString);
  return (unsigned int)v2;
}
