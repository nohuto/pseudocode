/*
 * XREFs of OpenRegistryInternationalKey @ 0x18005CF74
 * Callers:
 *     GetUserOverrideString @ 0x180039FF0 (GetUserOverrideString.c)
 *     GetUserOverrideWord @ 0x18003B220 (GetUserOverrideWord.c)
 *     OpenRegistryInternationalKeyWrapper @ 0x18005CAFC (OpenRegistryInternationalKeyWrapper.c)
 *     DeleteCurrentUserRegValue @ 0x180136444 (DeleteCurrentUserRegValue.c)
 *     NlsClearUserOverrides @ 0x1801372E0 (NlsClearUserOverrides.c)
 *     NlsSetSingleOverride @ 0x18013754C (NlsSetSingleOverride.c)
 *     SetCurrentUserRegValue @ 0x180137E00 (SetCurrentUserRegValue.c)
 * Callees:
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 *     GetGlobalizationUserModelType @ 0x18007601C (GetGlobalizationUserModelType.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     OpenGlobalizationUserSettingsKey_ForMua @ 0x180144648 (OpenGlobalizationUserSettingsKey_ForMua.c)
 *     OpenGlobalizationUserSettingsKey_ForSingleUserModel @ 0x180144988 (OpenGlobalizationUserSettingsKey_ForSingleUserModel.c)
 */

__int64 __fastcall OpenRegistryInternationalKey(PHANDLE KeyHandle, ACCESS_MASK DesiredAccess)
{
  int GlobalizationUserModelType; // eax
  NTSTATUS v5; // eax
  __int64 v6; // r8
  WCHAR *v7; // rax
  __int64 v8; // r9
  WCHAR *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rax
  char *v12; // r8
  WCHAR v13; // r9
  WCHAR *v14; // rax
  NTSTATUS v15; // ebx
  HANDLE KeyHandlea; // [rsp+40h] [rbp-C0h] BYREF
  ULONG Disposition; // [rsp+48h] [rbp-B8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-B0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+80h] [rbp-80h] BYREF
  WCHAR SourceString[512]; // [rsp+90h] [rbp-70h] BYREF

  if ( *KeyHandle )
    return 1LL;
  KeyHandlea = 0LL;
  GlobalizationUserModelType = GetGlobalizationUserModelType();
  switch ( GlobalizationUserModelType )
  {
    case 1:
      v5 = RtlOpenCurrentUser(0x2000000u, &KeyHandlea);
      break;
    case 2:
      v5 = OpenGlobalizationUserSettingsKey_ForSingleUserModel(0x2000000u, &KeyHandlea);
      break;
    case 3:
      v5 = OpenGlobalizationUserSettingsKey_ForMua(0x2000000u, 0LL, &KeyHandlea);
      break;
    default:
      goto LABEL_24;
  }
  if ( v5 >= 0 )
  {
    SourceString[0] = 0;
    v6 = 512LL;
    v7 = SourceString;
    do
    {
      if ( !*v7 )
        break;
      ++v7;
      --v6;
    }
    while ( v6 );
    v8 = (512 - v6) & -(__int64)(v6 != 0);
    if ( !v6 )
      goto LABEL_29;
    v9 = &SourceString[v8];
    v10 = 512 - v8;
    if ( 512 != v8 )
    {
      v11 = 2147483646LL;
      v12 = (char *)((char *)L"Control Panel\\International" - (char *)v9);
      do
      {
        if ( !v11 )
          break;
        v13 = *(WCHAR *)((char *)v9 + (_QWORD)v12);
        if ( !v13 )
          break;
        *v9 = v13;
        --v11;
        ++v9;
        --v10;
      }
      while ( v10 );
    }
    v14 = v9 - 1;
    if ( v10 )
      v14 = v9;
    *v14 = 0;
    if ( v10 )
    {
      RtlInitUnicodeString(&DestinationString, SourceString);
      ObjectAttributes.RootDirectory = KeyHandlea;
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.Attributes = 64;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      Disposition = 0;
      v15 = NtOpenKey(KeyHandle, DesiredAccess, &ObjectAttributes);
      if ( v15 < 0 )
        v15 = NtCreateKey(KeyHandle, DesiredAccess, &ObjectAttributes, 0, 0LL, 0, &Disposition);
      if ( KeyHandlea )
        NtClose(KeyHandlea);
      if ( v15 >= 0 )
        return 1LL;
      *KeyHandle = 0LL;
    }
    else
    {
LABEL_29:
      if ( KeyHandlea )
        NtClose(KeyHandlea);
    }
  }
LABEL_24:
  SetLastError_0(0x3F1u);
  return 0LL;
}
