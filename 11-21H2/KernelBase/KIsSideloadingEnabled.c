/*
 * XREFs of KIsSideloadingEnabled @ 0x18013674C
 * Callers:
 *     IsSideloadingEnabled @ 0x180136600 (IsSideloadingEnabled.c)
 * Callees:
 *     AppModelFreeUnicodeString @ 0x18000AC2C (AppModelFreeUnicodeString.c)
 *     KGetUnlockSetting @ 0x18000AC6C (KGetUnlockSetting.c)
 *     KGetAppModelStateSeparatedRegKeyPath @ 0x180093758 (KGetAppModelStateSeparatedRegKeyPath.c)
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
    goto LABEL_9;
  v2 = KGetUnlockSetting(&DestinationString, &v5, &v8);
  if ( v2 < 0 )
    goto LABEL_9;
  if ( RtlIsStateSeparationEnabled() )
  {
    v3 = v8;
    if ( v8 != 0xFFFF )
      goto LABEL_7;
    v2 = KGetUnlockSetting(&v6, &v5, &v8);
    if ( v2 < 0 )
      goto LABEL_9;
  }
  v3 = v8;
LABEL_7:
  if ( v3 )
    *a1 = 1;
LABEL_9:
  AppModelFreeUnicodeString((__int64)&DestinationString);
  return (unsigned int)v2;
}
