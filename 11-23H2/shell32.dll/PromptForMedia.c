/*
 * XREFs of ?PromptForMedia@@YAHPEAUHWND__@@PEBG@Z
 * Callers:
 *     ?OKPushed@CRunDlg@@AEAAHXZ
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _alloca_probe
 */

__int64 __fastcall PromptForMedia(__int64 a1, char *a2)
{
  unsigned int v3; // ebx
  WCHAR pszPath[2088]; // [rsp+20h] [rbp-1068h] BYREF

  v3 = 1;
  StringCchCopyW((char *)pszPath, 2084LL, a2);
  PathRemoveArgsW(pszPath);
  PathUnquoteSpacesW(pszPath);
  if ( PathGetDriveNumberW(pszPath) != -1 )
  {
    return (int)STORAGE_SHPathPrepareForWriteW(a1, 0LL, (__int64)pszPath, 4LL) >= 0;
  }
  return v3;
}
