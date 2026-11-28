/*
 * XREFs of GetUserGeoID @ 0x18007B0A0
 * Callers:
 *     <none>
 * Callees:
 *     QueryRegValue @ 0x180039860 (QueryRegValue.c)
 *     OpenGlobalizationUserSettingsKey @ 0x1800399F0 (OpenGlobalizationUserSettingsKey.c)
 *     GetUserDefaultGeoInfo @ 0x18007B12C (GetUserDefaultGeoInfo.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 */

GEOID __stdcall GetUserGeoID(GEOCLASS GeoClass)
{
  GEOID *UserDefaultGeoInfo; // rax
  GEOID v3; // edi
  __int64 v4; // r8
  WCHAR *v5; // rax
  __int64 v6; // r9
  WCHAR *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rax
  char *v10; // r8
  WCHAR v11; // r9
  WCHAR *v12; // rax
  NTSTATUS v13; // esi
  HANDLE Handle; // [rsp+38h] [rbp-D0h] BYREF
  HANDLE KeyHandle; // [rsp+40h] [rbp-C8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-C0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+58h] [rbp-B0h] BYREF
  WCHAR SourceString[512]; // [rsp+88h] [rbp-80h] BYREF
  char v19; // [rsp+488h] [rbp+380h] BYREF

  if ( GeoClass == 16 )
  {
    UserDefaultGeoInfo = (GEOID *)GetUserDefaultGeoInfo();
    if ( UserDefaultGeoInfo && *UserDefaultGeoInfo )
      return *UserDefaultGeoInfo;
    else
      return 39070;
  }
  else if ( GeoClass == 14 )
  {
    KeyHandle = 0LL;
    Handle = 0LL;
    v3 = 39070;
    if ( OpenGlobalizationUserSettingsKey(0x2000000u, 0LL, &Handle) >= 0 )
    {
      SourceString[0] = 0;
      v4 = 512LL;
      v5 = SourceString;
      do
      {
        if ( !*v5 )
          break;
        ++v5;
        --v4;
      }
      while ( v4 );
      v6 = (512 - v4) & -(__int64)(v4 != 0);
      if ( !v4 )
        goto LABEL_28;
      v7 = &SourceString[v6];
      v8 = 512 - v6;
      if ( 512 != v6 )
      {
        v9 = 2147483646LL;
        v10 = (char *)((char *)L"Control Panel\\International\\Geo" - (char *)v7);
        do
        {
          if ( !v9 )
            break;
          v11 = *(WCHAR *)((char *)v7 + (_QWORD)v10);
          if ( !v11 )
            break;
          *v7 = v11;
          --v9;
          ++v7;
          --v8;
        }
        while ( v8 );
      }
      v12 = v7 - 1;
      if ( v8 )
        v12 = v7;
      *v12 = 0;
      if ( v8 )
      {
        RtlInitUnicodeString(&DestinationString, SourceString);
        ObjectAttributes.RootDirectory = Handle;
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = &DestinationString;
        ObjectAttributes.Attributes = 64;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v13 = NtOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
        if ( Handle )
          NtClose(Handle);
        if ( v13 >= 0 )
        {
          Handle = &v19;
          if ( (int)QueryRegValue(KeyHandle, L"Region", &Handle, 0x214u, 1, 0LL) >= 0 && *((_DWORD *)Handle + 3) > 2u )
            v3 = _wtol((const wchar_t *)((char *)Handle + *((unsigned int *)Handle + 2)));
        }
        else
        {
          KeyHandle = 0LL;
        }
      }
      else
      {
LABEL_28:
        if ( Handle )
          NtClose(Handle);
      }
    }
    if ( KeyHandle )
      NtClose(KeyHandle);
    return v3;
  }
  else
  {
    return -1;
  }
}
