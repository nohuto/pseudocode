/*
 * XREFs of ??$FormatResourceId@GPEBG@ReservedForLocalUse@@YA_NPEBGIPEAIPEAGPEA_N@Z @ 0x1800A5A30
 * Callers:
 *     ?PackageFullNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x1800A55E4 (-PackageFullNameFromId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEA.c)
 * Callees:
 *     ??$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z @ 0x180026F40 (--$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z.c)
 *     ??$IsCharacterValid@G@ReservedForLocalUse@@YA_NG@Z @ 0x1800A5EE0 (--$IsCharacterValid@G@ReservedForLocalUse@@YA_NG@Z.c)
 */

char __fastcall ReservedForLocalUse::FormatResourceId<unsigned short,unsigned short const *>(
        unsigned __int16 *a1,
        unsigned int a2,
        unsigned int *a3,
        _WORD *a4,
        _BYTE *a5)
{
  unsigned int v6; // r8d
  __int64 v7; // r11
  unsigned __int16 v8; // r10
  unsigned __int16 *v10; // rsi
  unsigned int v11; // ebx
  _WORD *v12; // r9
  __int16 v13; // r10

  v6 = a2;
  v7 = (__int64)a1;
  *a5 = 0;
  if ( !a1 || (v8 = *a1) == 0 )
  {
    *a3 = 0;
    return 1;
  }
  if ( v8 != 126 || a1[1] )
  {
    v10 = a1;
    v11 = 0;
    if ( a2 >= 0x1E )
      v6 = 30;
    while ( v8 )
    {
      if ( v11 >= v6 || !(unsigned __int8)ReservedForLocalUse::IsCharacterValid<unsigned short>(v8) )
        return 0;
      ++v10;
      *v12 = v13;
      ++v11;
      v8 = *v10;
    }
    if ( !ReservedForLocalUse::IsStringProhibited<unsigned short>(v11, v7) )
    {
      *a3 = v11;
      return 1;
    }
  }
  else if ( a2 )
  {
    *a4 = 126;
    *a3 = 1;
    *a5 = 1;
    return 1;
  }
  return 0;
}
