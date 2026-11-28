/*
 * XREFs of StringCbCopyExW @ 0x18014B31C
 * Callers:
 *     CreateProcessInternalW @ 0x180054AE0 (CreateProcessInternalW.c)
 *     BuildAppExecutionAliasCommandLine @ 0x18014A574 (BuildAppExecutionAliasCommandLine.c)
 * Callees:
 *     StringCopyWorkerW @ 0x1800312D0 (StringCopyWorkerW.c)
 */

HRESULT __stdcall StringCbCopyExW(
        STRSAFE_LPWSTR pszDest,
        size_t cbDest,
        STRSAFE_LPCWSTR pszSrc,
        STRSAFE_LPWSTR *ppszDestEnd,
        size_t *pcbRemaining,
        DWORD dwFlags)
{
  size_t v6; // rbx
  HRESULT result; // eax
  const wchar_t *v10; // r9
  size_t v11; // [rsp+20h] [rbp-18h]
  size_t pcchNewDestLength; // [rsp+58h] [rbp+20h] BYREF

  v6 = cbDest >> 1;
  if ( (pszDest || !v6) && v6 <= 0x7FFFFFFF )
  {
    v10 = &word_1802606E0;
    result = 0;
    if ( pszSrc )
      v10 = pszSrc;
    if ( v6 )
    {
      result = StringCopyWorkerW(pszDest, cbDest >> 1, &pcchNewDestLength, v10, v11);
      if ( result >= 0 )
        return result;
    }
    else
    {
      if ( !*v10 )
        return result;
      result = pszDest != 0LL ? -2147024774 : -2147024809;
    }
    if ( cbDest && v6 )
      *pszDest = 0;
  }
  else
  {
    result = -2147024809;
    *pszDest = 0;
  }
  return result;
}
