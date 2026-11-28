/*
 * XREFs of sub_180032CB8 @ 0x180032CB8
 * Callers:
 *     GetModuleHandleA @ 0x180011B60 (GetModuleHandleA.c)
 *     LoadLibraryExA @ 0x1800277C0 (LoadLibraryExA.c)
 *     DeleteFileA @ 0x180032C70 (DeleteFileA.c)
 *     OpenEventA @ 0x180043C20 (OpenEventA.c)
 *     CreateEventA @ 0x18004FE70 (CreateEventA.c)
 *     GetModuleHandleExA @ 0x180068C90 (GetModuleHandleExA.c)
 *     GetDiskFreeSpaceExA @ 0x180077340 (GetDiskFreeSpaceExA.c)
 *     CreateMutexExA @ 0x18007DAA0 (CreateMutexExA.c)
 *     GetTempFileNameA @ 0x18007ED90 (GetTempFileNameA.c)
 *     GetFullPathNameA @ 0x1800814C0 (GetFullPathNameA.c)
 *     GetFileAttributesA @ 0x180082F30 (GetFileAttributesA.c)
 *     CreateProcessInternalA @ 0x180085070 (CreateProcessInternalA.c)
 *     GetDriveTypeA @ 0x1800856E0 (GetDriveTypeA.c)
 *     CreateEventExA @ 0x180087B40 (CreateEventExA.c)
 *     CreateDirectoryA @ 0x1800AF710 (CreateDirectoryA.c)
 *     FindFirstFileA @ 0x1800AF9E0 (FindFirstFileA.c)
 *     GetCompressedFileSizeA @ 0x1800B05A0 (GetCompressedFileSizeA.c)
 *     SearchPathA @ 0x1800B1A30 (SearchPathA.c)
 *     GetFileAttributesExA @ 0x1800FF320 (GetFileAttributesExA.c)
 *     CreateHardLinkA @ 0x180132FF0 (CreateHardLinkA.c)
 *     GetLongPathNameA @ 0x18014B8C0 (GetLongPathNameA.c)
 *     LoadEnclaveImageA @ 0x180178C00 (LoadEnclaveImageA.c)
 *     RemoveDirectoryA @ 0x18017D650 (RemoveDirectoryA.c)
 *     SetFileAttributesA @ 0x18017F0B0 (SetFileAttributesA.c)
 *     FindFirstChangeNotificationA @ 0x18017FCC0 (FindFirstChangeNotificationA.c)
 *     FindFirstFileExA @ 0x18017FD20 (FindFirstFileExA.c)
 *     SetCurrentDirectoryA @ 0x180180420 (SetCurrentDirectoryA.c)
 *     GetDiskFreeSpaceA @ 0x1801804F0 (GetDiskFreeSpaceA.c)
 *     GetDiskSpaceInformationA @ 0x180180570 (GetDiskSpaceInformationA.c)
 *     GetVolumeInformationA @ 0x180180B80 (GetVolumeInformationA.c)
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180032CB8(__int64 a1, const CHAR *a2)
{
  __int64 v3; // r8
  NTSTATUS v4; // eax
  _STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  if ( RtlInitAnsiStringEx(&DestinationString, a2) < 0 )
    goto LABEL_6;
  LOBYTE(v3) = 1;
  v4 = ((__int64 (__fastcall *)(__int64, _STRING *, __int64))off_180380E98)(a1, &DestinationString, v3);
  if ( v4 >= 0 )
    return 1LL;
  if ( v4 == -2147483643 )
LABEL_6:
    RtlSetLastWin32Error(0xCEu);
  else
    sub_18002BF60(v4);
  return 0LL;
}
