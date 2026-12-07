/*
 * XREFs of RtlpMuiRegLoadPreferredUILanguages
 * Callers:
 *     InitializeUserOrMachineLangList
 *     RtlGetThreadPreferredUILanguages
 *     RtlpSetProcUserMachineLangList
 * Callees:
 *     LdrpQueryValueKey
 *     NtClose
 *     NtOpenKey
 *     OpenGlobalizationUserSettingsKey
 *     RtlAllocateHeap
 *     RtlFreeHeap
 *     RtlInitUnicodeString
 *     RtlpHasMachineUILock
 *     RtlpLoadMachineUIByPolicy
 *     RtlpLoadUserUIByPolicy
 *     RtlpMuiRegAddMultiSzToLangFallbackList
 *     RtlpMuiRegCreateLanguageList
 */

__int64 __fastcall RtlpMuiRegLoadPreferredUILanguages(
        __int64 a1,
        int a2,
        unsigned int a3,
        int a4,
        _BYTE *a5,
        _QWORD *a6)
{
  BOOL v7; // r14d
  PVOID Heap; // r15
  _BYTE *v10; // rdi
  __int64 v11; // rdx
  HANDLE v12; // rcx
  int v13; // ebx
  const WCHAR *v14; // rdx
  PVOID v15; // rsi
  int v16; // ecx
  int v18; // ecx
  unsigned int v19; // r8d
  unsigned __int16 *LanguageList; // [rsp+40h] [rbp-59h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-51h] BYREF
  HANDLE v22; // [rsp+50h] [rbp-49h] BYREF
  HANDLE KeyHandle; // [rsp+58h] [rbp-41h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-39h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-29h] BYREF
  _UNICODE_STRING ValueName; // [rsp+A0h] [rbp+7h] BYREF
  HANDLE v27; // [rsp+F0h] [rbp+57h] BYREF
  int v28; // [rsp+F8h] [rbp+5Fh] BYREF
  __int64 v29; // [rsp+100h] [rbp+67h] BYREF

  v28 = a2;
  LODWORD(v29) = 7;
  v22 = 0LL;
  Handle = 0LL;
  v7 = a3;
  KeyHandle = 0LL;
  LODWORD(v27) = 0;
  Heap = 0LL;
  LanguageList = 0LL;
  LOBYTE(v28) = 0;
  if ( !a1 || (v10 = a5) == 0LL || !a6 )
  {
    v13 = -1073741811;
    goto LABEL_23;
  }
  *a5 = 0;
  if ( a3 > 1 )
  {
    return (unsigned int)-1073741811;
  }
  RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\Software\\Policies\\Microsoft\\MUI\\Settings");
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( NtOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes) >= 0 )
  {
    v13 = RtlpLoadMachineUIByPolicy(KeyHandle, a1, &LanguageList);
    if ( !v13 && LanguageList )
    {
      v15 = 0LL;
      goto LABEL_18;
    }
    v12 = KeyHandle;
  }
  else
  {
    v12 = 0LL;
    KeyHandle = 0LL;
  }
  if ( v7 && v12 && (int)RtlpHasMachineUILock(v12, &v28) >= 0 )
  {
    v7 = (_BYTE)v28 != 1;
  }
  v13 = OpenGlobalizationUserSettingsKey(0x2000000u, v11, &v22);
  if ( v13 < 0 )
  {
    goto LABEL_51;
  }
  if ( v7 )
  {
    v13 = RtlpLoadUserUIByPolicy(v22, a1, &LanguageList);
    if ( !v13 && LanguageList )
    {
LABEL_19:
      if ( !LanguageList )
      {
        LanguageList = (unsigned __int16 *)RtlpMuiRegCreateLanguageList(1, !v7, a1);
        if ( !LanguageList )
        {
          v13 = -1073741801;
        }
      }
      goto LABEL_22;
    }
    RtlInitUnicodeString(&DestinationString, L"Control Panel\\Desktop");
    ObjectAttributes.RootDirectory = v22;
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v13 = NtOpenKey(&Handle, KEY_READ, &ObjectAttributes);
    if ( v13 >= 0 )
    {
      v14 = L"PreferredUILanguages";
      if ( a4 != 3 )
      {
        v14 = L"PreferredUILanguagesPending";
      }
      RtlInitUnicodeString(&DestinationString, v14);
      v15 = 0LL;
      goto LABEL_16;
    }
LABEL_51:
    *v10 = 1;
    goto LABEL_23;
  }
  RtlInitUnicodeString(&DestinationString, L"Control Panel\\Desktop\\MuiCached");
  ObjectAttributes.RootDirectory = v22;
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v15 = 0LL;
  if ( NtOpenKey(&Handle, KEY_READ, &ObjectAttributes) < 0 )
  {
    goto LABEL_17;
  }
  RtlInitUnicodeString(&DestinationString, L"MachinePreferredUILanguages");
LABEL_16:
  v13 = -1073741772;
  v16 = LdrpQueryValueKey(Handle, &DestinationString, &v29, 0LL, (ULONG *)&v27);
  if ( v16 == -1073741772 || !(_DWORD)v27 )
  {
    goto LABEL_17;
  }
  if ( v16 != -2147483643 )
  {
    goto LABEL_23;
  }
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, (unsigned int)((_DWORD)v27 + 2));
  if ( !Heap )
  {
    v13 = -1073741801;
    goto LABEL_23;
  }
  v13 = LdrpQueryValueKey(Handle, &DestinationString, &v29, Heap, (ULONG *)&v27);
  if ( v13 >= 0 )
  {
    if ( (_DWORD)v29 == 7 || (_DWORD)v29 == 1 )
    {
      v13 = RtlpMuiRegAddMultiSzToLangFallbackList(
              a1,
              (const WCHAR *)Heap,
              (unsigned int)v27 >> 1,
              8,
              (unsigned int)!v7 + 2,
              1u,
              &LanguageList);
      goto LABEL_49;
    }
LABEL_17:
    v13 = 0;
    *v10 = 1;
    goto LABEL_18;
  }
LABEL_49:
  if ( v13 )
  {
    goto LABEL_50;
  }
LABEL_18:
  if ( v7 || LanguageList && LanguageList[2] )
  {
    goto LABEL_19;
  }
  v27 = 0LL;
  v28 = 7;
  LODWORD(v29) = 0;
  RtlInitUnicodeString(&ValueName, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\MUI\\Settings");
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &ValueName;
  v13 = 0;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
  ObjectAttributes.RootDirectory = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( NtOpenKey(&v27, KEY_READ, &ObjectAttributes) < 0 )
  {
    goto LABEL_36;
  }
  RtlInitUnicodeString(&ValueName, L"PreferredUILanguages");
  v18 = LdrpQueryValueKey(v27, &ValueName, &v28, 0LL, (ULONG *)&v29);
  if ( v18 == -1073741772 || !(_DWORD)v29 )
  {
    goto LABEL_36;
  }
  if ( v18 == -2147483643 )
  {
    v15 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, (unsigned int)(v29 + 2));
    if ( !v15 )
    {
      v13 = -1073741801;
      goto LABEL_37;
    }
    v13 = LdrpQueryValueKey(v27, &ValueName, &v28, v15, (ULONG *)&v29);
    if ( v13 >= 0 )
    {
      if ( v28 != 7 && v28 != 1 )
      {
        v13 = 0;
LABEL_36:
        *v10 = 1;
        goto LABEL_37;
      }
      v19 = v29;
      *v10 = 0;
      v13 = RtlpMuiRegAddMultiSzToLangFallbackList(a1, (const WCHAR *)v15, v19 >> 1, 8, 3, 1u, &LanguageList);
    }
  }
  else
  {
    v13 = -1073741772;
  }
LABEL_37:
  if ( v27 )
  {
    NtClose(v27);
  }
  if ( v15 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v15);
  }
  if ( !v13 )
  {
    goto LABEL_19;
  }
LABEL_22:
  *a6 = LanguageList;
  if ( Heap )
  {
LABEL_50:
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  }
LABEL_23:
  if ( Handle )
  {
    NtClose(Handle);
    Handle = 0LL;
  }
  if ( v22 )
  {
    NtClose(v22);
    v22 = 0LL;
  }
  if ( KeyHandle )
  {
    NtClose(KeyHandle);
  }
  return (unsigned int)v13;
}
