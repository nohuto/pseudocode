/*
 * XREFs of StringVPrintfWorkerA
 * Callers:
 *     ?log@?$tip_test@U_tip_NavPaneEnumeration@@@tip@@QEAAXPEBDZZ
 * Callees:
 *     _vsnprintf
 */

HRESULT __stdcall StringVPrintfWorkerA(
        STRSAFE_LPSTR pszDest,
        size_t cchDest,
        size_t *pcchNewDestLength,
        STRSAFE_LPCSTR pszFormat,
        va_list argList)
{
  HRESULT v6; // ebx
  int v7; // eax

  v6 = 0;
  v7 = vsnprintf(pszDest, 0x7FFuLL, pszFormat, argList);
  if ( v7 < 0 || (unsigned __int64)v7 > 0x7FF )
  {
    pszDest[2047] = 0;
    return -2147024774;
  }
  else if ( v7 == 2047LL )
  {
    pszDest[2047] = 0;
  }
  return v6;
}
