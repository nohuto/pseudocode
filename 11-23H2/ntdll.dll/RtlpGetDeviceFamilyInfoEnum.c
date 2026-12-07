/*
 * XREFs of RtlpGetDeviceFamilyInfoEnum
 * Callers:
 *     RtlConvertDeviceFamilyInfoToString
 *     RtlGetDeviceFamilyInfoEnum
 * Callees:
 *     __security_check_cookie
 *     NtClose
 *     NtOpenKey
 *     ReadUlongFromKey
 *     RtlGetVersion
 *     RtlInitUnicodeString
 *     ZwQueryLicenseValue
 */

void __fastcall RtlpGetDeviceFamilyInfoEnum(_QWORD *a1, unsigned int *a2, unsigned int *a3)
{
  __int64 v6; // rsi
  unsigned int Data; // [rsp+30h] [rbp-D0h] BYREF
  ULONG Type[2]; // [rsp+38h] [rbp-C8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-B0h] BYREF
  ULONG ResultDataSize[4]; // [rsp+80h] [rbp-80h] BYREF
  _DWORD VersionInformation[72]; // [rsp+90h] [rbp-70h] BYREF

  if ( a1 )
  {
    *(&ObjectAttributes.Length + 1) = 0;
    *(&ObjectAttributes.Attributes + 1) = 0;
    *(_QWORD *)Type = 0LL;
    Data = 0;
    v6 = 0LL;
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\Software\\Microsoft\\Windows NT\\CurrentVersion");
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( NtOpenKey((PHANDLE)Type, 0x20119u, &ObjectAttributes) >= 0 )
    {
      if ( ReadUlongFromKey(*(HANDLE *)Type, L"UBR", &Data) >= 0 )
      {
        v6 = Data;
      }
      NtClose(*(HANDLE *)Type);
    }
    VersionInformation[0] = 284;
    RtlGetVersion(VersionInformation);
    *a1 = v6
        + ((VersionInformation[3] + ((VersionInformation[2] + ((unsigned __int64)VersionInformation[1] << 16)) << 16)) << 16);
  }
  if ( a2 )
  {
    Data = 3;
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, L"Kernel-OneCore-DeviceFamilyID");
    ZwQueryLicenseValue(&DestinationString, Type, &Data, 4u, ResultDataSize);
    *a2 = Data;
  }
  if ( a3 )
  {
    *(&ObjectAttributes.Length + 1) = 0;
    *(&ObjectAttributes.Attributes + 1) = 0;
    *(_QWORD *)Type = 0LL;
    Data = 0;
    *a3 = 0;
    DestinationString = 0LL;
    RtlInitUnicodeString(
      &DestinationString,
      L"\\Registry\\Machine\\Software\\Microsoft\\Windows NT\\CurrentVersion\\OEM");
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( NtOpenKey((PHANDLE)Type, 0x20119u, &ObjectAttributes) >= 0 )
    {
      if ( ReadUlongFromKey(*(HANDLE *)Type, L"DeviceForm", &Data) >= 0 )
      {
        *a3 = Data;
      }
      NtClose(*(HANDLE *)Type);
    }
  }
}
