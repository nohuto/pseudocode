/*
 * XREFs of ??$FormatNameFromMoniker@GPEBG@ReservedForLocalUse@@YA_NPEBGIPEAIPEAG@Z @ 0x180036F28
 * Callers:
 *     ?FormatApplicationUserModelId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBG0PEAIPEAG@Z @ 0x180076630 (-FormatApplicationUserModelId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBG0PEAIPEAG@Z.c)
 * Callees:
 *     ??$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z @ 0x1800376C4 (--$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z.c)
 */

char __fastcall ReservedForLocalUse::FormatNameFromMoniker<unsigned short,unsigned short const *>(
        LPCWCH lpString1,
        __int64 a2,
        unsigned int *a3,
        WCHAR *a4)
{
  bool v5; // zf
  LPCWCH v6; // rdx
  unsigned int v7; // eax
  char v8; // bl
  WCHAR v9; // cx
  unsigned int v10; // eax

  v5 = *lpString1 == 95;
  v6 = lpString1;
  *a3 = 0;
  if ( v5 )
    return 0;
  v7 = 0;
  v8 = 1;
  do
  {
    if ( v7 >= 0x32 )
      return 0;
    v9 = *v6;
    if ( !*v6
      || (unsigned __int16)(v9 - 97) > 0x19u
      && (unsigned __int16)(v9 - 65) > 0x19u
      && (unsigned __int16)(v9 - 45) > 1u
      && (unsigned __int16)(v9 - 48) > 9u )
    {
      return 0;
    }
    v10 = *a3;
    ++v6;
    *a4++ = v9;
    v7 = v10 + 1;
    *a3 = v7;
  }
  while ( *v6 != 95 );
  if ( v7 < 3 || (unsigned __int8)ReservedForLocalUse::IsStringProhibited<unsigned short>(v6 - lpString1, lpString1) )
    return 0;
  return v8;
}
