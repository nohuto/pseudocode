/*
 * XREFs of ??$ParseVersionField@DPEBD@ReservedForLocalUse@@YAJDPEBDPEAGPEAI@Z @ 0x180150EA4
 * Callers:
 *     ?PackageIdBasicFromFullName@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDIPEAIPEAE@Z @ 0x180151538 (-PackageIdBasicFromFullName@-$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDIPEAIPEAE@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ReservedForLocalUse::ParseVersionField<char,char const *>(char a1, _BYTE *a2, _WORD *a3, _DWORD *a4)
{
  unsigned int v4; // r11d
  _BYTE *i; // r10
  int v6; // eax

  v4 = 0;
  for ( i = a2; *i != a1; ++i )
  {
    if ( i - a2 >= 5 || (unsigned __int8)(*i - 48) > 9u )
      return 87LL;
    v6 = (char)*i;
    v4 = v6 + 2 * (5 * v4 - 24);
  }
  if ( v4 > 0xFFFF )
    return 87LL;
  *a3 = v4;
  *a4 = (_DWORD)i - (_DWORD)a2 + 1;
  return 0LL;
}
