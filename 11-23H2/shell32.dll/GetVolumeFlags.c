/*
 * XREFs of GetVolumeFlags
 * Callers:
 *     ?_GetVolumeLimit@@YA_KPEBG@Z
 *     ?_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ
 *     ?_IsFirstFileOnEncryptableVolume@CEncryptionContextMenu@@AEAA_NAEBV?$ComPtr@UIShellItemArray@@@WRL@Microsoft@@@Z
 *     ?InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ
 *     ?InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     PathGetMountPointFromPath
 */

__int64 __fastcall GetVolumeFlags(char *a1, LPWSTR lpFileSystemNameBuffer, DWORD nFileSystemNameSize)
{
  BOOL VolumeInformationW; // eax
  DWORD FileSystemFlags[4]; // [rsp+40h] [rbp-248h] BYREF
  WCHAR pszPath[264]; // [rsp+50h] [rbp-238h] BYREF

  FileSystemFlags[0] = 0;
  if ( !(unsigned int)PathGetMountPointFromPath((unsigned __int16 *)a1, (char *)pszPath) )
  {
    StringCchCopyW((char *)pszPath, 261LL, a1);
    PathStripToRootW(pszPath);
  }
  if ( PathCchAddBackslash(pszPath, 0x105uLL) < 0 )
  {
    return FileSystemFlags[0];
  }
  if ( lpFileSystemNameBuffer )
  {
    *lpFileSystemNameBuffer = 0;
  }
  VolumeInformationW = GetVolumeInformationW(
                         pszPath,
                         0LL,
                         0,
                         0LL,
                         0LL,
                         FileSystemFlags,
                         lpFileSystemNameBuffer,
                         nFileSystemNameSize);
  return VolumeInformationW ? FileSystemFlags[0] : 0;
}
