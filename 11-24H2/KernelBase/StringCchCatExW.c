/*
 * XREFs of StringCchCatExW @ 0x1800910E8
 * Callers:
 *     GetLocaleInfoHelper @ 0x18005F260 (GetLocaleInfoHelper.c)
 *     GetConstructedLanguageName @ 0x1800911E4 (GetConstructedLanguageName.c)
 *     GetConstructedLocaleName @ 0x1800915A8 (GetConstructedLocaleName.c)
 *     GetConstructedRegionName @ 0x1801134D0 (GetConstructedRegionName.c)
 * Callees:
 *     StringLengthWorkerW_0 @ 0x180134088 (StringLengthWorkerW_0.c)
 */

HRESULT __stdcall StringCchCatExW(
        STRSAFE_LPWSTR pszDest,
        size_t cchDest,
        STRSAFE_LPCWSTR pszSrc,
        STRSAFE_LPWSTR *ppszDestEnd,
        size_t *pcchRemaining,
        DWORD dwFlags)
{
  signed int v8; // r8d
  __int64 v9; // r11
  unsigned __int64 v10; // r11
  wchar_t *v11; // rdx
  unsigned __int64 v12; // rdi
  wchar_t *v13; // rcx
  __int64 v14; // r8
  wchar_t v15; // ax
  wchar_t *v16; // rax
  __int64 v17; // rcx
  size_t pcchLength; // [rsp+40h] [rbp+18h] BYREF

  pcchLength = 0LL;
  if ( cchDest - 1 > 0x7FFFFFFE )
    return -2147024809;
  v8 = StringLengthWorkerW_0(pszDest, cchDest, &pcchLength);
  if ( v8 < 0 )
    return v8;
  v10 = v9 - pcchLength;
  v11 = &pszDest[pcchLength];
  if ( v10 > 1 )
  {
    v12 = 2147483646 - v10;
    v13 = &pszDest[pcchLength];
    v14 = 0LL;
    do
    {
      if ( !(v12 + v10) )
        break;
      v15 = *(wchar_t *)((char *)v13 + (char *)L")" - (char *)v11);
      if ( !v15 )
        break;
      *v13 = v15;
      ++v14;
      ++v13;
      --v10;
    }
    while ( v10 );
    v16 = v13 - 1;
    if ( v10 )
      v16 = v13;
    v17 = v14 - 1;
    if ( v10 )
      v17 = v14;
    *v16 = 0;
    v11 += v17;
    v8 = v10 == 0 ? 0x8007007A : 0;
    goto LABEL_13;
  }
  if ( !pszDest )
    return -2147024809;
  v8 = -2147024774;
LABEL_13:
  if ( ppszDestEnd )
    *ppszDestEnd = v11;
  return v8;
}
