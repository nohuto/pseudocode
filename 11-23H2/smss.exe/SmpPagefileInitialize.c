/*
 * XREFs of SmpPagefileInitialize
 * Callers:
 *     SmpAsyncMemoryConfiguration
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     SmpQueryCopyDumpSetting
 *     SmpQueryCrashDumpType
 *     SmpQueryDedicatedDumpSetting
 *     SmpQueryFilterPagesDumpSetting
 */

NTSTATUS SmpPagefileInitialize()
{
  WCHAR *NtSystemRoot; // rax
  WCHAR v1; // ax
  NTSTATUS result; // eax
  __int64 v3; // rcx
  __int64 v4; // rcx
  char v5; // al
  int v6; // [rsp+20h] [rbp-E0h] BYREF
  const wchar_t *v7; // [rsp+28h] [rbp-D8h]
  int v8; // [rsp+30h] [rbp-D0h] BYREF
  const wchar_t *v9; // [rsp+38h] [rbp-C8h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD SystemInformation[4]; // [rsp+70h] [rbp-90h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+90h] [rbp-70h] BYREF
  char v13; // [rsp+1AAh] [rbp+AAh]

  v6 = 11141288;
  v7 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Session Manager\\Memory Management";
  v8 = 8388734;
  v9 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\CrashControl";
  qword_14002BCD8 = (__int64)&SmpPagingFileDescriptorList;
  SmpPagingFileDescriptorList = &SmpPagingFileDescriptorList;
  qword_14002BCB8 = (__int64)&SmpVolumeDescriptorList;
  SmpVolumeDescriptorList = (__int64)&SmpVolumeDescriptorList;
  NtQuerySystemInformation(SystemPhysicalMemoryInformation, SystemInformation, 0x18u, 0LL);
  SmpMemorySize = SystemInformation[0];
  SmpHighestPhysicalAddress = SystemInformation[2];
  NtSystemRoot = RtlGetNtSystemRoot();
  v1 = RtlUpcaseUnicodeChar(*NtSystemRoot);
  ObjectAttributes.RootDirectory = 0LL;
  SmpOsVolumeLetter = v1;
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = (PCUNICODE_STRING)&v6;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = NtOpenKey(&SmpMmKey, 0x2001Fu, &ObjectAttributes);
  if ( result >= 0 )
  {
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.ObjectName = (PCUNICODE_STRING)&v8;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    result = NtOpenKey(&SmpCrashDumpKey, 0x2001Fu, &ObjectAttributes);
    if ( result >= 0 )
    {
      SmpDumpType = SmpQueryCrashDumpType(v3);
      SmpUseDedicatedDumpFile = SmpQueryDedicatedDumpSetting();
      SmpUseFilterPagesDumpFile = SmpQueryFilterPagesDumpSetting(v4);
      SmpForceCopyDumpFile = SmpQueryCopyDumpSetting();
      memset_0(&VersionInformation.dwMajorVersion, 0, 0x118uLL);
      VersionInformation.dwOSVersionInfoSize = 284;
      if ( RtlGetVersion(&VersionInformation) >= 0 )
      {
        v5 = SmpClientSku;
        if ( v13 == 1 )
        {
          v5 = 1;
        }
        SmpClientSku = v5;
      }
      return 0;
    }
  }
  return result;
}
