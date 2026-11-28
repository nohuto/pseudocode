/*
 * XREFs of PathCchRenameExtension @ 0x1800FE6C0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18003E3D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?IsExtendedLengthDosDevicePath@@YA_NPEBG@Z @ 0x18003E948 (-IsExtendedLengthDosDevicePath@@YA_NPEBG@Z.c)
 *     PathCchFindExtension @ 0x180062050 (PathCchFindExtension.c)
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x18006A670 (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     ?IsValidExtensionWorker@@YA_NPEBG@Z @ 0x180083100 (-IsValidExtensionWorker@@YA_NPEBG@Z.c)
 */

HRESULT __stdcall PathCchRenameExtension(PWSTR pszPath, size_t cchPath, PCWSTR pszExt)
{
  size_t v4; // rbx
  bool v6; // bp
  HRESULT result; // eax
  char *v8; // rcx
  unsigned __int64 v9; // rdx
  bool v10; // zf
  PCWSTR ppszExt; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int64 v12; // [rsp+78h] [rbp+20h] BYREF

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
    if ( !*pszExt || *pszExt == 46 && !pszExt[1] )
    {
      *ppszExt = 0;
      return 0;
    }
    v8 = (char *)ppszExt;
    v9 = v4 - (ppszExt - pszPath);
    v10 = *pszExt == 46;
    v12 = v9;
    if ( !v10 )
    {
      result = StringCchCopyExW((STRSAFE_LPWSTR)ppszExt, v9, L".", (unsigned __int16 **)&ppszExt, &v12, 0);
      if ( result < 0 )
        goto LABEL_15;
      v8 = (char *)ppszExt;
      v9 = v12;
    }
    result = StringCchCopyW(v8, v9, (char *)pszExt);
LABEL_15:
    if ( result != -2147024774 )
      return result;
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
  return result;
}
