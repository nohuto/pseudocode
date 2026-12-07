/*
 * XREFs of RtlpLoadMachineUIByPolicy
 * Callers:
 *     RtlpMuiRegLoadPreferredUILanguages
 * Callees:
 *     NtClose
 *     NtOpenKey
 *     RtlInitUnicodeString
 *     RtlpLoadPolicyLanguageSpec
 *     RtlpMuiRegCreateLanguageList
 *     RtlpMuiRegGrowLanguageList
 */

__int64 __fastcall RtlpLoadMachineUIByPolicy(HANDLE a1, __int64 a2, unsigned __int16 **a3)
{
  __int64 v4; // rsi
  int v5; // ebx
  unsigned __int16 *v7; // r8
  unsigned __int16 *LanguageList; // rax
  HANDLE KeyHandle; // [rsp+20h] [rbp-50h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+28h] [rbp-48h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+38h] [rbp-38h] BYREF
  unsigned __int8 v12; // [rsp+A8h] [rbp+38h] BYREF
  __int16 v13; // [rsp+B8h] [rbp+48h] BYREF

  KeyHandle = 0LL;
  v4 = a2;
  v12 = 0;
  v13 = 0;
  if ( a2 && a3 )
  {
    if ( !a1 )
    {
      RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\Software\\Policies\\Microsoft\\MUI\\Settings");
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v5 = NtOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
      if ( v5 < 0 )
      {
        goto LABEL_5;
      }
      a1 = KeyHandle;
      a2 = v4;
    }
    v5 = RtlpLoadPolicyLanguageSpec(a1, a2, &v12, &v13);
    if ( !v5 )
    {
      v7 = *a3;
      if ( *a3 )
      {
        if ( v7[2] < v7[3] )
        {
LABEL_16:
          *(_WORD *)(*((_QWORD *)v7 + 3) + 6LL * v7[2]) = v12;
          *(_WORD *)(*((_QWORD *)*a3 + 3) + 6LL * (*a3)[2]++ + 4) = v13;
          goto LABEL_5;
        }
        LanguageList = RtlpMuiRegGrowLanguageList(*a3);
      }
      else
      {
        LanguageList = (unsigned __int16 *)RtlpMuiRegCreateLanguageList(1, 1, v4);
      }
      *a3 = LanguageList;
      v7 = LanguageList;
      if ( !LanguageList )
      {
        v5 = -1073741801;
        goto LABEL_5;
      }
      goto LABEL_16;
    }
  }
  else
  {
    v5 = -1073741811;
  }
LABEL_5:
  if ( KeyHandle )
  {
    NtClose(KeyHandle);
  }
  return (unsigned int)v5;
}
