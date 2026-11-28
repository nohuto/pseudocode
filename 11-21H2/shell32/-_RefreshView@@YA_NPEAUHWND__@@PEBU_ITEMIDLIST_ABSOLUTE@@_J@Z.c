/*
 * XREFs of ?_RefreshView@@YA_NPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@_J@Z @ 0x1802D1C80
 * Callers:
 *     <none>
 * Callees:
 *     _ILIsParent @ 0x180026C60 (_ILIsParent.c)
 *     ILIsEqual @ 0x18008E020 (ILIsEqual.c)
 *     ILIsEqualByPath @ 0x180594C80 (ILIsEqualByPath.c)
 */

char __fastcall _RefreshView(HWND hWnd, ITEMIDLIST *Src, _QWORD *a3)
{
  if ( ILIsEqual((LPCITEMIDLIST)*a3, Src)
    || (unsigned int)ILIsEqualByPath(*a3, Src)
    || *((_DWORD *)a3 + 2) && ILIsParent((LPCITEMIDLIST)*a3, Src, 0) )
  {
    PostMessageW(hWnd, 0x111u, 0x7104uLL, 0LL);
  }
  return 1;
}
