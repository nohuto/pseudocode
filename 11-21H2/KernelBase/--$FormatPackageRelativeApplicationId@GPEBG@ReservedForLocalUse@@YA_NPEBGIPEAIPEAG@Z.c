/*
 * XREFs of ??$FormatPackageRelativeApplicationId@GPEBG@ReservedForLocalUse@@YA_NPEBGIPEAIPEAG@Z @ 0x180036FCC
 * Callers:
 *     ?FormatApplicationUserModelId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBG0PEAIPEAG@Z @ 0x180076630 (-FormatApplicationUserModelId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBG0PEAIPEAG@Z.c)
 * Callees:
 *     ??$StringContains@GPEBD@ReservedForLocalUse@@YA_NPEBDG@Z @ 0x18003898C (--$StringContains@GPEBD@ReservedForLocalUse@@YA_NPEBDG@Z.c)
 */

bool __fastcall ReservedForLocalUse::FormatPackageRelativeApplicationId<unsigned short,unsigned short const *>(
        _WORD *a1,
        __int64 a2,
        unsigned int *a3)
{
  unsigned int v3; // r10d
  _WORD *v5; // rbx
  unsigned int v6; // r11d
  __int16 v7; // dx
  _WORD *v8; // r9
  __int16 v9; // r10
  int v10; // r11d

  v3 = 0;
  v5 = a1;
  *a3 = 0;
  if ( !*a1 )
    return v3 != 0;
  v6 = 0;
  while ( v6 <= 0x3F
       && (unsigned __int8)ReservedForLocalUse::StringContains<unsigned short,char const *>(
                             "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ1234567890.",
                             (unsigned __int16)*v5) )
  {
    ++v5;
    *v8 = v7;
    v6 = v10 + 1;
    *a3 = v6;
    if ( *v5 == v9 )
    {
      v3 = v6;
      return v3 != 0;
    }
  }
  return 0;
}
