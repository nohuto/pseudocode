/*
 * XREFs of OpenRegKey @ 0x18005C0E0
 * Callers:
 *     CreateTransientLocales @ 0x18003CABC (CreateTransientLocales.c)
 *     SetUserGeoNameAndIdHelper @ 0x180056A50 (SetUserGeoNameAndIdHelper.c)
 *     CheckGroupPolicyEnabled @ 0x180056D50 (CheckGroupPolicyEnabled.c)
 *     SetLocaleInfoHelper @ 0x180056F6C (SetLocaleInfoHelper.c)
 *     GetUserGeoID @ 0x1800576F0 (GetUserGeoID.c)
 *     LoadStringByReference @ 0x180058F40 (LoadStringByReference.c)
 *     _OpenMuiStringCache @ 0x180059CC0 (_OpenMuiStringCache.c)
 *     _RefreshCacheForUser @ 0x18005BD50 (_RefreshCacheForUser.c)
 *     GetTwoDigitYearInfo @ 0x18005C95C (GetTwoDigitYearInfo.c)
 *     SetUserOverrideSparse @ 0x180116A7C (SetUserOverrideSparse.c)
 *     SetTwoDigitYearInfo @ 0x180133DF8 (SetTwoDigitYearInfo.c)
 *     Internal_EnumLanguageGroupLocales @ 0x1801343A0 (Internal_EnumLanguageGroupLocales.c)
 * Callees:
 *     OpenGlobalizationUserSettingsKey_ForMua @ 0x18005C3F8 (OpenGlobalizationUserSettingsKey_ForMua.c)
 *     OpenGlobalizationUserSettingsKey_ForSingleUserModel @ 0x180122C08 (OpenGlobalizationUserSettingsKey_ForSingleUserModel.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

NTSTATUS __fastcall OpenRegKey(PHANDLE KeyHandle, char *a2, __int64 a3, ACCESS_MASK a4, char a5)
{
  HANDLE v9; // r9
  __int64 v10; // rdx
  signed __int64 v11; // r8
  WCHAR *v12; // rcx
  WCHAR v13; // ax
  WCHAR *v14; // rax
  __int64 v15; // rcx
  WCHAR *v16; // rax
  __int64 v17; // rbx
  WCHAR *v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rdi
  WCHAR v21; // dx
  WCHAR *v22; // rdx
  NTSTATUS result; // eax
  int v24; // ecx
  NTSTATUS v25; // ebx
  int v26; // ecx
  HANDLE KeyHandlea; // [rsp+40h] [rbp-C0h] BYREF
  int v28; // [rsp+48h] [rbp-B8h]
  ULONG Disposition; // [rsp+4Ch] [rbp-B4h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-B0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+80h] [rbp-80h] BYREF
  WCHAR SourceString[512]; // [rsp+90h] [rbp-70h] BYREF

  KeyHandlea = 0LL;
  Disposition = 0;
  v9 = 0LL;
  memset(&ObjectAttributes, 0, 44);
  DestinationString = 0LL;
  if ( a2 )
  {
    if ( *(_WORD *)a2 )
    {
      v10 = 512LL;
      v11 = a2 - (char *)SourceString;
      v12 = SourceString;
      do
      {
        if ( v10 == -2147483134 )
          break;
        v13 = *(WCHAR *)((char *)v12 + v11);
        if ( !v13 )
          break;
        *v12++ = v13;
        --v10;
      }
      while ( v10 );
      v14 = v12 - 1;
      if ( v10 )
        v14 = v12;
      *v14 = 0;
      if ( !v10 )
        return -1073741823;
      goto LABEL_10;
    }
    result = RtlOpenCurrentUser(0x2000000u, &KeyHandlea);
    if ( result < 0 )
      return result;
  }
  else
  {
    v24 = dword_1803B02A8;
    if ( !dword_1803B02A8 )
    {
      if ( RtlIsMultiSessionSku() )
        v24 = 1;
      else
        v24 = (RtlIsMultiUsersInSessionSku() != 0) + 2;
      dword_1803B02A8 = v24;
    }
    if ( v24 == 1 )
    {
      result = RtlOpenCurrentUser(0x2000000u, &KeyHandlea);
    }
    else
    {
      v26 = v24 - 2;
      if ( v26 )
      {
        if ( v26 != 1 )
          return -1073741595;
        v28 = 0;
        result = OpenGlobalizationUserSettingsKey_ForMua(0x2000000u, 0LL, &KeyHandlea);
      }
      else
      {
        result = OpenGlobalizationUserSettingsKey_ForSingleUserModel(0x2000000u, &KeyHandlea);
      }
    }
    if ( result < 0 )
      return result;
  }
  v9 = KeyHandlea;
  SourceString[0] = 0;
LABEL_10:
  if ( a3 )
  {
    v15 = 512LL;
    v16 = SourceString;
    do
    {
      if ( !*v16 )
        break;
      ++v16;
      --v15;
    }
    while ( v15 );
    if ( !v15 )
      goto LABEL_22;
    v17 = v15;
    v18 = &SourceString[512 - v15];
    v19 = 2147483646LL;
    v20 = a3 - (_QWORD)v18;
    do
    {
      if ( !v19 )
        break;
      v21 = *(WCHAR *)((char *)v18 + v20);
      if ( !v21 )
        break;
      *v18 = v21;
      --v19;
      ++v18;
      --v17;
    }
    while ( v17 );
    v22 = v18 - 1;
    if ( v17 )
      v22 = v18;
    *v22 = 0;
    if ( !v17 )
    {
LABEL_22:
      if ( v9 )
        NtClose(v9);
      return -1073741823;
    }
  }
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.RootDirectory = KeyHandlea;
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v25 = NtOpenKey(KeyHandle, a4, &ObjectAttributes);
  if ( v25 < 0 && (a5 & 2) != 0 )
    v25 = NtCreateKey(KeyHandle, a4, &ObjectAttributes, 0, 0LL, 0, &Disposition);
  if ( KeyHandlea )
    NtClose(KeyHandlea);
  if ( v25 < 0 )
    *KeyHandle = 0LL;
  return v25;
}
