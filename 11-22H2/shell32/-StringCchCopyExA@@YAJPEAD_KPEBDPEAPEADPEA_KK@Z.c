/*
 * XREFs of ?StringCchCopyExA@@YAJPEAD_KPEBDPEAPEADPEA_KK@Z @ 0x18029CD3C
 * Callers:
 *     ?PathCchAddBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z @ 0x18029B554 (-PathCchAddBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z.c)
 * Callees:
 *     StringCopyWorkerA @ 0x18029CDE0 (StringCopyWorkerA.c)
 */

HRESULT __fastcall StringCchCopyExA(STRSAFE_LPSTR pszDest, size_t a2, const char *a3, char **a4, unsigned __int64 *a5)
{
  HRESULT result; // eax
  unsigned __int64 v9; // rbx
  size_t pcchNewDestLength[5]; // [rsp+30h] [rbp-28h] BYREF

  if ( a2 - 1 <= 0x7FFFFFFE )
  {
    pcchNewDestLength[0] = 0LL;
    result = StringCopyWorkerA(pszDest, a2, pcchNewDestLength, "\\", 0x7FFFFFFEuLL);
    v9 = a2 - pcchNewDestLength[0];
    if ( (int)(result + 0x80000000) < 0 || result == -2147024774 )
    {
      if ( a4 )
        *a4 = &pszDest[pcchNewDestLength[0]];
      if ( a5 )
        *a5 = v9;
    }
  }
  else
  {
    result = -2147024809;
    if ( a2 )
      *pszDest = 0;
  }
  return result;
}
