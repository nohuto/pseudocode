/*
 * XREFs of GetUserDefaultGeoInfo @ 0x180057760
 * Callers:
 *     GetUserDefaultGeoName @ 0x1800575F0 (GetUserDefaultGeoName.c)
 *     GetUserGeoID @ 0x1800576F0 (GetUserGeoID.c)
 * Callees:
 *     GetGlobalizationUserModelType @ 0x18001489C (GetGlobalizationUserModelType.c)
 *     GetGeoInfoFromRegionName @ 0x180057AF0 (GetGeoInfoFromRegionName.c)
 *     OpenGlobalizationUserSettingsKey_ForMua @ 0x18005C3F8 (OpenGlobalizationUserSettingsKey_ForMua.c)
 *     QueryRegValue @ 0x1800B6130 (QueryRegValue.c)
 *     GetGeoInfoFromGeoId @ 0x1800DCCF0 (GetGeoInfoFromGeoId.c)
 *     OpenGlobalizationUserSettingsKey_ForSingleUserModel @ 0x180122C08 (OpenGlobalizationUserSettingsKey_ForSingleUserModel.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 GetUserDefaultGeoInfo()
{
  int GlobalizationUserModelType; // eax
  NTSTATUS v1; // eax
  __int64 v2; // rcx
  WCHAR *v3; // rax
  __int64 v4; // r8
  WCHAR *v5; // rax
  __int64 v6; // rcx
  char *v7; // r9
  WCHAR v8; // dx
  WCHAR *v9; // rcx
  NTSTATUS v10; // ebx
  HANDLE v11; // rdi
  __int64 GeoInfoFromRegionName; // rbx
  __int64 v14; // rsi
  NTSTATUS v15; // r9d
  bool v16; // sf
  _WORD *v17; // rdi
  int v18; // eax
  unsigned int v19; // eax
  HANDLE KeyHandle; // [rsp+30h] [rbp-D0h] BYREF
  ULONG ResultLength; // [rsp+38h] [rbp-C8h] BYREF
  HANDLE Handle; // [rsp+40h] [rbp-C0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-B8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+90h] [rbp-70h] BYREF
  int v26; // [rsp+94h] [rbp-6Ch]
  unsigned int v27; // [rsp+98h] [rbp-68h]
  unsigned int v28; // [rsp+9Ch] [rbp-64h]
  WCHAR SourceString[512]; // [rsp+2B0h] [rbp+1B0h] BYREF

  Handle = 0LL;
  KeyHandle = 0LL;
  memset(&ObjectAttributes, 0, 44);
  DestinationString = 0LL;
  GlobalizationUserModelType = GetGlobalizationUserModelType();
  if ( GlobalizationUserModelType == 1 )
  {
    v1 = RtlOpenCurrentUser(0x2000000u, &KeyHandle);
  }
  else
  {
    v18 = GlobalizationUserModelType - 2;
    if ( v18 )
    {
      if ( v18 != 1 )
        return 0LL;
      ResultLength = 0;
      v1 = OpenGlobalizationUserSettingsKey_ForMua(0x2000000u, 0LL, &KeyHandle);
    }
    else
    {
      v1 = OpenGlobalizationUserSettingsKey_ForSingleUserModel(0x2000000u, &KeyHandle);
    }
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
  if ( !v2 )
    goto LABEL_15;
  v4 = v2;
  v5 = &SourceString[512 - v2];
  v6 = 2147483646LL;
  v7 = (char *)((char *)L"Control Panel\\International\\Geo" - (char *)v5);
  do
  {
    if ( !v6 )
      break;
    v8 = *(WCHAR *)((char *)v5 + (_QWORD)v7);
    if ( !v8 )
      break;
    *v5 = v8;
    --v6;
    ++v5;
    --v4;
  }
  while ( v4 );
  v9 = v5 - 1;
  if ( v4 )
    v9 = v5;
  *v9 = 0;
  if ( !v4 )
  {
LABEL_15:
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
  v10 = NtOpenKey(&Handle, 0x20019u, &ObjectAttributes);
  if ( KeyHandle )
    NtClose(KeyHandle);
  if ( v10 >= 0 )
  {
    v11 = Handle;
  }
  else
  {
    v11 = 0LL;
    Handle = 0LL;
  }
  if ( v10 < 0 )
    return 0LL;
  ResultLength = 0;
  GeoInfoFromRegionName = 0LL;
  DestinationString = 0LL;
  v14 = 0LL;
  RtlInitUnicodeString(&DestinationString, L"Name");
  memset_0(KeyValueInformation, 0, 0x214uLL);
  v15 = NtQueryValueKey(v11, &DestinationString, KeyValueFullInformation, KeyValueInformation, 0x214u, &ResultLength);
  if ( v26 != 1 )
    goto LABEL_50;
  v16 = v15 < 0;
  if ( v15 >= 0 )
  {
    if ( ((unsigned __int8)v28 & (unsigned __int8)v26) != 0
      || v28 < 2
      || *(_WORD *)&KeyValueInformation[2 * ((unsigned __int64)v28 >> 1) - 2 + v27] )
    {
      goto LABEL_50;
    }
    v16 = v15 < 0;
  }
  if ( !v16 )
    v15 = 0;
  if ( v15 < 0 || v28 <= 2 )
    goto LABEL_50;
  v17 = &KeyValueInformation[v27];
  GeoInfoFromRegionName = GetGeoInfoFromRegionName(v17);
  if ( *v17 == 88 )
  {
    if ( v17[1] == 88 )
    {
LABEL_49:
      v14 = GeoInfoFromRegionName;
      GeoInfoFromRegionName = 0LL;
      goto LABEL_50;
    }
  }
  else if ( *v17 == 83 && v17[1] == 74 )
  {
    goto LABEL_49;
  }
  if ( !GeoInfoFromRegionName )
  {
LABEL_50:
    KeyHandle = KeyValueInformation;
    if ( (int)QueryRegValue(Handle, 1, 0LL) >= 0 && *((_DWORD *)KeyHandle + 3) > 2u )
    {
      v19 = _wtol((const wchar_t *)((char *)KeyHandle + *((unsigned int *)KeyHandle + 2)));
      GeoInfoFromRegionName = GetGeoInfoFromGeoId(v19);
    }
  }
  if ( Handle )
    NtClose(Handle);
  if ( !GeoInfoFromRegionName )
    return v14;
  return GeoInfoFromRegionName;
}
