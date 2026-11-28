/*
 * XREFs of StringCbCatExW @ 0x180191C68
 * Callers:
 *     BuildAppExecutionAliasCommandLine @ 0x18019087C (BuildAppExecutionAliasCommandLine.c)
 * Callees:
 *     StringCopyWorkerW_0 @ 0x1800F4A40 (StringCopyWorkerW_0.c)
 *     StringLengthWorkerW @ 0x1800FD8D4 (StringLengthWorkerW.c)
 */

HRESULT __stdcall StringCbCatExW(
        STRSAFE_LPWSTR pszDest,
        size_t cbDest,
        STRSAFE_LPCWSTR pszSrc,
        STRSAFE_LPWSTR *ppszDestEnd,
        size_t *pcbRemaining,
        DWORD dwFlags)
{
  size_t v7; // rcx
  size_t v8; // rbx
  STRSAFE_LPCWSTR v9; // r11
  HRESULT result; // eax
  const wchar_t *v12; // r9
  size_t v13; // rdx
  size_t v14; // [rsp+20h] [rbp-18h]
  size_t pcchLength; // [rsp+58h] [rbp+20h] BYREF

  v7 = 0LL;
  v8 = cbDest >> 1;
  v9 = pszSrc;
  pcchLength = 0LL;
  if ( (pszDest || !v8) && v8 <= 0x7FFFFFFF )
  {
    result = 0;
    if ( v8 )
    {
      result = StringLengthWorkerW(pszDest, cbDest >> 1, &pcchLength);
      v7 = pcchLength;
    }
  }
  else
  {
    result = -2147024809;
  }
  if ( result >= 0 )
  {
    v12 = &word_1802A37D8;
    v13 = v8 - v7;
    result = 0;
    if ( v9 )
      v12 = v9;
    if ( v13 > 1 )
    {
      result = StringCopyWorkerW_0(&pszDest[v7], v13, &pcchLength, v12, v14);
      if ( result >= 0 )
        return result;
    }
    else
    {
      if ( !*v12 )
        return result;
      result = pszDest != 0LL ? -2147024774 : -2147024809;
    }
    if ( cbDest )
    {
      if ( v8 )
        *pszDest = 0;
    }
  }
  return result;
}
