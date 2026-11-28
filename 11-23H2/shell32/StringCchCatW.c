/*
 * XREFs of StringCchCatW @ 0x18019D4CC
 * Callers:
 *     SheChangeDirExW @ 0x18024AA30 (SheChangeDirExW.c)
 *     BuildEnvironmentPath @ 0x18024B6E8 (BuildEnvironmentPath.c)
 * Callees:
 *     StringCopyWorkerW_0 @ 0x1800CBAD0 (StringCopyWorkerW_0.c)
 */

HRESULT __stdcall StringCchCatW(STRSAFE_LPWSTR pszDest, size_t cchDest, STRSAFE_LPCWSTR pszSrc)
{
  size_t v5; // r9
  STRSAFE_LPWSTR v6; // rax
  HRESULT v7; // edx
  size_t v8; // r8

  if ( cchDest - 1 > 0x7FFFFFFE )
    return -2147024809;
  v5 = cchDest;
  v6 = pszDest;
  do
  {
    if ( !*v6 )
      break;
    ++v6;
    --v5;
  }
  while ( v5 );
  v7 = v5 == 0 ? 0x80070057 : 0;
  if ( v5 )
  {
    v8 = (cchDest - v5) & -(__int64)(v5 != 0);
    return StringCopyWorkerW_0(&pszDest[v8], cchDest - v8, (size_t *)v8, pszSrc, 0x7FFFFFFEuLL);
  }
  return v7;
}
