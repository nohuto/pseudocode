/*
 * XREFs of ?_GetFileTimeFromFullPath@CModifiedTimeSorter@@AEBAJPEBGPEAU_FILETIME@@@Z @ 0x18020EFFC
 * Callers:
 *     ?Compare@CModifiedTimeSorter@@QEBAHAEBV?$ComPtr@UIShellItem2@@@WRL@Microsoft@@0@Z @ 0x18020EC58 (-Compare@CModifiedTimeSorter@@QEBAHAEBV-$ComPtr@UIShellItem2@@@WRL@Microsoft@@0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?ResultFromWin32Bool@@YAJH@Z @ 0x180090490 (-ResultFromWin32Bool@@YAJH@Z.c)
 */

int __fastcall CModifiedTimeSorter::_GetFileTimeFromFullPath(
        CModifiedTimeSorter *this,
        const WCHAR *a2,
        struct _FILETIME *a3)
{
  BOOL FileAttributes; // eax
  int result; // eax
  struct _FILETIME v6; // rcx
  _BYTE FileInformation[20]; // [rsp+20h] [rbp-38h] BYREF
  struct _FILETIME v8; // [rsp+34h] [rbp-24h]

  FileAttributes = GetFileAttributesExW(a2, GetFileExInfoStandard, FileInformation);
  result = ResultFromWin32Bool(FileAttributes);
  if ( result < 0 )
    v6 = 0LL;
  else
    v6 = v8;
  *a3 = v6;
  return result;
}
