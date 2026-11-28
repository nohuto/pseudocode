/*
 * XREFs of ??$FormatName@GPEBG@ReservedForLocalUse@@YA_NPEBGIAEAIPEAG@Z @ 0x180159564
 * Callers:
 *     ?PackageFullNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x1800F604A (-PackageFullNameFromId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEA.c)
 * Callees:
 *     ??$IsCharacterValid@G@ReservedForLocalUse@@YA_NG@Z @ 0x18001AFF0 (--$IsCharacterValid@G@ReservedForLocalUse@@YA_NG@Z.c)
 *     ??$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z @ 0x18001F460 (--$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z.c)
 */

char __fastcall ReservedForLocalUse::FormatName<unsigned short,unsigned short const *>(
        unsigned __int16 *a1,
        __int64 a2,
        _DWORD *a3)
{
  char v3; // bl
  unsigned __int16 *v4; // rdx
  unsigned int v5; // r9d
  __int16 v6; // di
  __int64 v7; // rdx
  unsigned int *v8; // r8
  int v9; // r9d
  const WCHAR *v10; // r10
  _WORD *v11; // r11

  v3 = 0;
  *a3 = 0;
  if ( a1 )
  {
    v4 = a1;
    if ( !*a1 )
      return v3;
    v5 = 0;
    while ( v5 < 0x32 )
    {
      v6 = *v4;
      if ( !ReservedForLocalUse::IsCharacterValid<unsigned short>(*v4) )
        break;
      v4 = (unsigned __int16 *)(v7 + 2);
      *v11 = v6;
      v5 = v9 + 1;
      *v8 = v5;
      if ( !*v4 )
      {
        if ( v5 >= 3 && !ReservedForLocalUse::IsStringProhibited<unsigned short>((unsigned int)(v4 - v10), v10) )
          return 1;
        return v3;
      }
    }
  }
  return 0;
}
