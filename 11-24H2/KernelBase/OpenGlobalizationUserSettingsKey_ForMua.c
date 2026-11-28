/*
 * XREFs of OpenGlobalizationUserSettingsKey_ForMua @ 0x18005C3F8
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
 *     OpenRegistryInternationalKey @ 0x18005C6FC (OpenRegistryInternationalKey.c)
 *     GetLocaleInfoHelper @ 0x18005F260 (GetLocaleInfoHelper.c)
 *     OpenGlobalizationUserSettingsKey @ 0x180088000 (OpenGlobalizationUserSettingsKey.c)
 *     QueryGlobalizationUserSettingsStatus @ 0x180138C60 (QueryGlobalizationUserSettingsStatus.c)
 * Callees:
 *     FreeEnvironmentStringsW @ 0x180065A90 (FreeEnvironmentStringsW.c)
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x18010DC08 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     OpenGlobalizationUserSettingsKey_ForSingleUserModel @ 0x180122C08 (OpenGlobalizationUserSettingsKey_ForSingleUserModel.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall OpenGlobalizationUserSettingsKey_ForMua(
        ACCESS_MASK DesiredAccess,
        PSID Sid,
        PHANDLE KeyHandle,
        _DWORD *a4)
{
  NTSTATUS PersistedStateLocation; // ebx
  PSID *v5; // rdi
  int v6; // r15d
  PSID v9; // rsi
  PUCHAR v11; // rax
  USHORT v12; // bx
  WCHAR *v13; // rax
  WCHAR *v14; // rsi
  ULONG ResultLength; // [rsp+40h] [rbp-C0h] BYREF
  _UNICODE_STRING Destination; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE KeyHandlea; // [rsp+58h] [rbp-A8h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+60h] [rbp-A0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-90h] BYREF
  WCHAR TargetPath[264]; // [rsp+A0h] [rbp-60h] BYREF

  PersistedStateLocation = 0;
  v5 = 0LL;
  v6 = 0;
  v9 = Sid;
  UnicodeString = 0LL;
  memset(&ObjectAttributes, 0, 44);
  if ( !Sid )
  {
    v5 = (PSID *)wil::details::heap_allocator::allocate(0x54uLL);
    if ( !v5 )
      return (unsigned int)-1073741801;
    ResultLength = 0;
    PersistedStateLocation = ZwQueryInformationToken((HANDLE)0xFFFFFFFFFFFFFFFALL, TokenUser, v5, 0x54u, &ResultLength);
    if ( PersistedStateLocation < 0 )
    {
LABEL_9:
      if ( PersistedStateLocation >= 0 )
      {
        PersistedStateLocation = RtlConvertSidToUnicodeString(&UnicodeString, v9, 1u);
        if ( PersistedStateLocation >= 0 )
        {
          ResultLength = 0;
          PersistedStateLocation = RtlGetPersistedStateLocation(
                                     L"GlobalizationUserSettings",
                                     L"TargetNtPath",
                                     L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Control\\International",
                                     LocationTypeRegistry,
                                     TargetPath,
                                     0x208u,
                                     &ResultLength);
          if ( PersistedStateLocation >= 0 )
          {
            v12 = ResultLength + UnicodeString.Length + 4;
            v13 = (WCHAR *)wil::details::heap_allocator::allocate(v12);
            v14 = v13;
            if ( v13 )
            {
              *(_QWORD *)&Destination.Length = 0LL;
              Destination.MaximumLength = v12;
              Destination.Buffer = v13;
              PersistedStateLocation = RtlAppendUnicodeToString(&Destination, TargetPath);
              if ( PersistedStateLocation >= 0 )
              {
                PersistedStateLocation = RtlAppendUnicodeToString(&Destination, L"\\");
                if ( PersistedStateLocation >= 0 )
                {
                  PersistedStateLocation = RtlAppendUnicodeStringToString(&Destination, &UnicodeString);
                  if ( PersistedStateLocation >= 0 )
                  {
                    ObjectAttributes.RootDirectory = 0LL;
                    KeyHandlea = 0LL;
                    ObjectAttributes.ObjectName = &Destination;
                    ObjectAttributes.Length = 48;
                    ObjectAttributes.Attributes = 576;
                    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
                    if ( ZwOpenKey(&KeyHandlea, 0x20019u, &ObjectAttributes) < 0 )
                    {
                      *a4 = 1;
                      v6 = 1;
                    }
                    else
                    {
                      ZwClose(KeyHandlea);
                      *a4 = 2;
                      PersistedStateLocation = ZwOpenKey(KeyHandle, DesiredAccess, &ObjectAttributes);
                    }
                  }
                }
              }
              FreeEnvironmentStringsW(v14);
            }
            else
            {
              PersistedStateLocation = -1073741801;
            }
          }
          RtlFreeUnicodeString(&UnicodeString);
        }
      }
      if ( !v6 )
        goto LABEL_27;
      goto LABEL_26;
    }
    v9 = *v5;
  }
  v11 = RtlSubAuthorityCountSid(v9);
  if ( *v11 >= 2u && (*v11 != 5 || *RtlSubAuthoritySid(v9, 0) != 21 || *RtlSubAuthoritySid(v9, 4u) != 503) )
    goto LABEL_9;
  *a4 = 0;
LABEL_26:
  PersistedStateLocation = OpenGlobalizationUserSettingsKey_ForSingleUserModel(DesiredAccess, KeyHandle);
LABEL_27:
  if ( v5 )
    FreeEnvironmentStringsW((LPWCH)v5);
  return (unsigned int)PersistedStateLocation;
}
