/*
 * XREFs of IsBrokeredCreateDirectoryWPresent @ 0x180128C74
 * Callers:
 *     GetFileAttributesExW @ 0x18001C320 (GetFileAttributesExW.c)
 *     GetVolumeNameForRoot @ 0x18001D010 (GetVolumeNameForRoot.c)
 *     BasepGetVolumeNameFromReparsePoint @ 0x18001DD30 (BasepGetVolumeNameFromReparsePoint.c)
 *     CreateFileA @ 0x18001EB70 (CreateFileA.c)
 *     CreateFile2 @ 0x18001F820 (CreateFile2.c)
 *     CreateFileW @ 0x18001FBD0 (CreateFileW.c)
 *     GetLongPathNameW @ 0x18005A1C0 (GetLongPathNameW.c)
 *     FindFirstFileW @ 0x18005A9C0 (FindFirstFileW.c)
 *     FindFirstFileExW @ 0x18005AA00 (FindFirstFileExW.c)
 *     GetFileAttributesW @ 0x18005B330 (GetFileAttributesW.c)
 *     GetShortPathNameW @ 0x18005B890 (GetShortPathNameW.c)
 *     CreateDirectoryW @ 0x1800692F0 (CreateDirectoryW.c)
 *     FindFirstFileA @ 0x180069AA0 (FindFirstFileA.c)
 *     SetFileAttributesW @ 0x18006AD80 (SetFileAttributesW.c)
 *     ValidateAppXAliasFallback @ 0x180074070 (ValidateAppXAliasFallback.c)
 *     GetInstalledMUILanguages @ 0x1800949E8 (GetInstalledMUILanguages.c)
 *     CopyFileW @ 0x1800CEB60 (CopyFileW.c)
 *     ReplaceFileW @ 0x1800D2570 (ReplaceFileW.c)
 *     ReplaceFileExInternal @ 0x1800D25D0 (ReplaceFileExInternal.c)
 *     DeleteFileW @ 0x1800D4B90 (DeleteFileW.c)
 *     GetVolumePathNamesForVolumeNameW @ 0x1800E4B70 (GetVolumePathNamesForVolumeNameW.c)
 *     FindFirstVolumeW @ 0x1800E76D0 (FindFirstVolumeW.c)
 *     MoveFileExW @ 0x1800EBF30 (MoveFileExW.c)
 *     MoveFileWithProgressW @ 0x1800EBF80 (MoveFileWithProgressW.c)
 *     DeleteVolumeMountPointW @ 0x1800F7AD0 (DeleteVolumeMountPointW.c)
 *     RemoveDirectoryW @ 0x180101400 (RemoveDirectoryW.c)
 *     FindFirstFileExA @ 0x180108C60 (FindFirstFileExA.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180129A29 (ApiSetQueryApiSetPresence_0.c)
 */

char IsBrokeredCreateDirectoryWPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1803AEDC0 == 1 )
    return 1;
  if ( dword_1803AEDC0 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"VX", &v1) < 0 )
    return 0;
  result = v1;
  dword_1803AEDC0 = 2 - (v1 != 0);
  return result;
}
