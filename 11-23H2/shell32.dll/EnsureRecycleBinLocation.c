/*
 * XREFs of ?EnsureRecycleBinLocation@@YAJPEBG@Z
 * Callers:
 *     ?_CreateRecycleBin@CRecycleBinBase@@IEAAJXZ
 *     ?_ValidateRecycleBin@CRecycleBinBase@@IEAAJXZ
 * Callees:
 *     ?_CreateRecycleBinDirectory@@YAJPEBGH@Z
 *     ?_EnsureRecycleBinDesktopIni@@YAJPEBG@Z
 *     ?_ValidateRecycleBinDirectory@@YAJPEBG0H@Z
 *     ?GetRecycleBinPath@@YAJPEBGPEAG_K@Z
 *     ?IsRecycleBinSecure@@YAHPEBG@Z
 *     __security_check_cookie
 */

__int64 __fastcall EnsureRecycleBinLocation(WCHAR *a1)
{
  int RecycleBinPath; // ebx
  int v3; // esi
  WCHAR pszPathIn[264]; // [rsp+20h] [rbp-228h] BYREF

  RecycleBinPath = GetRecycleBinPath(a1, pszPathIn);
  if ( RecycleBinPath >= 0 )
  {
    v3 = IsRecycleBinSecure((char *)a1);
    RecycleBinPath = _ValidateRecycleBinDirectory(a1, pszPathIn, v3);
    if ( (unsigned int)(RecycleBinPath + 2147024894) <= 1 )
    {
      RecycleBinPath = _CreateRecycleBinDirectory((char *)pszPathIn, v3);
    }
    if ( RecycleBinPath >= 0 )
    {
      _EnsureRecycleBinDesktopIni(pszPathIn);
    }
  }
  return (unsigned int)RecycleBinPath;
}
