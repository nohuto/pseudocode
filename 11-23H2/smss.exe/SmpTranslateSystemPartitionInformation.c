/*
 * XREFs of SmpTranslateSystemPartitionInformation
 * Callers:
 *     SmpLoadDataFromRegistry
 * Callees:
 *     __security_check_cookie
 */

int SmpTranslateSystemPartitionInformation()
{
  NTSTATUS v0; // edx
  __int64 v1; // rax
  NTSTATUS v2; // edi
  NTSTATUS v3; // edx
  NTSTATUS v4; // ebx
  PWSTR NtSystemRoot; // rax
  signed __int32 v6; // ebx
  NTSTATUS v7; // edx
  __int64 v8; // rax
  signed __int32 v9; // ebx
  ULONG Context; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE KeyHandle; // [rsp+48h] [rbp-B8h] BYREF
  _UNICODE_STRING LinkTarget; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE SymbolicLinkHandle; // [rsp+60h] [rbp-A0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-98h] BYREF
  ULONG ResultLength; // [rsp+98h] [rbp-68h] BYREF
  int v17; // [rsp+A0h] [rbp-60h] BYREF
  const wchar_t *v18; // [rsp+A8h] [rbp-58h]
  _UNICODE_STRING ValueName; // [rsp+B0h] [rbp-50h] BYREF
  UNICODE_STRING String2; // [rsp+C0h] [rbp-40h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+D0h] [rbp-30h] BYREF
  int v22; // [rsp+E0h] [rbp-20h] BYREF
  const wchar_t *v23; // [rsp+E8h] [rbp-18h]
  _UNICODE_STRING v24; // [rsp+F0h] [rbp-10h] BYREF
  __int16 Buffer; // [rsp+100h] [rbp+0h] BYREF
  _WORD *v26; // [rsp+108h] [rbp+8h]
  UNICODE_STRING String1; // [rsp+110h] [rbp+10h] BYREF
  _WORD v28[272]; // [rsp+120h] [rbp+20h] BYREF
  _DWORD Data[128]; // [rsp+340h] [rbp+240h] BYREF
  _BYTE KeyValueInformation[12]; // [rsp+540h] [rbp+440h] BYREF
  WCHAR SourceString[258]; // [rsp+54Ch] [rbp+44Ch] BYREF

  v17 = 4063292;
  v18 = L"\\Registry\\Machine\\System\\Setup";
  *(_DWORD *)&ValueName.Length = 2097182;
  ValueName.Buffer = L"SystemPartition";
  *(_DWORD *)&String2.Length = 1703960;
  String2.Buffer = L"SymbolicLink";
  Context = 0;
  v23 = L"\\Registry\\Machine\\Software\\Microsoft\\Windows\\CurrentVersion\\Setup";
  v22 = 8650882;
  v24.Buffer = L"BootDir";
  *(_DWORD *)&v24.Length = 1048590;
  ObjectAttributes.ObjectName = (PCUNICODE_STRING)&v17;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v0 = NtOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
  if ( v0 < 0 )
  {
    v1 = 2LL * (_InterlockedIncrement(SmpGlobalLog) % 64);
    SmpGlobalLog[2 * v1 + 2] = 11599;
    SmpGlobalLog[2 * v1 + 3] = v0;
    *(_QWORD *)&SmpGlobalLog[2 * v1 + 4] = 0LL;
    return v1;
  }
  v2 = NtQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, KeyValueInformation, 0x210u, &ResultLength);
  NtClose(KeyHandle);
  if ( v2 < 0 )
  {
    v1 = 2LL * (_InterlockedIncrement(SmpGlobalLog) % 64);
    SmpGlobalLog[2 * v1 + 2] = 11622;
    SmpGlobalLog[2 * v1 + 3] = v2;
LABEL_24:
    *(_QWORD *)&SmpGlobalLog[2 * v1 + 4] = 0LL;
    return v1;
  }
  RtlInitUnicodeString(&DestinationString, SourceString);
  LinkTarget.Buffer = (PWCH)Data;
  v3 = NtQueryDirectoryObject(SmpDosDevicesObjectDirectory, &Buffer, 0x23Au, 1u, 1u, &Context, 0LL);
  if ( v3 < 0 )
  {
LABEL_15:
    if ( v3 != STATUS_NO_MORE_ENTRIES )
    {
      v9 = _InterlockedIncrement(SmpGlobalLog) % 64;
      v1 = 2LL * v9;
      SmpGlobalLog[4 * v9 + 2] = 11728;
      goto LABEL_23;
    }
    NtSystemRoot = RtlGetNtSystemRoot();
    v26 = v28;
    v28[0] = *NtSystemRoot;
    v28[1] = NtSystemRoot[1];
  }
  else
  {
    while ( 1 )
    {
      if ( RtlEqualUnicodeString(&String1, &String2, 1u) )
      {
        if ( Buffer == 4 && v26[1] == 58 )
        {
          ObjectAttributes.RootDirectory = SmpDosDevicesObjectDirectory;
          ObjectAttributes.Length = 48;
          ObjectAttributes.ObjectName = (PCUNICODE_STRING)&Buffer;
          ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          if ( NtOpenSymbolicLinkObject(&SymbolicLinkHandle, 0xF0001u, &ObjectAttributes) >= 0 )
          {
            *(_DWORD *)&LinkTarget.Length = 0x2000000;
            v4 = NtQuerySymbolicLinkObject(SymbolicLinkHandle, &LinkTarget, 0LL);
            NtClose(SymbolicLinkHandle);
            if ( v4 >= 0
              && (RtlEqualUnicodeString(&DestinationString, &LinkTarget, 1u)
               || RtlPrefixUnicodeString(&DestinationString, &LinkTarget, 1u)
               && LinkTarget.Buffer[(unsigned __int64)DestinationString.Length >> 1] == 92) )
            {
              break;
            }
          }
        }
      }
      v3 = NtQueryDirectoryObject(SmpDosDevicesObjectDirectory, &Buffer, 0x23Au, 1u, 0, &Context, 0LL);
      if ( v3 < 0 )
      {
        goto LABEL_15;
      }
    }
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = (PCUNICODE_STRING)&v22;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v3 = NtOpenKey(&KeyHandle, KEY_ALL_ACCESS, &ObjectAttributes);
  if ( v3 < 0 )
  {
    v6 = _InterlockedIncrement(SmpGlobalLog) % 64;
    v1 = 2LL * v6;
    SmpGlobalLog[4 * v6 + 2] = 11753;
LABEL_23:
    SmpGlobalLog[2 * v1 + 3] = v3;
    goto LABEL_24;
  }
  Data[0] = *(_DWORD *)v26;
  Data[1] = 92;
  v7 = NtSetValueKey(KeyHandle, &v24, 0, 1u, Data, 8u);
  if ( v7 < 0 )
  {
    v8 = 2LL * (_InterlockedIncrement(SmpGlobalLog) % 64);
    SmpGlobalLog[2 * v8 + 2] = 11779;
    SmpGlobalLog[2 * v8 + 3] = v7;
    *(_QWORD *)&SmpGlobalLog[2 * v8 + 4] = 0LL;
  }
  LODWORD(v1) = NtClose(KeyHandle);
  return v1;
}
