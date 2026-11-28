/*
 * XREFs of OpenGlobalizationUserSettingsKey_ForSingleUserModel @ 0x180144988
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
 *     OpenGlobalizationUserSettingsKey_ForMua @ 0x180144648 (OpenGlobalizationUserSettingsKey_ForMua.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall OpenGlobalizationUserSettingsKey_ForSingleUserModel(ACCESS_MASK DesiredAccess, PHANDLE KeyHandle)
{
  NTSTATUS v4; // ebx
  NTSTATUS v5; // eax
  WCHAR *Heap; // rsi
  HANDLE v7; // rax
  HANDLE v8; // rax
  HANDLE v10; // [rsp+30h] [rbp-39h] BYREF
  _UNICODE_STRING SourceString; // [rsp+38h] [rbp-31h] BYREF
  _UNICODE_STRING v12; // [rsp+48h] [rbp-21h] BYREF
  _UNICODE_STRING v13; // [rsp+58h] [rbp-11h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+68h] [rbp-1h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp+Fh] BYREF
  ULONG ResultLength; // [rsp+E0h] [rbp+77h] BYREF
  HANDLE KeyHandlea; // [rsp+E8h] [rbp+7Fh] BYREF

  if ( dword_180379FCC )
  {
    RtlInitUnicodeString(&DestinationString, &word_18037A2A0);
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = 576;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    return (unsigned int)ZwOpenKey(KeyHandle, DesiredAccess, &ObjectAttributes);
  }
  KeyHandlea = 0LL;
  RtlInitUnicodeString(&v13, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\CommonGlobUserSettings\\");
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &v13;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 576;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v4 = ZwOpenKey(&KeyHandlea, DesiredAccess, &ObjectAttributes);
  if ( v4 >= 0 )
  {
    ResultLength = 0;
    RtlInitUnicodeString(&DestinationString, L"RedirectedKey");
    v5 = ZwQueryValueKey(KeyHandlea, &DestinationString, KeyValuePartialInformation, 0LL, 0, &ResultLength);
    if ( !ResultLength || v5 != -1073741789 && v5 != -2147483643 )
    {
      *(_QWORD *)&v12.Length = 11141120LL;
      v12.Buffer = &word_18037A2A0;
      if ( v13.Length <= 0xAAu )
      {
        RtlCopyUnicodeString(&v12, &v13);
        dword_180379FCC = 1;
      }
      v8 = KeyHandlea;
      KeyHandlea = 0LL;
      v4 = 0;
      *KeyHandle = v8;
      goto LABEL_21;
    }
    Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, ResultLength);
    if ( Heap )
    {
      v4 = ZwQueryValueKey(
             KeyHandlea,
             &DestinationString,
             KeyValuePartialInformation,
             Heap,
             ResultLength,
             &ResultLength);
      if ( v4 >= 0 )
      {
        if ( *((_DWORD *)Heap + 1) != 1 )
        {
          v7 = KeyHandlea;
          KeyHandlea = 0LL;
LABEL_15:
          *KeyHandle = v7;
          goto LABEL_16;
        }
        RtlInitUnicodeString(&SourceString, Heap + 6);
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.ObjectName = &SourceString;
        ObjectAttributes.Length = 48;
        ObjectAttributes.Attributes = 576;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v4 = ZwOpenKey(&v10, DesiredAccess, &ObjectAttributes);
        if ( v4 >= 0 )
        {
          *(_QWORD *)&v12.Length = 11141120LL;
          v12.Buffer = &word_18037A2A0;
          if ( SourceString.Length <= 0xAAu )
          {
            RtlCopyUnicodeString(&v12, &SourceString);
            dword_180379FCC = 1;
          }
          v7 = v10;
          goto LABEL_15;
        }
      }
LABEL_16:
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
      goto LABEL_21;
    }
    v4 = -1073741801;
  }
LABEL_21:
  if ( KeyHandlea )
    ZwClose(KeyHandlea);
  return (unsigned int)v4;
}
