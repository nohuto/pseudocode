/*
 * XREFs of OpenGlobalizationUserSettingsKey_ForMua @ 0x180144648
 * Callers:
 *     GetUserGeoID @ 0x18001EB40 (GetUserGeoID.c)
 *     GetUserDefaultGeoInfo @ 0x18001EBC8 (GetUserDefaultGeoInfo.c)
 *     OpenRegKeyForUser @ 0x180032650 (OpenRegKeyForUser.c)
 *     CreateTransientLocales @ 0x180040D78 (CreateTransientLocales.c)
 *     OpenRegistryInternationalKey @ 0x18005CF74 (OpenRegistryInternationalKey.c)
 *     OpenGlobalizationUserSettingsKey @ 0x180075FC0 (OpenGlobalizationUserSettingsKey.c)
 *     CheckGroupPolicyEnabled @ 0x180135C10 (CheckGroupPolicyEnabled.c)
 *     SetTwoDigitYearInfo @ 0x180138D08 (SetTwoDigitYearInfo.c)
 *     SetUserGeoNameAndIdHelper @ 0x180142E38 (SetUserGeoNameAndIdHelper.c)
 *     QueryGlobalizationUserSettingsStatus @ 0x180144C90 (QueryGlobalizationUserSettingsStatus.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     OpenGlobalizationUserSettingsKey_ForSingleUserModel @ 0x180144988 (OpenGlobalizationUserSettingsKey_ForSingleUserModel.c)
 */

__int64 __fastcall OpenGlobalizationUserSettingsKey_ForMua(
        ACCESS_MASK DesiredAccess,
        PSID Sid,
        PHANDLE KeyHandle,
        _DWORD *a4)
{
  NTSTATUS PersistedStateLocation; // ebx
  PSID *Heap; // rsi
  int v6; // r15d
  PSID v9; // rdi
  PUCHAR v11; // rax
  USHORT v12; // bx
  WCHAR *v13; // rax
  WCHAR *v14; // rdi
  ULONG ResultLength; // [rsp+40h] [rbp-C0h] BYREF
  _UNICODE_STRING Destination; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE KeyHandlea; // [rsp+58h] [rbp-A8h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+60h] [rbp-A0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-90h] BYREF
  WCHAR TargetPath[264]; // [rsp+A0h] [rbp-60h] BYREF

  PersistedStateLocation = 0;
  Heap = 0LL;
  v6 = 0;
  v9 = Sid;
  if ( !Sid )
  {
    Heap = (PSID *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x54uLL);
    if ( !Heap )
      return (unsigned int)-1073741801;
    PersistedStateLocation = ZwQueryInformationToken(
                               (HANDLE)0xFFFFFFFFFFFFFFFALL,
                               TokenUser,
                               Heap,
                               0x54u,
                               &ResultLength);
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
            v13 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v12);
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
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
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
    v9 = *Heap;
  }
  v11 = RtlSubAuthorityCountSid(v9);
  if ( *v11 >= 2u && (*v11 != 5 || *RtlSubAuthoritySid(v9, 0) != 21 || *RtlSubAuthoritySid(v9, 4u) != 503) )
    goto LABEL_9;
  *a4 = 0;
LABEL_26:
  PersistedStateLocation = OpenGlobalizationUserSettingsKey_ForSingleUserModel(DesiredAccess, KeyHandle);
LABEL_27:
  if ( Heap )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  return (unsigned int)PersistedStateLocation;
}
