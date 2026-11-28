/*
 * XREFs of PathCchRemoveExtension @ 0x1800C31A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall PathCchRemoveExtension(PWSTR pszPath, size_t cchPath)
{
  size_t v2; // rdi
  WCHAR *v4; // rdx
  PWSTR v5; // rax
  PWSTR v6; // r9
  WCHAR v7; // cx

  v2 = cchPath;
  if ( !pszPath || cchPath - 1 > 0x7FFF )
    return -2147024809;
  if ( wcsncmp(pszPath, L"\\\\?\\", 4uLL) && v2 > 0x104 )
    v2 = 260LL;
  v4 = &pszPath[v2];
  v5 = pszPath;
  v6 = 0LL;
  if ( pszPath >= v4 )
    return -2147024809;
  while ( 1 )
  {
    v7 = *v5;
    if ( !*v5 )
      break;
    switch ( v7 )
    {
      case ' ':
        goto LABEL_13;
      case '.':
        v6 = v5;
        break;
      case '\\':
LABEL_13:
        v6 = 0LL;
        break;
    }
    if ( ++v5 >= v4 )
      return -2147024809;
  }
  if ( !v6 )
    v6 = v5;
  if ( !*v6 )
    return 1;
  *v6 = 0;
  return 0;
}
