/*
 * XREFs of sub_18014C098 @ 0x18014C098
 * Callers:
 *     GetUserGeoID @ 0x18001EB40 (GetUserGeoID.c)
 *     sub_18001EBC8 @ 0x18001EBC8 (sub_18001EBC8.c)
 *     sub_180032650 @ 0x180032650 (sub_180032650.c)
 *     sub_180040E88 @ 0x180040E88 (sub_180040E88.c)
 *     sub_18005D084 @ 0x18005D084 (sub_18005D084.c)
 *     OpenGlobalizationUserSettingsKey @ 0x1800760D0 (OpenGlobalizationUserSettingsKey.c)
 *     CheckGroupPolicyEnabled @ 0x18013D320 (CheckGroupPolicyEnabled.c)
 *     sub_180140418 @ 0x180140418 (sub_180140418.c)
 *     sub_18014A548 @ 0x18014A548 (sub_18014A548.c)
 *     sub_18014BD58 @ 0x18014BD58 (sub_18014BD58.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18014C098(ACCESS_MASK DesiredAccess, PHANDLE KeyHandle)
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

  if ( dword_18038500C )
  {
    RtlInitUnicodeString(&DestinationString, &word_1803852E0);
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
      v12.Buffer = &word_1803852E0;
      if ( v13.Length <= 0xAAu )
      {
        RtlCopyUnicodeString(&v12, &v13);
        dword_18038500C = 1;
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
          v12.Buffer = &word_1803852E0;
          if ( SourceString.Length <= 0xAAu )
          {
            RtlCopyUnicodeString(&v12, &SourceString);
            dword_18038500C = 1;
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
