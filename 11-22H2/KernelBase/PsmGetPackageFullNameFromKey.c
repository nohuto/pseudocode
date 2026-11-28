/*
 * XREFs of PsmGetPackageFullNameFromKey @ 0x180062BF0
 * Callers:
 *     PsmGetAumidFromKey @ 0x180062A60 (PsmGetAumidFromKey.c)
 *     PsmEqualApplication @ 0x180150ED0 (PsmEqualApplication.c)
 *     PsmEqualPackage @ 0x180150FC0 (PsmEqualPackage.c)
 * Callees:
 *     sub_180062C84 @ 0x180062C84 (sub_180062C84.c)
 */

__int64 __fastcall PsmGetPackageFullNameFromKey(const wchar_t *a1, __int64 a2, unsigned int *a3)
{
  wchar_t *v6; // rax
  unsigned int v7; // ebx
  unsigned int v8; // r11d

  v6 = wcschr(a1, 0x2Bu);
  v7 = 0;
  if ( !v6 )
    return 3221227786LL;
  v8 = (_DWORD)v6 - (_DWORD)a1 + 2;
  if ( (unsigned int)((_DWORD)v6 - (_DWORD)a1 - 2) > 0xFC )
    return 3221227786LL;
  if ( v8 > *a3 )
    v7 = -1073741789;
  else
    sub_180062C84(a2, *a3, a1, v8 - 2LL);
  *a3 = v8;
  return v7;
}
