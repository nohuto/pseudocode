/*
 * XREFs of NtfsIsBitlockerEncrypted @ 0x1C02005DC
 * Callers:
 *     NtfsSendBypassIoctl @ 0x1C02013D0 (NtfsSendBypassIoctl.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsDeviceIoControl2 @ 0x1C015B758 (NtfsDeviceIoControl2.c)
 *     NtfsCopyUnicodeStringFromCountedString @ 0x1C0244CA0 (NtfsCopyUnicodeStringFromCountedString.c)
 */

bool __fastcall NtfsIsBitlockerEncrypted(__int64 a1, __int64 a2)
{
  bool v4; // bl
  LARGE_INTEGER *ShareAccess; // [rsp+30h] [rbp-1A8h]
  HANDLE FileHandle; // [rsp+60h] [rbp-178h] BYREF
  _UNICODE_STRING Destination; // [rsp+68h] [rbp-170h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-160h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+A8h] [rbp-130h] BYREF
  _DWORD OutputBuffer[60]; // [rsp+C0h] [rbp-118h] BYREF

  *(_QWORD *)&Destination.Length = 0LL;
  Destination.Buffer = 0LL;
  IoStatusBlock = 0LL;
  memset(&ObjectAttributes, 0, 44);
  FileHandle = 0LL;
  v4 = 0;
  memset(OutputBuffer, 0, sizeof(OutputBuffer));
  LODWORD(ShareAccess) = 216;
  if ( (int)NtfsDeviceIoControl2(
              a1,
              *(_DEVICE_OBJECT **)(a2 + 224),
              a2,
              0x455610D4u,
              (__int64)OutputBuffer,
              0,
              ShareAccess,
              1) >= 0
    && LOWORD(OutputBuffer[0]) >= 0x10u
    && HIWORD(OutputBuffer[0]) > LOWORD(OutputBuffer[0])
    && LOWORD(OutputBuffer[1]) >= LOWORD(OutputBuffer[0])
    && HIWORD(OutputBuffer[1]) >= 2u
    && OutputBuffer[2] <= 2u )
  {
    if ( OutputBuffer[3] )
    {
      NtfsCopyUnicodeStringFromCountedString(
        &Destination,
        L"\\Device\\BitLocker\\",
        36LL,
        (unsigned int)(*(_DWORD *)((char *)&OutputBuffer[1] + 2) + 10));
      RtlAppendUnicodeToString(&Destination, (PCWSTR)((char *)OutputBuffer + LOWORD(OutputBuffer[1])));
      RtlAppendUnicodeToString(&Destination, L"\\SEI");
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = 576;
      ObjectAttributes.ObjectName = &Destination;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      if ( ZwCreateFile(&FileHandle, 0x80u, &ObjectAttributes, &IoStatusBlock, 0LL, 0x80u, 3u, 1u, 0x20u, 0LL, 0) >= 0
        && ZwDeviceIoControlFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x45561088u, 0LL, 0, OutputBuffer, 0xF0u) >= 0 )
      {
        v4 = (OutputBuffer[2] & 0x8000) == 0;
      }
    }
  }
  if ( FileHandle )
  {
    ZwClose(FileHandle);
    FileHandle = 0LL;
  }
  RtlFreeUnicodeString(&Destination);
  return v4;
}
