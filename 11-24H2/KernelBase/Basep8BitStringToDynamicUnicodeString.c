/*
 * XREFs of Basep8BitStringToDynamicUnicodeString @ 0x180069380
 * Callers:
 *     GetVolumePathNameInternalW @ 0x18001EEF0 (GetVolumePathNameInternalW.c)
 *     CreateMutexExA @ 0x180067020 (CreateMutexExA.c)
 *     CreateMutexA @ 0x180067D00 (CreateMutexA.c)
 *     CreateDirectoryA @ 0x180069290 (CreateDirectoryA.c)
 *     GetFileAttributesExA @ 0x1800696B0 (GetFileAttributesExA.c)
 *     FindFirstFileA @ 0x180069AA0 (FindFirstFileA.c)
 *     GetDiskFreeSpaceExA @ 0x180069FB0 (GetDiskFreeSpaceExA.c)
 *     SetFileAttributesA @ 0x18006A030 (SetFileAttributesA.c)
 *     DeleteFileA @ 0x18006A090 (DeleteFileA.c)
 *     GetDriveTypeA @ 0x18006A0E0 (GetDriveTypeA.c)
 *     GetCompressedFileSizeA @ 0x18006A6E0 (GetCompressedFileSizeA.c)
 *     CreateProcessInternalA @ 0x18006B110 (CreateProcessInternalA.c)
 *     SearchPathA @ 0x1800E52B0 (SearchPathA.c)
 *     GetDiskFreeSpaceA @ 0x1800FB1C0 (GetDiskFreeSpaceA.c)
 *     FindFirstFileExA @ 0x180108C60 (FindFirstFileExA.c)
 *     SetCurrentDirectoryA @ 0x1801105B0 (SetCurrentDirectoryA.c)
 *     GetTempFileNameA @ 0x180110690 (GetTempFileNameA.c)
 *     RemoveDirectoryA @ 0x180126790 (RemoveDirectoryA.c)
 *     GetLongPathNameA @ 0x180138780 (GetLongPathNameA.c)
 *     LoadEnclaveImageA @ 0x18018C220 (LoadEnclaveImageA.c)
 *     CreateDirectory2A @ 0x18018FDD0 (CreateDirectory2A.c)
 *     RemoveDirectory2A @ 0x180190090 (RemoveDirectory2A.c)
 *     CreateHardLinkA @ 0x180190390 (CreateHardLinkA.c)
 *     DeleteFile2A @ 0x180191D80 (DeleteFile2A.c)
 *     FindFirstChangeNotificationA @ 0x180192300 (FindFirstChangeNotificationA.c)
 *     GetDiskSpaceInformationA @ 0x180192A40 (GetDiskSpaceInformationA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Basep8BitStringToDynamicUnicodeString(__int64 a1, const CHAR *a2)
{
  __int64 v3; // r8
  NTSTATUS v4; // eax
  _STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  DestinationString = 0LL;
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
