/*
 * XREFs of sub_18015F974 @ 0x18015F974
 * Callers:
 *     sub_180002590 @ 0x180002590 (sub_180002590.c)
 * Callees:
 *     sub_180002F8C @ 0x180002F8C (sub_180002F8C.c)
 *     sub_180003454 @ 0x180003454 (sub_180003454.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 *     sub_180027FE4 @ 0x180027FE4 (sub_180027FE4.c)
 *     PathCchRemoveFileSpec @ 0x18004AC00 (PathCchRemoveFileSpec.c)
 */

__int64 __fastcall sub_18015F974(char *a1, void **a2)
{
  int v5; // eax
  unsigned int v6; // edi
  int v7; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  PWSTR pszPath; // [rsp+40h] [rbp+18h] BYREF
  size_t cchPath; // [rsp+48h] [rbp+20h] BYREF

  cchPath = 0LL;
  sub_180002F8C(&pszPath, a1, 0xFFFFFFFFFFFFFFFFuLL);
  if ( !pszPath )
  {
    sub_180013598((int)retaddr, 86, (int)"onecore\\base\\appmodel\\runtime\\src\\packagelocation.cpp", -2147024882);
    return 2147942414LL;
  }
  v5 = sub_180027FE4(a1, 0x7FFFFFFFLL, &cchPath);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 87;
LABEL_7:
    sub_180013598((int)retaddr, v7, (int)"onecore\\base\\appmodel\\runtime\\src\\packagelocation.cpp", v5);
    LocalFree(pszPath);
    return v6;
  }
  v5 = PathCchRemoveFileSpec(pszPath, cchPath);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 88;
    goto LABEL_7;
  }
  sub_180003454(a2, (void **)&pszPath);
  if ( pszPath )
    LocalFree(pszPath);
  return 0LL;
}
