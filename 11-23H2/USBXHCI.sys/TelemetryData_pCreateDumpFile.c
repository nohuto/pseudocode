/*
 * XREFs of TelemetryData_pCreateDumpFile
 * Callers:
 *     TelemetryData_pWriteDumpFile
 * Callees:
 *     __security_check_cookie
 *     RtlStringCbPrintfW
 */

__int64 __fastcall TelemetryData_pCreateDumpFile(__int64 a1, HANDLE *a2)
{
  NTSTATUS v4; // edi
  int v5; // esi
  _WORD *v6; // rbx
  const wchar_t *v7; // r8
  PLARGE_INTEGER AllocationSize; // [rsp+20h] [rbp-A9h]
  ULONG FileAttributes[2]; // [rsp+28h] [rbp-A1h]
  __int64 ShareAccess; // [rsp+30h] [rbp-99h]
  __int64 Disposition; // [rsp+38h] [rbp-91h]
  __int64 CreateOptions; // [rsp+40h] [rbp-89h]
  PVOID EaBuffer; // [rsp+48h] [rbp-81h]
  LARGE_INTEGER LocalTime; // [rsp+70h] [rbp-59h] BYREF
  LARGE_INTEGER SystemTime; // [rsp+78h] [rbp-51h] BYREF
  UNICODE_STRING DestinationString; // [rsp+80h] [rbp-49h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+90h] [rbp-39h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+C0h] [rbp-9h] BYREF
  TIME_FIELDS TimeFields; // [rsp+D0h] [rbp+7h] BYREF

  TimeFields = 0LL;
  v4 = STATUS_UNSUCCESSFUL;
  LocalTime.QuadPart = 0LL;
  SystemTime = *(LARGE_INTEGER *)&SharedUserData.SystemTime.LowPart;
  ExSystemTimeToLocalTime(&SystemTime, &LocalTime);
  RtlTimeToTimeFields(&LocalTime, &TimeFields);
  v5 = 0;
  v6 = (_WORD *)(a1 + 736);
  while ( 1 )
  {
    v7 = L"%ws-%04u%02u%02u-%02u%02u-%02u.dmp";
    if ( !v5 )
    {
      v7 = L"%ws-%04u%02u%02u-%02u%02u.dmp";
    }
    LODWORD(EaBuffer) = v5;
    LODWORD(CreateOptions) = TimeFields.Minute;
    LODWORD(Disposition) = TimeFields.Hour;
    LODWORD(ShareAccess) = TimeFields.Day;
    FileAttributes[0] = TimeFields.Month;
    LODWORD(AllocationSize) = TimeFields.Year;
    if ( RtlStringCbPrintfW(
           (NTSTRSAFE_PWSTR)(a1 + 656),
           0x50uLL,
           v7,
           a1 + 624,
           AllocationSize,
           *(_QWORD *)FileAttributes,
           ShareAccess,
           Disposition,
           CreateOptions,
           EaBuffer) < 0 )
    {
      break;
    }
    v6 = (_WORD *)(a1 + 736);
    if ( RtlStringCbPrintfW((NTSTRSAFE_PWSTR)(a1 + 736), 0x208uLL, L"%ws\\%ws\\%ws", a1 + 104, a1 + 624, a1 + 656) >= 0 )
    {
      DestinationString = 0LL;
      *(&ObjectAttributes.Length + 1) = 0;
      *(&ObjectAttributes.Attributes + 1) = 0;
      IoStatusBlock = 0LL;
      RtlInitUnicodeString(&DestinationString, (PCWSTR)(a1 + 736));
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      ObjectAttributes.ObjectName = &DestinationString;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v4 = IoCreateFile(
             a2,
             FILE_GENERIC_WRITE,
             &ObjectAttributes,
             &IoStatusBlock,
             0LL,
             0x80u,
             0,
             FILE_CREATE,
             FILE_WRITE_THROUGH|FILE_SYNCHRONOUS_IO_NONALERT,
             0LL,
             0,
             CreateFileTypeNone,
             0LL,
             0x100u);
      if ( v4 >= 0 )
      {
        return (unsigned int)v4;
      }
      if ( (unsigned int)++v5 <= 0xA )
      {
        continue;
      }
    }
    goto LABEL_11;
  }
  *(_WORD *)(a1 + 656) = 0;
  v4 = STATUS_UNSUCCESSFUL;
LABEL_11:
  *v6 = 0;
  *a2 = 0LL;
  return (unsigned int)v4;
}
