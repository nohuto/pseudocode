/*
 * XREFs of RtlpLoadUserUIByPolicy
 * Callers:
 *     RtlpMuiRegLoadPreferredUILanguages
 * Callees:
 *     NtClose
 *     NtOpenKey
 *     OpenGlobalizationUserSettingsKey
 *     RtlInitUnicodeString
 *     RtlpLoadPolicyLanguageSpec
 *     RtlpMuiRegCreateLanguageList
 *     RtlpMuiRegGrowLanguageList
 */

__int64 __fastcall RtlpLoadUserUIByPolicy(void *a1, __int64 a2, unsigned __int16 **a3)
{
  __int64 v6; // rdx
  int v7; // ebx
  unsigned __int16 *v9; // r8
  unsigned __int16 *LanguageList; // rax
  HANDLE KeyHandle; // [rsp+20h] [rbp-50h] BYREF
  HANDLE Handle; // [rsp+28h] [rbp-48h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  unsigned __int8 v15; // [rsp+A8h] [rbp+38h] BYREF
  __int16 v16; // [rsp+B8h] [rbp+48h] BYREF

  Handle = 0LL;
  KeyHandle = 0LL;
  v15 = 0;
  v16 = 0;
  if ( a2 && a3 )
  {
    RtlInitUnicodeString(&DestinationString, L"Software\\Policies\\Microsoft\\Control Panel\\Desktop");
    if ( a1 )
    {
      ObjectAttributes.RootDirectory = a1;
    }
    else
    {
      v7 = OpenGlobalizationUserSettingsKey(0x2000000u, v6, &Handle);
      if ( v7 < 0 )
      {
        goto LABEL_6;
      }
      ObjectAttributes.RootDirectory = Handle;
    }
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v7 = NtOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
    if ( v7 >= 0 )
    {
      v7 = RtlpLoadPolicyLanguageSpec(KeyHandle, a2, &v15, &v16);
      if ( !v7 )
      {
        v9 = *a3;
        if ( *a3 )
        {
          if ( v9[2] < v9[3] )
          {
LABEL_20:
            *(_WORD *)(*((_QWORD *)v9 + 3) + 6LL * v9[2]) = v15;
            *(_WORD *)(*((_QWORD *)*a3 + 3) + 6LL * (*a3)[2]++ + 4) = v16;
            goto LABEL_6;
          }
          LanguageList = RtlpMuiRegGrowLanguageList(*a3);
        }
        else
        {
          LanguageList = (unsigned __int16 *)RtlpMuiRegCreateLanguageList(1, 0, a2);
        }
        *a3 = LanguageList;
        v9 = LanguageList;
        if ( !LanguageList )
        {
          v7 = -1073741801;
          goto LABEL_6;
        }
        goto LABEL_20;
      }
    }
  }
  else
  {
    v7 = -1073741811;
  }
LABEL_6:
  if ( KeyHandle )
  {
    NtClose(KeyHandle);
    KeyHandle = 0LL;
  }
  if ( Handle )
  {
    NtClose(Handle);
  }
  return (unsigned int)v7;
}
