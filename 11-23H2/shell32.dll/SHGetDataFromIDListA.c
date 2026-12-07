/*
 * XREFs of SHGetDataFromIDListA
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     SHGetDataFromIDListW
 *     ThunkFindDataWToA
 *     ThunkNetResourceWToA
 */

HRESULT __stdcall SHGetDataFromIDListA(IShellFolder *psf, LPCITEMIDLIST pidl, int nFormat, void *pv, int cb)
{
  int v5; // edi
  HLOCAL v6; // rbx
  _OWORD *v7; // r14
  int v11; // edi
  int DataWToA; // eax
  _BYTE pva[592]; // [rsp+30h] [rbp-288h] BYREF

  v5 = cb;
  v6 = 0LL;
  v7 = pv;
  if ( nFormat == 1 )
  {
    v5 = 592;
    pv = pva;
  }
  else if ( nFormat == 2 )
  {
    v6 = LocalAlloc(0x40u, cb);
    pv = v6;
    if ( !v6 )
    {
      return -2147024882;
    }
  }
  v11 = SHGetDataFromIDListW(psf, pidl, nFormat, pv, v5);
  if ( v11 >= 0 )
  {
    if ( nFormat == 1 )
    {
      DataWToA = ThunkFindDataWToA((__int64)pva, (__int64)v7, cb);
LABEL_11:
      v11 = DataWToA;
      goto LABEL_12;
    }
    if ( nFormat == 2 )
    {
      DataWToA = ThunkNetResourceWToA((PCWSTR *)v6, v7, cb);
      goto LABEL_11;
    }
  }
LABEL_12:
  if ( v6 )
  {
    LocalFree(v6);
  }
  return v11;
}
