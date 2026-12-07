/*
 * XREFs of ?CPL_AddToRecentDocsByPath@@YAXPEBG@Z
 * Callers:
 *     ?_AddtoRecentDocs@COpenControlPanel@@AEAAJPEBG_N@Z
 * Callees:
 *     ?CPL_AddToRecentDocsByPidl@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     __security_check_cookie
 *     SHParseDisplayName
 */

void __fastcall CPL_AddToRecentDocsByPath(const unsigned __int16 *a1)
{
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-18h] BYREF

  ppidl = 0LL;
  if ( SHParseDisplayName(a1, 0LL, &ppidl, 0, 0LL) >= 0 )
  {
    CPL_AddToRecentDocsByPidl((const struct _ITEMIDLIST_ABSOLUTE *)ppidl);
    CoTaskMemFree(ppidl);
  }
}
