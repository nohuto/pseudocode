/*
 * XREFs of ?_BFSFSetSelectionW@@YAHPEAUBFSF@@H_J@Z @ 0x18034466C
 * Callers:
 *     ?_BrowseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180344A00 (-_BrowseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18006AA78 (-SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEA.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?BrowseSelectPidl@@YAHPEAUBFSF@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180343040 (-BrowseSelectPidl@@YAHPEAUBFSF@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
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
      return 0LL;
  }
  v7 = BrowseSelectPidl(a1, v3);
  if ( a2 )
    CoTaskMemFree(v3);
  return v7;
}
