/*
 * XREFs of CheckAndGetTheString @ 0x18010AFFC
 * Callers:
 *     ValidateLocaleFile @ 0x18010B754 (ValidateLocaleFile.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CheckAndGetTheString(__int64 a1, unsigned int a2, unsigned int a3, _WORD *a4)
{
  int v4; // r10d

  if ( a2 + 2 > a3 )
    return 0LL;
  if ( a2 + 2 < a2 )
    return 0LL;
  v4 = *(unsigned __int16 *)(a1 + 2LL * a2);
  *a4 = v4;
  if ( v4 + a2 + 2 > a3 || *(_WORD *)(a1 + 2LL * (v4 + a2 + 1)) )
    return 0LL;
  else
    return a1 + 2LL * (a2 + 1);
}
