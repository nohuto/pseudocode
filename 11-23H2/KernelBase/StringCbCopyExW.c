/*
 * XREFs of StringCbCopyExW @ 0x180004A68
 * Callers:
 *     BuildAppExecutionAliasCommandLine @ 0x1800049D0 (BuildAppExecutionAliasCommandLine.c)
 *     CreateProcessInternalW @ 0x1800450D0 (CreateProcessInternalW.c)
 * Callees:
 *     StringCopyWorkerW_2 @ 0x18007301C (StringCopyWorkerW_2.c)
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
  const wchar_t *v9; // r9
  HRESULT result; // eax
  size_t v11; // [rsp+20h] [rbp-18h]
  size_t pcchNewDestLength; // [rsp+58h] [rbp+20h] BYREF

  v6 = cbDest >> 1;
  if ( !pszDest && v6 || v6 > 0x7FFFFFFF )
  {
    result = -2147024809;
    *pszDest = 0;
  }
  else
  {
    v9 = &pszBase;
    result = 0;
    if ( pszSrc )
      v9 = pszSrc;
    if ( v6 )
    {
      result = StringCopyWorkerW_2(pszDest, cbDest >> 1, &pcchNewDestLength, v9, v11);
      if ( result >= 0 )
        return result;
    }
    else
    {
      if ( !*v9 )
        return result;
      result = pszDest != 0LL ? -2147024774 : -2147024809;
    }
    if ( cbDest )
    {
      if ( v6 )
        *pszDest = 0;
    }
  }
  return result;
}
