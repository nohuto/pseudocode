/*
 * XREFs of RtlpLoadLanguageConfigList
 * Callers:
 *     InitializeTEBUserLangList
 *     RtlpInitializeUserList
 *     RtlpMuiRegLoadRegistryInfo
 * Callees:
 *     NtClose
 *     NtOpenKey
 *     OpenGlobalizationUserSettingsKey
 *     RtlInitUnicodeString
 *     RtlpHasMachineUILock
 *     RtlpLoadPolicyLanguageSpec
 *     RtlpMuiRegCreateLanguageConfigList
 *     RtlpMuiRegFreeLanguageConfigList
 *     RtlpPopulateLanguageConfigList
 */

__int64 __fastcall RtlpLoadLanguageConfigList(int a1, void **a2, __int64 a3)
{
  void *v6; // r12
  HANDLE v7; // rdi
  __int64 v8; // rdx
  NTSTATUS v9; // eax
  NTSTATUS v10; // eax
  int v11; // ebx
  _QWORD *LanguageConfigList; // rax
  void *v14; // rcx
  __int16 v15; // [rsp+20h] [rbp-60h] BYREF
  HANDLE KeyHandle; // [rsp+28h] [rbp-58h] BYREF
  HANDLE Handle; // [rsp+30h] [rbp-50h] BYREF
  HANDLE v18; // [rsp+38h] [rbp-48h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF
  char v21; // [rsp+C8h] [rbp+48h] BYREF
  char v22; // [rsp+D8h] [rbp+58h] BYREF

  KeyHandle = 0LL;
  v18 = 0LL;
  Handle = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  if ( a2 && a3 )
  {
    v6 = *a2;
    RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\Software\\Policies\\Microsoft\\MUI\\Settings");
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( NtOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes) >= 0 )
    {
      v11 = RtlpLoadPolicyLanguageSpec(KeyHandle, a3, &v22, &v15);
      if ( v11 >= 0 )
      {
LABEL_13:
        v7 = Handle;
        goto LABEL_14;
      }
      if ( a1 == 8 )
      {
        v21 = 0;
        if ( !(unsigned int)RtlpHasMachineUILock(KeyHandle, &v21) && v21 == 1 )
        {
          a1 = 4;
        }
      }
      NtClose(KeyHandle);
      KeyHandle = 0LL;
    }
    v9 = OpenGlobalizationUserSettingsKey(0x2000000u, v8, &Handle);
    v7 = Handle;
    if ( v9 < 0 )
    {
      v7 = 0LL;
    }
    Handle = v7;
    if ( a1 != 8 )
    {
      if ( a1 != 4
        || v7
        && (RtlInitUnicodeString(&DestinationString, L"Control Panel\\Desktop\\MuiCached\\MachineLanguageConfiguration"),
            KeyHandle = 0LL,
            ObjectAttributes.ObjectName = &DestinationString,
            ObjectAttributes.Length = 48,
            ObjectAttributes.RootDirectory = v7,
            ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE,
            *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL,
            NtOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes) >= 0) )
      {
LABEL_37:
        v11 = RtlpPopulateLanguageConfigList(KeyHandle, a2, a3);
        goto LABEL_13;
      }
      RtlInitUnicodeString(
        &DestinationString,
        L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\MUI\\Settings\\LanguageConfiguration");
      ObjectAttributes.RootDirectory = 0LL;
LABEL_10:
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &DestinationString;
      KeyHandle = 0LL;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v10 = NtOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
      v11 = v10;
      if ( v10 < 0 )
      {
        if ( v10 == STATUS_OBJECT_NAME_NOT_FOUND )
        {
          v11 = 0;
        }
        goto LABEL_13;
      }
      goto LABEL_37;
    }
    if ( v7 )
    {
      RtlInitUnicodeString(&DestinationString, L"Software\\Policies\\Microsoft\\Control Panel\\Desktop");
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.RootDirectory = v7;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      if ( NtOpenKey(&v18, KEY_READ, &ObjectAttributes) >= 0 )
      {
        v11 = RtlpLoadPolicyLanguageSpec(v18, a3, &v22, &v15);
        if ( v11 >= 0 )
        {
          goto LABEL_13;
        }
      }
      RtlInitUnicodeString(&DestinationString, L"Control Panel\\Desktop\\LanguageConfiguration");
      ObjectAttributes.RootDirectory = Handle;
      goto LABEL_10;
    }
    v11 = 0;
  }
  else
  {
    v11 = -1073741811;
  }
LABEL_14:
  if ( KeyHandle )
  {
    NtClose(KeyHandle);
    v7 = Handle;
  }
  if ( v18 )
  {
    NtClose(v18);
    v7 = Handle;
  }
  if ( v7 )
  {
    NtClose(v7);
  }
  if ( v11 >= 0 )
  {
    if ( *a2 )
    {
      return (unsigned int)v11;
    }
    LanguageConfigList = RtlpMuiRegCreateLanguageConfigList(1);
    *a2 = LanguageConfigList;
    if ( LanguageConfigList )
    {
      return (unsigned int)v11;
    }
    v11 = -1073741801;
LABEL_44:
    *a2 = v6;
    return (unsigned int)v11;
  }
  if ( a2 )
  {
    v14 = *a2;
    if ( *a2 != v6 )
    {
      if ( v14 )
      {
        RtlpMuiRegFreeLanguageConfigList(v14);
      }
      goto LABEL_44;
    }
  }
  return (unsigned int)v11;
}
