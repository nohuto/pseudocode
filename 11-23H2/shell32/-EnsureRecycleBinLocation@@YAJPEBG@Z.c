/*
 * XREFs of ?EnsureRecycleBinLocation@@YAJPEBG@Z @ 0x180089B38
 * Callers:
 *     ?_ValidateRecycleBin@CRecycleBinBase@@IEAAJXZ @ 0x180089AD0 (-_ValidateRecycleBin@CRecycleBinBase@@IEAAJXZ.c)
 *     ?_CreateRecycleBin@CRecycleBinBase@@IEAAJXZ @ 0x1805B3A08 (-_CreateRecycleBin@CRecycleBinBase@@IEAAJXZ.c)
 * Callees:
 *     ?_ValidateRecycleBinDirectory@@YAJPEBG0H@Z @ 0x180089BD8 (-_ValidateRecycleBinDirectory@@YAJPEBG0H@Z.c)
 *     ?GetRecycleBinPath@@YAJPEBGPEAG_K@Z @ 0x18008A048 (-GetRecycleBinPath@@YAJPEBGPEAG_K@Z.c)
 *     ?IsRecycleBinSecure@@YAHPEBG@Z @ 0x18008A2EC (-IsRecycleBinSecure@@YAHPEBG@Z.c)
 *     ?_EnsureRecycleBinDesktopIni@@YAJPEBG@Z @ 0x18008AD64 (-_EnsureRecycleBinDesktopIni@@YAJPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?_CreateRecycleBinDirectory@@YAJPEBGH@Z @ 0x18039B5B4 (-_CreateRecycleBinDirectory@@YAJPEBGH@Z.c)
 */

__int64 __fastcall EnsureRecycleBinLocation(const unsigned __int16 *a1, __int64 a2, unsigned __int64 a3)
{
  int RecycleBinPath; // ebx
  int v5; // esi
  WCHAR pszPathIn[264]; // [rsp+20h] [rbp-228h] BYREF

  RecycleBinPath = GetRecycleBinPath(a1, pszPathIn, a3);
  if ( RecycleBinPath >= 0 )
  {
    v5 = IsRecycleBinSecure(a1);
    RecycleBinPath = _ValidateRecycleBinDirectory(a1, pszPathIn, v5);
    if ( (unsigned int)(RecycleBinPath + 2147024894) <= 1 )
      RecycleBinPath = _CreateRecycleBinDirectory(pszPathIn, v5);
    if ( RecycleBinPath >= 0 )
      _EnsureRecycleBinDesktopIni(pszPathIn);
  }
  return (unsigned int)RecycleBinPath;
}
