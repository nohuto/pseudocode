/*
 * XREFs of OpenRegKeyForUser @ 0x180032650
 * Callers:
 *     _OpenMuiStringCache @ 0x18003FCA0 (_OpenMuiStringCache.c)
 *     GetTwoDigitYearInfo @ 0x18007943C (GetTwoDigitYearInfo.c)
 *     _RefreshCacheForUser @ 0x18007F384 (_RefreshCacheForUser.c)
 *     OpenRegKey @ 0x180089D40 (OpenRegKey.c)
 *     SetLocaleInfoHelper @ 0x180137E88 (SetLocaleInfoHelper.c)
 *     SetUserOverrideSparse @ 0x1801394C8 (SetUserOverrideSparse.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180022D30 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     GetGlobalizationUserModelType @ 0x18007601C (GetGlobalizationUserModelType.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     OpenGlobalizationUserSettingsKey_ForMua @ 0x180144648 (OpenGlobalizationUserSettingsKey_ForMua.c)
 *     OpenGlobalizationUserSettingsKey_ForSingleUserModel @ 0x180144988 (OpenGlobalizationUserSettingsKey_ForSingleUserModel.c)
 */

NTSTATUS __fastcall OpenRegKeyForUser(PHANDLE KeyHandle, char *a2, __int64 a3, ACCESS_MASK a4, char a5)
{
  int GlobalizationUserModelType; // eax
  NTSTATUS result; // eax
  __int64 v10; // rcx
  WCHAR *v11; // rax
  WCHAR *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rbx
  WCHAR v15; // r8
  NTSTATUS v16; // ebx
  int v17; // eax
  HANDLE KeyHandlea; // [rsp+40h] [rbp-C0h] BYREF
  ULONG Disposition; // [rsp+48h] [rbp-B8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-B0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+80h] [rbp-80h] BYREF
  WCHAR SourceString[512]; // [rsp+90h] [rbp-70h] BYREF

  KeyHandlea = 0LL;
  if ( a2 )
  {
    if ( *(_WORD *)a2 )
    {
      if ( (int)StringCchCopyW((char *)SourceString, 512LL, a2) < 0 )
        return -1073741823;
      goto LABEL_6;
    }
    result = RtlOpenCurrentUser(0x2000000u, &KeyHandlea);
    if ( result < 0 )
      return result;
LABEL_5:
    SourceString[0] = 0;
LABEL_6:
    if ( a3 )
    {
      v10 = 512LL;
      v11 = SourceString;
      while ( *v11 )
      {
        ++v11;
        if ( !--v10 )
        {
LABEL_36:
          if ( KeyHandlea )
            NtClose(KeyHandlea);
          return -1073741823;
        }
      }
      v12 = &SourceString[512 - v10];
      v13 = 2147483646LL;
      v14 = a3 - (_QWORD)v12;
      while ( v13 )
      {
        v15 = *(WCHAR *)((char *)v12 + v14);
        if ( !v15 )
          break;
        *v12 = v15;
        --v13;
        ++v12;
        if ( !--v10 )
        {
          *(v12 - 1) = 0;
          goto LABEL_36;
        }
      }
      *v12 = 0;
    }
    RtlInitUnicodeString(&DestinationString, SourceString);
    ObjectAttributes.RootDirectory = KeyHandlea;
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Attributes = 64;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    Disposition = 0;
    v16 = NtOpenKey(KeyHandle, a4, &ObjectAttributes);
    if ( v16 < 0 && (a5 & 2) != 0 )
      v16 = NtCreateKey(KeyHandle, a4, &ObjectAttributes, 0, 0LL, 0, &Disposition);
    if ( KeyHandlea )
      NtClose(KeyHandlea);
    if ( v16 < 0 )
      *KeyHandle = 0LL;
    return v16;
  }
  GlobalizationUserModelType = GetGlobalizationUserModelType();
  if ( GlobalizationUserModelType == 1 )
  {
    result = RtlOpenCurrentUser(0x2000000u, &KeyHandlea);
  }
  else
  {
    v17 = GlobalizationUserModelType - 2;
    if ( v17 )
    {
      if ( v17 != 1 )
        return -1073741595;
      result = OpenGlobalizationUserSettingsKey_ForMua(0x2000000u, 0LL, &KeyHandlea);
    }
    else
    {
      result = OpenGlobalizationUserSettingsKey_ForSingleUserModel(0x2000000u, &KeyHandlea);
    }
  }
  if ( result >= 0 )
    goto LABEL_5;
  return result;
}
