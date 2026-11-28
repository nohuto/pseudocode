/*
 * XREFs of GetUserDefaultGeoInfo @ 0x18001EBC8
 * Callers:
 *     GetUserGeoID @ 0x18001EB40 (GetUserGeoID.c)
 *     GetUserDefaultGeoName @ 0x180089C80 (GetUserDefaultGeoName.c)
 * Callees:
 *     GetGeoInfoFromRegionName @ 0x18001F2F4 (GetGeoInfoFromRegionName.c)
 *     GetGeoInfoFromGeoId @ 0x18003A50C (GetGeoInfoFromGeoId.c)
 *     QueryRegValue @ 0x1800405DC (QueryRegValue.c)
 *     GetGlobalizationUserModelType @ 0x18007601C (GetGlobalizationUserModelType.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 *     OpenGlobalizationUserSettingsKey_ForMua @ 0x180144648 (OpenGlobalizationUserSettingsKey_ForMua.c)
 *     OpenGlobalizationUserSettingsKey_ForSingleUserModel @ 0x180144988 (OpenGlobalizationUserSettingsKey_ForSingleUserModel.c)
 */

__int64 GetUserDefaultGeoInfo()
{
  int v0; // eax
  NTSTATUS v1; // eax
  __int64 v2; // r8
  WCHAR *v3; // rax
  __int64 v4; // r9
  WCHAR *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rax
  char *v8; // r8
  WCHAR v9; // r9
  WCHAR *v10; // rax
  NTSTATUS v11; // ebx
  HANDLE v12; // rdi
  __int64 GeoInfoFromGeoId; // rbx
  __int64 v14; // rsi
  NTSTATUS v15; // eax
  int v16; // r8d
  _WORD *v17; // rdi
  __int64 GeoInfoFromRegionName; // rax
  int v20; // eax
  unsigned int v21; // eax
  HANDLE KeyHandle; // [rsp+38h] [rbp-D0h] BYREF
  HANDLE Handle; // [rsp+40h] [rbp-C8h] BYREF
  ULONG ResultLength; // [rsp+48h] [rbp-C0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-B8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+98h] [rbp-70h] BYREF
  int v28; // [rsp+9Ch] [rbp-6Ch]
  unsigned int v29; // [rsp+A0h] [rbp-68h]
  unsigned int v30; // [rsp+A4h] [rbp-64h]
  WCHAR SourceString[512]; // [rsp+2B8h] [rbp+1B0h] BYREF

  Handle = 0LL;
  KeyHandle = 0LL;
  v0 = GetGlobalizationUserModelType() - 1;
  if ( v0 )
  {
    v20 = v0 - 1;
    if ( v20 )
    {
      if ( v20 != 1 )
        return 0LL;
      v1 = OpenGlobalizationUserSettingsKey_ForMua(0x2000000u, 0LL, &KeyHandle);
    }
    else
    {
      v1 = OpenGlobalizationUserSettingsKey_ForSingleUserModel(0x2000000u, &KeyHandle);
    }
  }
  else
  {
    v1 = RtlOpenCurrentUser(0x2000000u, &KeyHandle);
  }
  if ( v1 < 0 )
    return 0LL;
  SourceString[0] = 0;
  v2 = 512LL;
  v3 = SourceString;
  do
  {
    if ( !*v3 )
      break;
    ++v3;
    --v2;
  }
  while ( v2 );
  v4 = (512 - v2) & -(__int64)(v2 != 0);
  if ( !v2 )
    goto LABEL_50;
  v5 = &SourceString[v4];
  v6 = 512 - v4;
  if ( 512 != v4 )
  {
    v7 = 2147483646LL;
    v8 = (char *)((char *)L"Control Panel\\International\\Geo" - (char *)v5);
    do
    {
      if ( !v7 )
        break;
      v9 = *(WCHAR *)((char *)v5 + (_QWORD)v8);
      if ( !v9 )
        break;
      *v5 = v9;
      --v7;
      ++v5;
      --v6;
    }
    while ( v6 );
  }
  v10 = v5 - 1;
  if ( v6 )
    v10 = v5;
  *v10 = 0;
  if ( !v6 )
  {
LABEL_50:
    if ( KeyHandle )
      NtClose(KeyHandle);
    return 0LL;
  }
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.RootDirectory = KeyHandle;
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v11 = NtOpenKey(&Handle, 0x20019u, &ObjectAttributes);
  if ( KeyHandle )
    NtClose(KeyHandle);
  v12 = Handle;
  if ( v11 < 0 )
    v12 = 0LL;
  Handle = v12;
  if ( v11 < 0 )
    return 0LL;
  GeoInfoFromGeoId = 0LL;
  v14 = 0LL;
  RtlInitUnicodeString(&DestinationString, L"Name");
  memset_0(KeyValueInformation, 0, 0x214uLL);
  v15 = NtQueryValueKey(v12, &DestinationString, KeyValueFullInformation, KeyValueInformation, 0x214u, &ResultLength);
  if ( v28 != 1 )
    goto LABEL_47;
  v16 = v15;
  if ( v15 >= 0
    && ((v30 & 1) != 0 || v30 < 2 || *(_WORD *)&KeyValueInformation[2 * ((unsigned __int64)v30 >> 1) - 2 + v29]) )
  {
    goto LABEL_47;
  }
  if ( v15 >= 0 )
    v16 = 0;
  if ( v16 < 0 || v30 <= 2 )
    goto LABEL_47;
  v17 = &KeyValueInformation[v29];
  GeoInfoFromRegionName = GetGeoInfoFromRegionName(v17);
  GeoInfoFromGeoId = GeoInfoFromRegionName;
  if ( *v17 == 88 )
  {
    if ( v17[1] == 88 )
    {
LABEL_46:
      v14 = GeoInfoFromRegionName;
      GeoInfoFromGeoId = 0LL;
      goto LABEL_47;
    }
  }
  else if ( *v17 == 83 && v17[1] == 74 )
  {
    goto LABEL_46;
  }
  if ( !GeoInfoFromRegionName )
  {
LABEL_47:
    KeyHandle = KeyValueInformation;
    if ( (int)QueryRegValue(Handle, 1, 0LL) >= 0 && *((_DWORD *)KeyHandle + 3) > 2u )
    {
      v21 = _wtol((const wchar_t *)((char *)KeyHandle + *((unsigned int *)KeyHandle + 2)));
      GeoInfoFromGeoId = GetGeoInfoFromGeoId(v21);
    }
  }
  if ( Handle )
    NtClose(Handle);
  if ( !GeoInfoFromGeoId )
    return v14;
  return GeoInfoFromGeoId;
}
