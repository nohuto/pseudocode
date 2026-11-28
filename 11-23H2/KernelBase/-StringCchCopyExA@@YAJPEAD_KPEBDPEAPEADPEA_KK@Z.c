/*
 * XREFs of ?StringCchCopyExA@@YAJPEAD_KPEBDPEAPEADPEA_KK@Z @ 0x180145E9C
 * Callers:
 *     ?PathCchAddBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z @ 0x1800F52BE (-PathCchAddBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z.c)
 * Callees:
 *     StringCopyWorkerA_0 @ 0x1800F5658 (StringCopyWorkerA_0.c)
 */

HRESULT __fastcall StringCchCopyExA(STRSAFE_LPSTR pszDest, size_t a2, const char *a3, char **a4, unsigned __int64 *a5)
{
  HRESULT result; // eax
  unsigned __int64 v9; // rbx
  size_t pcchNewDestLength; // [rsp+50h] [rbp+18h] BYREF

  pcchNewDestLength = (size_t)a3;
  if ( a2 - 1 <= 0x7FFFFFFE )
  {
    pcchNewDestLength = 0LL;
    result = StringCopyWorkerA_0(pszDest, a2, &pcchNewDestLength, "\\", 0x7FFFFFFEuLL);
    v9 = a2 - pcchNewDestLength;
    if ( (int)(result + 0x80000000) < 0 || result == -2147024774 )
    {
      if ( a4 )
        *a4 = &pszDest[pcchNewDestLength];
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
