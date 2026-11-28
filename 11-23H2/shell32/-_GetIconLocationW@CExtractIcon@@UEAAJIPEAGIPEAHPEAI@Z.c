/*
 * XREFs of ?_GetIconLocationW@CExtractIcon@@UEAAJIPEAGIPEAHPEAI@Z @ 0x180351F60
 * Callers:
 *     <none>
 * Callees:
 *     Shell_GetCachedImageIndexW @ 0x180013720 (Shell_GetCachedImageIndexW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     SHGetStockIconInfo @ 0x1802B9F30 (SHGetStockIconInfo.c)
 */

__int64 __fastcall CExtractIcon::_GetIconLocationW(
        CExtractIcon *this,
        char a2,
        char *a3,
        unsigned int a4,
        int *a5,
        unsigned int *a6)
{
  __int64 v7; // rbp
  unsigned int v9; // ecx
  char *v10; // rbx
  WCHAR *szPath; // rsi
  SHSTOCKICONID iIcon; // r9d
  HRESULT v13; // eax
  SHSTOCKICONINFO psii; // [rsp+20h] [rbp-268h] BYREF

  v7 = a4;
  *(_WORD *)a3 = 0;
  v9 = 1;
  if ( (a2 & 0x40) != 0 )
  {
    v10 = (char *)this + 88;
  }
  else if ( a2 >= 0 || (v10 = (char *)this + 72, !*((_QWORD *)this + 9)) && *((int *)this + 20) < 0 )
  {
    if ( (a2 & 1) == 0 || (v10 = (char *)this + 56, !*((_QWORD *)this + 7)) && *((int *)this + 16) < 0 )
      v10 = (char *)this + 40;
  }
  if ( v10 )
  {
    szPath = *(WCHAR **)v10;
    if ( *(_QWORD *)v10 || *((int *)v10 + 2) >= 0 )
    {
      iIcon = *((_DWORD *)v10 + 2);
      if ( szPath
        || (psii.cbSize = 544,
            szPath = psii.szPath,
            v13 = SHGetStockIconInfo(iIcon, 0, &psii),
            iIcon = psii.iIcon,
            v9 = v13,
            v13 >= 0) )
      {
        *a6 = *((_DWORD *)this + 8);
        *a5 = iIcon;
        if ( v10 == (char *)this + 88 )
          Shell_GetCachedImageIndexW(szPath, iIcon, *((_DWORD *)this + 8));
        return (unsigned int)StringCchCopyW(a3, v7, (char *)szPath);
      }
    }
  }
  return v9;
}
