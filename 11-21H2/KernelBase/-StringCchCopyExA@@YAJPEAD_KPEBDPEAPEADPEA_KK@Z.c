/*
 * XREFs of ?StringCchCopyExA@@YAJPEAD_KPEBDPEAPEADPEA_KK@Z @ 0x1800AE058
 * Callers:
 *     ?PathCchAddBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z @ 0x1800ADF34 (-PathCchAddBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z.c)
 * Callees:
 *     StringCopyWorkerA @ 0x1800ADFEC (StringCopyWorkerA.c)
 */

HRESULT __fastcall StringCchCopyExA(STRSAFE_LPSTR pszDest, size_t a2, const char *a3, char **a4, unsigned __int64 *a5)
{
  HRESULT result; // eax
  unsigned __int64 v9; // rbx
  size_t v10; // [rsp+50h] [rbp+18h] BYREF

  v10 = (size_t)a3;
  if ( a2 - 1 > 0x7FFFFFFE )
  {
    result = -2147024809;
    if ( a2 )
      *pszDest = 0;
  }
  else
  {
    v10 = 0LL;
    result = StringCopyWorkerA(pszDest, a2, &v10, "\\", 0x7FFFFFFEuLL);
    v9 = a2 - v10;
    if ( (int)(result + 0x80000000) < 0 || result == -2147024774 )
    {
      if ( a4 )
        *a4 = &pszDest[v10];
      if ( a5 )
        *a5 = v9;
    }
  }
  return result;
}
