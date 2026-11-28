/*
 * XREFs of PathCchAddBackslashEx @ 0x18006CFB0
 * Callers:
 *     PathCchCombineEx @ 0x1800286D0 (PathCchCombineEx.c)
 *     PathAddBackslashW @ 0x18006CF50 (PathAddBackslashW.c)
 *     PathCchAddBackslash @ 0x18006CF90 (PathCchAddBackslash.c)
 * Callees:
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x18006D070 (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 */

HRESULT __stdcall PathCchAddBackslashEx(PWSTR pszPath, size_t cchPath, PWSTR *ppszEnd, size_t *pcchRemaining)
{
  size_t v6; // rax
  unsigned __int64 v7; // rdx
  WCHAR *v8; // rcx
  HRESULT result; // eax
  unsigned __int16 *v10; // [rsp+60h] [rbp+18h] BYREF
  unsigned __int64 v11; // [rsp+68h] [rbp+20h] BYREF

  if ( ppszEnd )
    *ppszEnd = 0LL;
  if ( pcchRemaining )
    *pcchRemaining = 0LL;
  v6 = -1LL;
  do
    ++v6;
  while ( pszPath[v6] );
  if ( v6 >= cchPath )
    return -2147024774;
  v7 = cchPath - v6;
  v8 = &pszPath[v6];
  v10 = v8;
  v11 = v7;
  if ( !v6 || *(v8 - 1) == 92 )
  {
    result = 1;
  }
  else
  {
    result = StringCchCopyExW(v8, v7, L"\\", &v10, &v11, 0);
    if ( result < 0 )
      return result;
    v8 = v10;
    v7 = v11;
  }
  if ( ppszEnd )
    *ppszEnd = v8;
  if ( pcchRemaining )
    *pcchRemaining = v7;
  return result;
}
