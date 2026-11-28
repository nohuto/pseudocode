/*
 * XREFs of StringVPrintfWorkerW @ 0x180037D60
 * Callers:
 *     ?StringCchVPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGPEAD@Z @ 0x180037CF4 (-StringCchVPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGPEAD@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringVPrintfWorkerW(
        STRSAFE_LPWSTR pszDest,
        size_t cchDest,
        size_t *pcchNewDestLength,
        STRSAFE_LPCWSTR pszFormat,
        va_list argList)
{
  size_t v6; // rbx
  HRESULT v8; // ebp
  int v9; // eax

  v6 = 2047LL;
  v8 = 0;
  v9 = _vsnwprintf(pszDest, 0x7FFuLL, pszFormat, argList);
  if ( v9 < 0 || (unsigned __int64)v9 > 0x7FF )
  {
    v8 = -2147024774;
  }
  else if ( v9 != 2047LL )
  {
    v6 = v9;
    goto LABEL_5;
  }
  pszDest[2047] = 0;
LABEL_5:
  if ( pcchNewDestLength )
    *pcchNewDestLength = v6;
  return v8;
}
