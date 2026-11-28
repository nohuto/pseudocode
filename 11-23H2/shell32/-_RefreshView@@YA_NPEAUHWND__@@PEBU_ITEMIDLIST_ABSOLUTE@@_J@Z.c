/*
 * XREFs of ?_RefreshView@@YA_NPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@_J@Z @ 0x180329CA0
 * Callers:
 *     <none>
 * Callees:
 *     ILIsEqual @ 0x180012A20 (ILIsEqual.c)
 *     _ILIsParent @ 0x180057BD0 (_ILIsParent.c)
 *     ILIsEqualByPath @ 0x18064393C (ILIsEqualByPath.c)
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
