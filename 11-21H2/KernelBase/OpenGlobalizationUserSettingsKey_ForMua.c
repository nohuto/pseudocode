/*
 * XREFs of OpenGlobalizationUserSettingsKey_ForMua @ 0x1801118E8
 * Callers:
 *     OpenGlobalizationUserSettingsKey @ 0x1800399F0 (OpenGlobalizationUserSettingsKey.c)
 *     QueryGlobalizationUserSettingsStatus @ 0x180111F20 (QueryGlobalizationUserSettingsStatus.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     OpenGlobalizationUserSettingsKey_ForSingleUserModel @ 0x180111C20 (OpenGlobalizationUserSettingsKey_ForSingleUserModel.c)
 */

__int64 __fastcall OpenGlobalizationUserSettingsKey_ForMua(
        ACCESS_MASK DesiredAccess,
        PSID Sid,
        PHANDLE KeyHandle,
        _DWORD *a4)
{
  PSID *Heap; // rsi
  PSID v7; // rbx
  NTSTATUS PersistedStateLocation; // ebx
  PUCHAR v10; // rax
  int v11; // edi
  USHORT v12; // bx
  WCHAR *v13; // rax
  WCHAR *v14; // r15
  ULONG ResultLength; // [rsp+40h] [rbp-C0h] BYREF
  _UNICODE_STRING Destination; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE KeyHandlea; // [rsp+58h] [rbp-A8h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+60h] [rbp-A0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-90h] BYREF
  WCHAR TargetPath[264]; // [rsp+A0h] [rbp-60h] BYREF

  Heap = 0LL;
  v7 = Sid;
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
LABEL_26:
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
      return (unsigned int)PersistedStateLocation;
    }
    v7 = *Heap;
  }
  v10 = RtlSubAuthorityCountSid(v7);
  if ( *v10 < 2u || *v10 == 5 && *RtlSubAuthoritySid(v7, 0) == 21 && *RtlSubAuthoritySid(v7, 4u) == 503 )
  {
    *a4 = 0;
LABEL_24:
    PersistedStateLocation = OpenGlobalizationUserSettingsKey_ForSingleUserModel(DesiredAccess, KeyHandle);
    goto LABEL_25;
  }
  PersistedStateLocation = RtlConvertSidToUnicodeString(&UnicodeString, v7, 1u);
  if ( PersistedStateLocation >= 0 )
  {
    ResultLength = 0;
    v11 = 0;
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
                v11 = 1;
                *a4 = 1;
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
    if ( v11 )
      goto LABEL_24;
  }
LABEL_25:
  if ( Heap )
    goto LABEL_26;
  return (unsigned int)PersistedStateLocation;
}
