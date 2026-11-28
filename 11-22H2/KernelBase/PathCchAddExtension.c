/*
 * XREFs of PathCchAddExtension @ 0x180084960
 * Callers:
 *     <none>
 * Callees:
 *     sub_180022D30 @ 0x180022D30 (sub_180022D30.c)
 *     sub_180026E20 @ 0x180026E20 (sub_180026E20.c)
 *     sub_18006D180 @ 0x18006D180 (sub_18006D180.c)
 *     PathCchFindExtension @ 0x180070000 (PathCchFindExtension.c)
 *     sub_180084A90 @ 0x180084A90 (sub_180084A90.c)
 */

HRESULT __stdcall PathCchAddExtension(PWSTR pszPath, size_t cchPath, PCWSTR pszExt)
{
  size_t v4; // rbx
  bool v6; // bp
  HRESULT result; // eax
  PCWSTR v8; // rdi
  WCHAR *v9; // rcx
  unsigned __int64 v10; // rdx
  bool v11; // zf
  PCWSTR ppszExt; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int64 v13; // [rsp+78h] [rbp+20h] BYREF

  v4 = cchPath;
  if ( !pszPath || cchPath - 1 > 0x7FFF || !(unsigned __int8)sub_180084A90((wchar_t *)pszExt) )
    return -2147024809;
  v6 = sub_180026E20(pszPath);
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
    v9 = (WCHAR *)ppszExt;
    v10 = v4 - (ppszExt - pszPath);
    v11 = *pszExt == 46;
    v13 = v10;
    if ( !v11 )
    {
      result = sub_18006D180(ppszExt, v10, &word_1802CDC54, &ppszExt, &v13, 0);
      if ( result < 0 )
      {
LABEL_14:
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
      v9 = (WCHAR *)ppszExt;
      v10 = v13;
    }
    result = sub_180022D30(v9, v10, (__int64)pszExt);
    goto LABEL_14;
  }
  return result;
}
