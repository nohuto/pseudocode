/*
 * XREFs of OpenGlobalizationUserSettingsKey_ForSingleUserModel @ 0x180122C08
 * Callers:
 *     InternalLcidToName @ 0x18000BD30 (InternalLcidToName.c)
 *     CheckSpecialLocales @ 0x18000CB10 (CheckSpecialLocales.c)
 *     CompareStringW @ 0x18000EFA0 (CompareStringW.c)
 *     GetSortNode @ 0x18000FE80 (GetSortNode.c)
 *     NlsCheckStaleCache @ 0x180013850 (NlsCheckStaleCache.c)
 *     CompareStringA @ 0x1800148F0 (CompareStringA.c)
 *     GetUserOverrideString @ 0x18003CD10 (GetUserOverrideString.c)
 *     GetStringTypeExW @ 0x18003DD50 (GetStringTypeExW.c)
 *     GetCurrentNlsCache @ 0x18003EC60 (GetCurrentNlsCache.c)
 *     UpdateNlsInfoCache @ 0x1800400D0 (UpdateNlsInfoCache.c)
 *     NlsValidateLocale @ 0x180040680 (NlsValidateLocale.c)
 *     GetUserDefaultGeoInfo @ 0x180057760 (GetUserDefaultGeoInfo.c)
 *     OpenRegKey @ 0x18005C0E0 (OpenRegKey.c)
 *     OpenGlobalizationUserSettingsKey_ForMua @ 0x18005C3F8 (OpenGlobalizationUserSettingsKey_ForMua.c)
 *     OpenRegistryInternationalKey @ 0x18005C6FC (OpenRegistryInternationalKey.c)
 *     GetLocaleInfoHelper @ 0x18005F260 (GetLocaleInfoHelper.c)
 *     OpenGlobalizationUserSettingsKey @ 0x180088000 (OpenGlobalizationUserSettingsKey.c)
 * Callees:
 *     FreeEnvironmentStringsW @ 0x180065A90 (FreeEnvironmentStringsW.c)
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x18010DC08 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     OpenRegistryKey @ 0x180124D30 (OpenRegistryKey.c)
 */

__int64 __fastcall OpenGlobalizationUserSettingsKey_ForSingleUserModel(ACCESS_MASK DesiredAccess, PHANDLE KeyHandle)
{
  NTSTATUS v4; // ebx
  NTSTATUS v5; // eax
  WCHAR *v6; // rdi
  HANDLE v7; // rax
  HANDLE v8; // rax
  _UNICODE_STRING SourceString; // [rsp+38h] [rbp-31h] BYREF
  _UNICODE_STRING v11; // [rsp+48h] [rbp-21h] BYREF
  _UNICODE_STRING ValueName; // [rsp+58h] [rbp-11h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+68h] [rbp-1h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp+Fh] BYREF
  ULONG ResultLength; // [rsp+E0h] [rbp+77h] BYREF
  HANDLE KeyHandlea; // [rsp+E8h] [rbp+7Fh]

  if ( dword_1803B02AC )
  {
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, &word_1803AF9A0);
    memset(&ObjectAttributes.Attributes + 1, 0, 20);
    ObjectAttributes.RootDirectory = 0LL;
    *(_QWORD *)&ObjectAttributes.Length = 48LL;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Attributes = 576;
    return (unsigned int)ZwOpenKey(KeyHandle, DesiredAccess, &ObjectAttributes);
  }
  KeyHandlea = 0LL;
  v11 = 0LL;
  RtlInitUnicodeString(&v11, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\CommonGlobUserSettings\\");
  v4 = OpenRegistryKey(DesiredAccess);
  if ( v4 >= 0 )
  {
    ResultLength = 0;
    ValueName = 0LL;
    RtlInitUnicodeString(&ValueName, L"RedirectedKey");
    v5 = ZwQueryValueKey(KeyHandlea, &ValueName, KeyValuePartialInformation, 0LL, 0, &ResultLength);
    if ( !ResultLength || v5 != -1073741789 && v5 != -2147483643 )
    {
      *(_QWORD *)&DestinationString.Length = 11141120LL;
      DestinationString.Buffer = &word_1803AF9A0;
      if ( v11.Length <= 0xAAu )
      {
        RtlCopyUnicodeString(&DestinationString, &v11);
        dword_1803B02AC = 1;
      }
      v8 = KeyHandlea;
      KeyHandlea = 0LL;
      v4 = 0;
      *KeyHandle = v8;
      goto LABEL_21;
    }
    v6 = (WCHAR *)wil::details::heap_allocator::allocate(ResultLength);
    if ( v6 )
    {
      v4 = ZwQueryValueKey(KeyHandlea, &ValueName, KeyValuePartialInformation, v6, ResultLength, &ResultLength);
      if ( v4 >= 0 )
      {
        if ( *((_DWORD *)v6 + 1) != 1 )
        {
          v7 = KeyHandlea;
          KeyHandlea = 0LL;
LABEL_15:
          *KeyHandle = v7;
          goto LABEL_16;
        }
        SourceString = 0LL;
        RtlInitUnicodeString(&SourceString, v6 + 6);
        v4 = OpenRegistryKey(DesiredAccess);
        if ( v4 >= 0 )
        {
          *(_QWORD *)&DestinationString.Length = 11141120LL;
          DestinationString.Buffer = &word_1803AF9A0;
          if ( SourceString.Length <= 0xAAu )
          {
            RtlCopyUnicodeString(&DestinationString, &SourceString);
            dword_1803B02AC = 1;
          }
          v7 = 0LL;
          goto LABEL_15;
        }
      }
LABEL_16:
      FreeEnvironmentStringsW(v6);
      goto LABEL_21;
    }
    v4 = -1073741801;
  }
LABEL_21:
  if ( KeyHandlea )
    ZwClose(KeyHandlea);
  return (unsigned int)v4;
}
