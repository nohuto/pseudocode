/*
 * XREFs of QueryIgnoreLogicalMemoryDevices @ 0x180179AD8
 * Callers:
 *     GetDeviceMemoryKb @ 0x18006868C (GetDeviceMemoryKb.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

__int64 QueryIgnoreLogicalMemoryDevices()
{
  unsigned int v0; // edi
  NTSTATUS v1; // ebx
  HANDLE KeyHandle; // [rsp+30h] [rbp-29h] BYREF
  ULONG ResultLength; // [rsp+38h] [rbp-21h] BYREF
  int v5; // [rsp+40h] [rbp-19h] BYREF
  const wchar_t *v6; // [rsp+48h] [rbp-11h]
  _UNICODE_STRING ValueName; // [rsp+50h] [rbp-9h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp+7h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+90h] [rbp+37h] BYREF
  int v10; // [rsp+94h] [rbp+3Bh]
  int v11; // [rsp+98h] [rbp+3Fh]
  int v12; // [rsp+9Ch] [rbp+43h]

  v5 = 7602290;
  v6 = L"\\Registry\\MACHINE\\System\\CurrentControlSet\\Control\\SMBIOS";
  v0 = 0;
  *(_DWORD *)&ValueName.Length = 3538996;
  ObjectAttributes.Length = 48;
  ValueName.Buffer = L"IgnoreLogicalMemoryDevices";
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&v5;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( NtOpenKey(&KeyHandle, 1u, &ObjectAttributes) >= 0 )
  {
    v1 = NtQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, KeyValueInformation, 0x14u, &ResultLength);
    NtClose(KeyHandle);
    if ( v1 >= 0 && v10 == 4 && v11 == 4 )
      LOBYTE(v0) = v12 != 0;
  }
  return v0;
}
