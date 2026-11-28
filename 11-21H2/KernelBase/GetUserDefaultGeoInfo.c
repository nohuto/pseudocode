/*
 * XREFs of GetUserDefaultGeoInfo @ 0x18007B12C
 * Callers:
 *     GetUserGeoID @ 0x18007B0A0 (GetUserGeoID.c)
 *     GetUserDefaultGeoName @ 0x180110060 (GetUserDefaultGeoName.c)
 * Callees:
 *     GetGeoInfoFromRegionName @ 0x180036E68 (GetGeoInfoFromRegionName.c)
 *     QueryRegValue @ 0x180039860 (QueryRegValue.c)
 *     OpenGlobalizationUserSettingsKey @ 0x1800399F0 (OpenGlobalizationUserSettingsKey.c)
 *     GetGeoInfoFromGeoId @ 0x1800740B0 (GetGeoInfoFromGeoId.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 */

_DWORD *GetUserDefaultGeoInfo()
{
  __int64 v0; // r8
  WCHAR *v1; // rax
  __int64 v2; // r9
  WCHAR *v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rax
  char *v6; // r8
  WCHAR v7; // r9
  WCHAR *v8; // rax
  NTSTATUS v9; // ebx
  _DWORD *GeoInfoFromGeoId; // rbx
  __int64 v11; // rdi
  const WCHAR *v12; // rdi
  __int64 GeoInfoFromRegionName; // rax
  int v15; // eax
  HANDLE Handle; // [rsp+38h] [rbp-D0h] BYREF
  HANDLE KeyHandle; // [rsp+40h] [rbp-C8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-C0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v20[544]; // [rsp+88h] [rbp-80h] BYREF
  WCHAR SourceString[512]; // [rsp+2A8h] [rbp+1A0h] BYREF

  KeyHandle = 0LL;
  Handle = 0LL;
  if ( OpenGlobalizationUserSettingsKey(0x2000000u, 0LL, &Handle) < 0 )
    return 0LL;
  SourceString[0] = 0;
  v0 = 512LL;
  v1 = SourceString;
  do
  {
    if ( !*v1 )
      break;
    ++v1;
    --v0;
  }
  while ( v0 );
  v2 = (512 - v0) & -(__int64)(v0 != 0);
  if ( !v0 )
    goto LABEL_35;
  v3 = &SourceString[v2];
  v4 = 512 - v2;
  if ( 512 != v2 )
  {
    v5 = 2147483646LL;
    v6 = (char *)((char *)L"Control Panel\\International\\Geo" - (char *)v3);
    do
    {
      if ( !v5 )
        break;
      v7 = *(WCHAR *)((char *)v3 + (_QWORD)v6);
      if ( !v7 )
        break;
      *v3 = v7;
      --v5;
      ++v3;
      --v4;
    }
    while ( v4 );
  }
  v8 = v3 - 1;
  if ( v4 )
    v8 = v3;
  *v8 = 0;
  if ( !v4 )
  {
LABEL_35:
    if ( Handle )
      NtClose(Handle);
    return 0LL;
  }
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.RootDirectory = Handle;
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v9 = NtOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
  if ( Handle )
    NtClose(Handle);
  if ( v9 < 0 )
    return 0LL;
  Handle = v20;
  GeoInfoFromGeoId = 0LL;
  v11 = 0LL;
  if ( (int)QueryRegValue(KeyHandle, L"Name", &Handle, 0x214u, 1, 0LL) < 0 || *((_DWORD *)Handle + 3) <= 2u )
    goto LABEL_32;
  v12 = (const WCHAR *)((char *)Handle + *((unsigned int *)Handle + 2));
  GeoInfoFromRegionName = GetGeoInfoFromRegionName(v12);
  GeoInfoFromGeoId = (_DWORD *)GeoInfoFromRegionName;
  if ( *v12 == 88 )
  {
    if ( v12[1] == 88 )
    {
LABEL_31:
      v11 = GeoInfoFromRegionName;
      GeoInfoFromGeoId = 0LL;
      goto LABEL_32;
    }
  }
  else if ( *v12 == 83 && v12[1] == 74 )
  {
    goto LABEL_31;
  }
  v11 = 0LL;
  if ( !GeoInfoFromRegionName )
  {
LABEL_32:
    Handle = v20;
    if ( (int)QueryRegValue(KeyHandle, L"Nation", &Handle, 0x214u, 1, 0LL) >= 0 && *((_DWORD *)Handle + 3) > 2u )
    {
      v15 = _wtol((const wchar_t *)((char *)Handle + *((unsigned int *)Handle + 2)));
      GeoInfoFromGeoId = GetGeoInfoFromGeoId(v15);
    }
  }
  if ( KeyHandle )
    NtClose(KeyHandle);
  if ( !GeoInfoFromGeoId )
    return (_DWORD *)v11;
  return GeoInfoFromGeoId;
}
