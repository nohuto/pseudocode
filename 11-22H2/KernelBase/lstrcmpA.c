/*
 * XREFs of lstrcmpA @ 0x1800591D0
 * Callers:
 *     sub_180059130 @ 0x180059130 (sub_180059130.c)
 *     UrlCompareA @ 0x180136080 (UrlCompareA.c)
 * Callees:
 *     CompareStringA @ 0x1800347E0 (CompareStringA.c)
 */

int __stdcall lstrcmpA(LPCSTR lpString1, LPCSTR lpString2)
{
  const CHAR *v3; // rsi
  int v4; // eax
  int v5; // ebx
  const CHAR *v7; // rdi
  CHAR v8; // al

  v3 = lpString1;
  v4 = CompareStringA(0x400u, 0x40000000u, lpString1, -1, lpString2, -1);
  v5 = 0;
  if ( v4 )
    return v4 - 2;
  v4 = CompareStringA(0x800u, 0x40000000u, v3, -1, lpString2, -1);
  if ( v4 )
    return v4 - 2;
  if ( !v3 )
    return -(lpString2 != 0LL);
  if ( !lpString2 )
    return 1;
  v7 = (const CHAR *)(lpString2 - v3);
  while ( 1 )
  {
    v8 = *v3;
    if ( *v3 != v7[(_QWORD)v3] )
      break;
    ++v3;
    if ( !v8 )
      return v5;
  }
  return *v3 < (unsigned int)v7[(_QWORD)v3] ? -1 : 1;
}
