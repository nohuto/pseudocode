/*
 * XREFs of Basep8BitStringToDynamicUnicodeString @ 0x180032CB8
 * Callers:
 *     GetModuleHandleA @ 0x180011B60 (GetModuleHandleA.c)
 *     LoadLibraryExA @ 0x1800277C0 (LoadLibraryExA.c)
 *     DeleteFileA @ 0x180032C70 (DeleteFileA.c)
 *     OpenEventA @ 0x180043B10 (OpenEventA.c)
 *     CreateEventA @ 0x18004FD60 (CreateEventA.c)
 *     GetModuleHandleExA @ 0x180068B80 (GetModuleHandleExA.c)
 *     GetDiskFreeSpaceExA @ 0x180077230 (GetDiskFreeSpaceExA.c)
 *     CreateMutexExA @ 0x18007D990 (CreateMutexExA.c)
 *     GetTempFileNameA @ 0x18007EC80 (GetTempFileNameA.c)
 *     GetFullPathNameA @ 0x1800813B0 (GetFullPathNameA.c)
 *     GetFileAttributesA @ 0x180082E20 (GetFileAttributesA.c)
 *     CreateProcessInternalA @ 0x180084F60 (CreateProcessInternalA.c)
 *     GetDriveTypeA @ 0x1800855D0 (GetDriveTypeA.c)
 *     CreateEventExA @ 0x180087A30 (CreateEventExA.c)
 *     CreateDirectoryA @ 0x1800AF600 (CreateDirectoryA.c)
 *     FindFirstFileA @ 0x1800AF8D0 (FindFirstFileA.c)
 *     GetCompressedFileSizeA @ 0x1800B0490 (GetCompressedFileSizeA.c)
 *     SearchPathA @ 0x1800B1920 (SearchPathA.c)
 *     GetFileAttributesExA @ 0x1800F7C50 (GetFileAttributesExA.c)
 *     CreateHardLinkA @ 0x18012B8E0 (CreateHardLinkA.c)
 *     GetLongPathNameA @ 0x1801441B0 (GetLongPathNameA.c)
 *     LoadEnclaveImageA @ 0x1801715B0 (LoadEnclaveImageA.c)
 *     RemoveDirectoryA @ 0x180176000 (RemoveDirectoryA.c)
 *     SetFileAttributesA @ 0x180177A60 (SetFileAttributesA.c)
 *     FindFirstChangeNotificationA @ 0x180178670 (FindFirstChangeNotificationA.c)
 *     FindFirstFileExA @ 0x1801786D0 (FindFirstFileExA.c)
 *     SetCurrentDirectoryA @ 0x180178DD0 (SetCurrentDirectoryA.c)
 *     GetDiskFreeSpaceA @ 0x180178EA0 (GetDiskFreeSpaceA.c)
 *     GetDiskSpaceInformationA @ 0x180178F20 (GetDiskSpaceInformationA.c)
 *     GetVolumeInformationA @ 0x180179530 (GetVolumeInformationA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800EBF10 (_guard_xfg_dispatch_icall_nop.c)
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
