/*
 * XREFs of Basep8BitStringToDynamicUnicodeString @ 0x18008BC10
 * Callers:
 *     CreateEventA @ 0x18001E110 (CreateEventA.c)
 *     CreateEventExA @ 0x18001E290 (CreateEventExA.c)
 *     GetDiskFreeSpaceExA @ 0x180087E90 (GetDiskFreeSpaceExA.c)
 *     GetDriveTypeA @ 0x1800881C0 (GetDriveTypeA.c)
 *     CreateMutexExA @ 0x1800882E0 (CreateMutexExA.c)
 *     FindFirstFileA @ 0x1800888C0 (FindFirstFileA.c)
 *     GetFullPathNameA @ 0x18008B030 (GetFullPathNameA.c)
 *     OpenEventA @ 0x18008B270 (OpenEventA.c)
 *     CreateProcessInternalA @ 0x18008B2F0 (CreateProcessInternalA.c)
 *     GetModuleHandleA @ 0x18008B7E0 (GetModuleHandleA.c)
 *     GetFileAttributesA @ 0x18008B8B0 (GetFileAttributesA.c)
 *     LoadLibraryExA @ 0x18008B900 (LoadLibraryExA.c)
 *     DeleteFileA @ 0x18008B960 (DeleteFileA.c)
 *     GetModuleHandleExA @ 0x18008C420 (GetModuleHandleExA.c)
 *     GetTempFileNameA @ 0x18008F350 (GetTempFileNameA.c)
 *     CreateDirectoryA @ 0x18008F4A0 (CreateDirectoryA.c)
 *     GetCompressedFileSizeA @ 0x1800B5450 (GetCompressedFileSizeA.c)
 *     SearchPathA @ 0x1800B6C80 (SearchPathA.c)
 *     GetFileAttributesExA @ 0x1800CED40 (GetFileAttributesExA.c)
 *     CreateHardLinkA @ 0x1800FD290 (CreateHardLinkA.c)
 *     GetLongPathNameA @ 0x1801114E0 (GetLongPathNameA.c)
 *     LoadEnclaveImageA @ 0x1801451C0 (LoadEnclaveImageA.c)
 *     RemoveDirectoryA @ 0x180149D30 (RemoveDirectoryA.c)
 *     SetFileAttributesA @ 0x18014B9E0 (SetFileAttributesA.c)
 *     FindFirstChangeNotificationA @ 0x18014C250 (FindFirstChangeNotificationA.c)
 *     FindFirstFileExA @ 0x18014C2B0 (FindFirstFileExA.c)
 *     SetCurrentDirectoryA @ 0x18014C9B0 (SetCurrentDirectoryA.c)
 *     GetDiskFreeSpaceA @ 0x18014CA80 (GetDiskFreeSpaceA.c)
 *     GetDiskSpaceInformationA @ 0x18014CB00 (GetDiskSpaceInformationA.c)
 *     GetVolumeInformationA @ 0x18014D140 (GetVolumeInformationA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800C6360 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Basep8BitStringToDynamicUnicodeString(__int64 a1, const CHAR *a2)
{
  __int64 v3; // r8
  NTSTATUS v4; // eax
  _STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  if ( RtlInitAnsiStringEx(&DestinationString, a2) < 0 )
    goto LABEL_6;
  LOBYTE(v3) = 1;
  v4 = ((__int64 (__fastcall *)(__int64, _STRING *, __int64))pfnEightBitStringToUnicodeString)(
         a1,
         &DestinationString,
         v3);
  if ( v4 >= 0 )
    return 1LL;
  if ( v4 == -2147483643 )
LABEL_6:
    RtlSetLastWin32Error(0xCEu);
  else
    BaseSetLastNTError(v4);
  return 0LL;
}
