/*
 * XREFs of PathCchAddExtension @ 0x1800063E0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsValidExtensionWorker@@YA_NPEBG@Z @ 0x180006328 (-IsValidExtensionWorker@@YA_NPEBG@Z.c)
 *     PathCchFindExtension @ 0x180006550 (PathCchFindExtension.c)
 *     ?IsExtendedLengthDosDevicePath@@YA_NPEBG@Z @ 0x180007540 (-IsExtendedLengthDosDevicePath@@YA_NPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180031E90 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x1800747D0 (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 */

HRESULT __stdcall PathCchAddExtension(PWSTR pszPath, size_t cchPath, PCWSTR pszExt)
{
  size_t v4; // rbx
  bool v6; // bp
  HRESULT result; // eax
  PCWSTR v8; // rdi
  unsigned __int16 *v9; // rcx
  unsigned __int64 v10; // rdx
  bool v11; // zf
  PCWSTR ppszExt; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int64 v13; // [rsp+78h] [rbp+20h] BYREF

  v4 = cchPath;
  if ( !pszPath || cchPath - 1 > 0x7FFF || !IsValidExtensionWorker((wchar_t *)pszExt) )
    return -2147024809;
  v6 = IsExtendedLengthDosDevicePath(pszPath);
  if ( !v6 && v4 > 0x104 )
    v4 = 260LL;
  ppszExt = 0LL;
  result = PathCchFindExtension(pszPath, v4, &ppszExt);
  if ( result >= 0 )
  {
    v8 = ppszExt;
    if ( *ppszExt )
      return 1;
    if ( !*pszExt || *pszExt == 46 && !pszExt[1] )
      return 0;
    v9 = (unsigned __int16 *)ppszExt;
    v10 = v4 - (ppszExt - pszPath);
    v11 = *pszExt == 46;
    v13 = v10;
    if ( !v11 )
    {
      result = StringCchCopyExW((unsigned __int16 *)ppszExt, v10, L".", (unsigned __int16 **)&ppszExt, &v13, 0);
      if ( result < 0 )
      {
LABEL_15:
        if ( result != -2147024774 )
          return result;
        *v8 = 0;
        if ( v6 )
        {
          if ( v4 != 0x8000 )
            return result;
        }
        else if ( v4 != 260 )
        {
          return result;
        }
        return -2147024690;
      }
      v9 = (unsigned __int16 *)ppszExt;
      v10 = v13;
    }
    result = StringCchCopyW(v9, v10, pszExt);
    goto LABEL_15;
  }
  return result;
}
