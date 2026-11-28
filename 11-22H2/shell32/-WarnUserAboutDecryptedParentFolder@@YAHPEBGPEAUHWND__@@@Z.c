/*
 * XREFs of ?WarnUserAboutDecryptedParentFolder@@YAHPEBGPEAUHWND__@@@Z @ 0x180468DE4
 * Callers:
 *     ?_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z @ 0x180469474 (-_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 __fastcall WarnUserAboutDecryptedParentFolder(WCHAR *a1, HWND a2)
{
  unsigned int v4; // ebx
  int v5; // esi
  DWORD FileAttributesW; // eax
  __int64 v7; // rdx
  WCHAR v8; // ax
  WCHAR v10[264]; // [rsp+40h] [rbp-448h] BYREF
  WCHAR pszPath[264]; // [rsp+250h] [rbp-238h] BYREF

  v4 = 0;
  if ( PathIsRootW(a1) || PathIsDirectoryW(a1) )
    return 1LL;
  v5 = 1;
  StringCchCopyW((char *)pszPath, 260LL, (char *)a1);
  PathRemoveFileSpecW(pszPath);
  FileAttributesW = GetFileAttributesW(pszPath);
  if ( FileAttributesW != -1 && (FileAttributesW & 0x4000) == 0 && !PathIsRootW(pszPath) )
  {
    v7 = 0LL;
    do
    {
      v8 = pszPath[v7];
      v10[v7++] = v8;
    }
    while ( v8 );
    v5 = SHMessageBoxCheckExW(a2, g_hinst, 1104LL, EncryptionWarningDlgProc, v10, 1, L"EncryptionWarning");
  }
  LOBYTE(v4) = v5 == 1;
  return v4;
}
