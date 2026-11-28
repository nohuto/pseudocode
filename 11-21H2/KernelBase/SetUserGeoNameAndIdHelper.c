/*
 * XREFs of SetUserGeoNameAndIdHelper @ 0x1801101F8
 * Callers:
 *     SetUserGeoID @ 0x180110150 (SetUserGeoID.c)
 *     SetUserGeoName @ 0x180110170 (SetUserGeoName.c)
 * Callees:
 *     NlsConvertIntegerToString @ 0x1800363A4 (NlsConvertIntegerToString.c)
 *     OpenGlobalizationUserSettingsKey @ 0x1800399F0 (OpenGlobalizationUserSettingsKey.c)
 *     NlsStrLenW @ 0x18004A5C8 (NlsStrLenW.c)
 *     SetRegValue @ 0x18007E444 (SetRegValue.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     memset_0 @ 0x1800C606F (memset_0.c)
 *     CheckGroupPolicyEnabled @ 0x180103150 (CheckGroupPolicyEnabled.c)
 */

__int64 __fastcall SetUserGeoNameAndIdHelper(_WORD *Buffer)
{
  unsigned int v2; // ebx
  ULONG v3; // ecx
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
  wchar_t *v14; // r10
  int v15; // eax
  void *v16; // r10
  int v17; // eax
  const WCHAR *v18; // rdx
  HANDLE KeyHandle; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-B8h] BYREF
  ULONG Disposition; // [rsp+50h] [rbp-B0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+58h] [rbp-A8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+88h] [rbp-78h] BYREF
  wchar_t v25[264]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR SourceString[512]; // [rsp+2B0h] [rbp+1B0h] BYREF

  KeyHandle = 0LL;
  v2 = 1;
  memset_0(v25, 0, 0x208uLL);
  if ( (unsigned int)CheckGroupPolicyEnabled(L"PreventGeoIdChange", 1) )
  {
    v3 = 1260;
LABEL_44:
    RtlSetLastWin32Error(v3);
    return 0LL;
  }
  if ( !Buffer )
  {
    v3 = 87;
    goto LABEL_44;
  }
  Handle = 0LL;
  if ( OpenGlobalizationUserSettingsKey(0x2000000u, 0LL, &Handle) < 0 )
  {
LABEL_43:
    v3 = 1359;
    goto LABEL_44;
  }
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
    goto LABEL_41;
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
  if ( !v8 )
  {
LABEL_41:
    if ( Handle )
      NtClose(Handle);
    goto LABEL_43;
  }
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.RootDirectory = Handle;
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  Disposition = 0;
  v13 = NtOpenKey(&KeyHandle, 0x2001Fu, &ObjectAttributes);
  if ( v13 < 0 )
    v13 = NtCreateKey(&KeyHandle, 0x2001Fu, &ObjectAttributes, 0, 0LL, 0, &Disposition);
  if ( Handle )
    NtClose(Handle);
  if ( v13 < 0 )
  {
    KeyHandle = 0LL;
    goto LABEL_43;
  }
  if ( *((_DWORD *)Buffer + 13) == 16 )
  {
    v14 = Buffer + 30;
    if ( Buffer[30] == 88 && Buffer[31] == 88 && Buffer[38] )
    {
      NlsConvertIntegerToString((unsigned __int16)Buffer[38], 0xAu, 3u, v25, 0x104u);
      v14 = v25;
    }
    v15 = NlsStrLenW(v14);
    if ( SetRegValue(KeyHandle, L"Name", v16, 2 * v15 + 2) )
      v2 = 0;
  }
  NlsConvertIntegerToString(*(_DWORD *)Buffer, 0xAu, 0, v25, 0x104u);
  v17 = NlsStrLenW(v25);
  v18 = L"Region";
  if ( *((_DWORD *)Buffer + 13) == 16 )
    v18 = L"Nation";
  if ( SetRegValue(KeyHandle, v18, v25, 2 * v17 + 2) )
    v2 = 0;
  if ( KeyHandle )
  {
    NtClose(KeyHandle);
    KeyHandle = 0LL;
  }
  if ( v2 )
  {
    RtlPublishWnfStateData(WNF_NLS_GEOID_CHANGED, 0LL, Buffer, 4u, 0LL);
    RtlPublishWnfStateData(WNF_GLOB_GLOBALIZATION_PREFERENCES_CHANGED, 0LL, 0LL, 0, 0LL);
  }
  else
  {
    RtlSetLastWin32Error(0x54Fu);
  }
  return v2;
}
