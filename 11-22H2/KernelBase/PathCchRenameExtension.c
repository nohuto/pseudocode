/*
 * XREFs of PathCchRenameExtension @ 0x1801343C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180022D30 @ 0x180022D30 (sub_180022D30.c)
 *     sub_180026E20 @ 0x180026E20 (sub_180026E20.c)
 *     sub_18006D180 @ 0x18006D180 (sub_18006D180.c)
 *     PathCchFindExtension @ 0x180070000 (PathCchFindExtension.c)
 *     sub_180084A90 @ 0x180084A90 (sub_180084A90.c)
 */

HRESULT __stdcall PathCchRenameExtension(PWSTR pszPath, size_t cchPath, PCWSTR pszExt)
{
  size_t v4; // rbx
  bool v6; // bp
  HRESULT result; // eax
  WCHAR *v8; // rcx
  unsigned __int64 v9; // rdx
  bool v10; // zf
  PCWSTR ppszExt; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int64 v12; // [rsp+78h] [rbp+20h] BYREF

  v4 = cchPath;
  if ( !pszPath || cchPath - 1 > 0x7FFF || !sub_180084A90((wchar_t *)pszExt) )
    return -2147024809;
  v6 = sub_180026E20(pszPath);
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
    v8 = (WCHAR *)ppszExt;
    v9 = v4 - (ppszExt - pszPath);
    v10 = *pszExt == 46;
    v12 = v9;
    if ( !v10 )
    {
      result = sub_18006D180(ppszExt, v9, &word_1802CDC54, &ppszExt, &v12, 0);
      if ( result < 0 )
        goto LABEL_15;
      v8 = (WCHAR *)ppszExt;
      v9 = v12;
    }
    result = sub_180022D30(v8, v9, (__int64)pszExt);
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
