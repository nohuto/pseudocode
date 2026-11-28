/*
 * XREFs of ?_CreateFileSystemBindCtxFromOpenHandle@@YAJPEAXPEBGPEAPEAUIBindCtx@@@Z @ 0x1804C97D8
 * Callers:
 *     ?_CreateDestinationItemFromHandle@CFSTransfer@@AEAAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x1804C96E0 (-_CreateDestinationItemFromHandle@CFSTransfer@@AEAAJPEAXAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x1800BCE84 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     ?GetFastFileInformation@@YAJPEAXPEAU_FILE_NETWORK_OPEN_INFORMATION@@@Z @ 0x1804C5A84 (-GetFastFileInformation@@YAJPEAXPEAU_FILE_NETWORK_OPEN_INFORMATION@@@Z.c)
 */

__int64 __fastcall _CreateFileSystemBindCtxFromOpenHandle(HANDLE hFile, char *a2, struct IBindCtx **a3)
{
  __int64 result; // rax
  _QWORD FileInformation[5]; // [rsp+20h] [rbp-E0h] BYREF
  DWORD v8; // [rsp+48h] [rbp-B8h]
  DWORD v9; // [rsp+4Ch] [rbp-B4h]
  DWORD v10; // [rsp+50h] [rbp-B0h]
  struct _WIN32_FIND_DATAW v11; // [rsp+60h] [rbp-A0h] BYREF

  *a3 = 0LL;
  memset_0(&v11.dwReserved0, 0, 0x22CuLL);
  result = GetFastFileInformation(hFile, FileInformation);
  if ( (int)result >= 0 )
  {
    v11.dwFileAttributes = v10;
    v11.ftCreationTime = (FILETIME)FileInformation[0];
    v11.ftLastAccessTime = (FILETIME)FileInformation[1];
    v11.ftLastWriteTime = (FILETIME)FileInformation[2];
    v11.nFileSizeLow = v8;
    v11.nFileSizeHigh = v9;
    StringCchCopyW((char *)v11.cFileName, 260LL, a2);
    return _CreateFileSysBindCtx(0LL, &v11, a3);
  }
  return result;
}
