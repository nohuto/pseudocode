/*
 * XREFs of ?_RefreshView@@YA_NPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     _ILIsParent
 *     ILIsEqual
 *     ILIsEqualByPath
 */

char __fastcall _RefreshView(HWND hWnd, ITEMIDLIST *Src, __int64 a3)
{
  if ( ILIsEqual(*(LPCITEMIDLIST *)a3, Src)
    || (unsigned int)ILIsEqualByPath(*(const ITEMIDLIST **)a3, Src)
    || *(_DWORD *)(a3 + 8) && ILIsParent(*(LPCITEMIDLIST *)a3, Src, 0) )
  {
    PostMessageW(hWnd, 0x111u, 0x7104uLL, 0LL);
  }
  return 1;
}
