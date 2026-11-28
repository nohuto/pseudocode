/*
 * XREFs of StringCchCatW @ 0x180161562
 * Callers:
 *     SheChangeDirExW @ 0x1801EA240 (SheChangeDirExW.c)
 *     BuildEnvironmentPath @ 0x1801EB288 (BuildEnvironmentPath.c)
 * Callees:
 *     StringCopyWorkerW_1 @ 0x1801EAB4C (StringCopyWorkerW_1.c)
 */

HRESULT __stdcall StringCchCatW(STRSAFE_LPWSTR pszDest, size_t cchDest, STRSAFE_LPCWSTR pszSrc)
{
  size_t v4; // r9
  STRSAFE_LPWSTR v5; // rax
  size_t v6; // r8
  HRESULT result; // eax

  if ( cchDest - 1 > 0x7FFFFFFE )
    return -2147024809;
  v4 = cchDest;
  v5 = pszDest;
  do
  {
    if ( !*v5 )
      break;
    ++v5;
    --v4;
  }
  while ( v4 );
  result = v4 == 0 ? 0x80070057 : 0;
  if ( v4 )
  {
    v6 = (cchDest - v4) & -(__int64)(v4 != 0);
    return StringCopyWorkerW_1(&pszDest[v6], cchDest - v6, (size_t *)v6, pszSrc, 0x7FFFFFFEuLL);
  }
  return result;
}
