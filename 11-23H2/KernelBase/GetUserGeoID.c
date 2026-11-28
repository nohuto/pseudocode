/*
 * XREFs of GetUserGeoID @ 0x18001EB40
 * Callers:
 *     <none>
 * Callees:
 *     GetUserDefaultGeoInfo @ 0x18001EBC8 (GetUserDefaultGeoInfo.c)
 *     QueryRegValue @ 0x1800405DC (QueryRegValue.c)
 *     GetGlobalizationUserModelType @ 0x18007601C (GetGlobalizationUserModelType.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     OpenGlobalizationUserSettingsKey_ForMua @ 0x180144648 (OpenGlobalizationUserSettingsKey_ForMua.c)
 *     OpenGlobalizationUserSettingsKey_ForSingleUserModel @ 0x180144988 (OpenGlobalizationUserSettingsKey_ForSingleUserModel.c)
 */

GEOID __stdcall GetUserGeoID(GEOCLASS GeoClass)
{
  GEOID *UserDefaultGeoInfo; // rax
  GEOID v2; // edi
  int v4; // eax
  int v5; // eax
  NTSTATUS v6; // eax
  __int64 v7; // r8
  WCHAR *v8; // rax
  __int64 v9; // r9
  WCHAR *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rax
  char *v13; // r8
  WCHAR v14; // r9
  WCHAR *v15; // rax
  NTSTATUS v16; // esi
  HANDLE v17; // rcx
  HANDLE KeyHandle; // [rsp+38h] [rbp-D0h] BYREF
  HANDLE Handle; // [rsp+40h] [rbp-C8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-B8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-A8h] BYREF
  WCHAR SourceString[512]; // [rsp+98h] [rbp-70h] BYREF
  char v23; // [rsp+498h] [rbp+390h] BYREF

  if ( GeoClass != 16 )
  {
    if ( GeoClass != 14 )
      return -1;
    v2 = 39070;
    Handle = 0LL;
    KeyHandle = 0LL;
    v4 = GetGlobalizationUserModelType() - 1;
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( v5 )
      {
        if ( v5 != 1 )
          goto LABEL_38;
        v6 = OpenGlobalizationUserSettingsKey_ForMua(0x2000000u, 0LL, &KeyHandle);
      }
      else
      {
        v6 = OpenGlobalizationUserSettingsKey_ForSingleUserModel(0x2000000u, &KeyHandle);
      }
    }
    else
    {
      v6 = RtlOpenCurrentUser(0x2000000u, &KeyHandle);
    }
    if ( v6 >= 0 )
    {
      SourceString[0] = 0;
      v7 = 512LL;
      v8 = SourceString;
      do
      {
        if ( !*v8 )
          break;
        ++v8;
        --v7;
      }
      while ( v7 );
      v9 = (512 - v7) & -(__int64)(v7 != 0);
      if ( !v7 )
        goto LABEL_36;
      v10 = &SourceString[v9];
      v11 = 512 - v9;
      if ( 512 != v9 )
      {
        v12 = 2147483646LL;
        v13 = (char *)((char *)L"Control Panel\\International\\Geo" - (char *)v10);
        do
        {
          if ( !v12 )
            break;
          v14 = *(WCHAR *)((char *)v10 + (_QWORD)v13);
          if ( !v14 )
            break;
          *v10 = v14;
          --v12;
          ++v10;
          --v11;
        }
        while ( v11 );
      }
      v15 = v10 - 1;
      if ( v11 )
        v15 = v10;
      *v15 = 0;
      if ( v11 )
      {
        RtlInitUnicodeString(&DestinationString, SourceString);
        ObjectAttributes.RootDirectory = KeyHandle;
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = &DestinationString;
        ObjectAttributes.Attributes = 64;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v16 = NtOpenKey(&Handle, 0x20019u, &ObjectAttributes);
        if ( KeyHandle )
          NtClose(KeyHandle);
        v17 = Handle;
        if ( v16 < 0 )
          v17 = 0LL;
        Handle = v17;
        if ( v16 < 0 )
          goto LABEL_39;
        KeyHandle = &v23;
        if ( (int)QueryRegValue(v17, 1, 0LL) >= 0 && *((_DWORD *)KeyHandle + 3) > 2u )
          v2 = _wtol((const wchar_t *)((char *)KeyHandle + *((unsigned int *)KeyHandle + 2)));
      }
      else
      {
LABEL_36:
        if ( KeyHandle )
          NtClose(KeyHandle);
      }
    }
LABEL_38:
    v17 = Handle;
LABEL_39:
    if ( v17 )
      NtClose(v17);
    return v2;
  }
  UserDefaultGeoInfo = (GEOID *)GetUserDefaultGeoInfo();
  if ( UserDefaultGeoInfo )
  {
    v2 = 39070;
    if ( *UserDefaultGeoInfo )
      return *UserDefaultGeoInfo;
    return v2;
  }
  return 39070;
}
