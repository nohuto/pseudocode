/*
 * XREFs of ?_BFSFSetSelectionW@@YAHPEAUBFSF@@H_J@Z
 * Callers:
 *     ?_BrowseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?BrowseSelectPidl@@YAHPEAUBFSF@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall _BFSFSetSelectionW(HWND *a1, int a2, const WCHAR *a3)
{
  ITEMIDLIST *v3; // rbx
  unsigned int v7; // edi
  LPITEMIDLIST v8; // [rsp+20h] [rbp-18h] BYREF

  v3 = (ITEMIDLIST *)a3;
  if ( a2 )
  {
    SHSimpleIDListFromFindDataAndFlags(a3, 0LL, (__int64)a3, &v8);
    v3 = v8;
    if ( !v8 )
    {
      return 0LL;
    }
  }
  v7 = BrowseSelectPidl(a1, v3);
  if ( a2 )
  {
    CoTaskMemFree(v3);
  }
  return v7;
}
