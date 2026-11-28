/*
 * XREFs of StringCchCatExW @ 0x1801068A8
 * Callers:
 *     GetConstructedLanguageName @ 0x180103CA4 (GetConstructedLanguageName.c)
 *     GetConstructedLocaleName @ 0x180103E78 (GetConstructedLocaleName.c)
 *     GetConstructedRegionName @ 0x180104074 (GetConstructedRegionName.c)
 * Callees:
 *     StringCopyWorkerW_2 @ 0x18010695C (StringCopyWorkerW_2.c)
 *     StringLengthWorkerW @ 0x1801069D8 (StringLengthWorkerW.c)
 */

HRESULT __stdcall StringCchCatExW(
        STRSAFE_LPWSTR pszDest,
        size_t cchDest,
        STRSAFE_LPCWSTR pszSrc,
        STRSAFE_LPWSTR *ppszDestEnd,
        size_t *pcchRemaining,
        DWORD dwFlags)
{
  HRESULT result; // eax
  __int64 v9; // r11
  size_t v10; // r11
  wchar_t *v11; // rdi
  size_t v12; // [rsp+20h] [rbp-18h]
  size_t pcchLength; // [rsp+50h] [rbp+18h] BYREF

  pcchLength = (size_t)pszSrc;
  if ( cchDest - 1 > 0x7FFFFFFE )
    return -2147024809;
  result = StringLengthWorkerW(pszDest, cchDest, &pcchLength);
  if ( result < 0 )
    return result;
  v10 = v9 - pcchLength;
  v11 = &pszDest[pcchLength];
  if ( v10 <= 1 )
  {
    if ( !pszDest )
      return -2147024809;
    result = -2147024774;
    goto LABEL_9;
  }
  pcchLength = 0LL;
  result = StringCopyWorkerW_2(v11, v10, &pcchLength, L")", v12);
  v11 += pcchLength;
  if ( (int)(result + 0x80000000) < 0 || result == -2147024774 )
  {
LABEL_9:
    if ( ppszDestEnd )
      *ppszDestEnd = v11;
  }
  return result;
}
