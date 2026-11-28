/*
 * XREFs of ??$FormatName@GPEBG@ReservedForLocalUse@@YA_NPEBGIAEAIPEAG@Z @ 0x18012AF98
 * Callers:
 *     ?PackageFullNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x1800CDB32 (-PackageFullNameFromId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEA.c)
 * Callees:
 *     ??$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z @ 0x1800376C4 (--$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z.c)
 *     ??$IsCharacterValid@G@ReservedForLocalUse@@YA_NG@Z @ 0x18007E898 (--$IsCharacterValid@G@ReservedForLocalUse@@YA_NG@Z.c)
 */

char __fastcall ReservedForLocalUse::FormatName<unsigned short,unsigned short const *>(
        LPCWCH lpString1,
        __int64 a2,
        _DWORD *a3)
{
  char v3; // bl
  const WCHAR *v4; // r10
  LPCWCH v5; // rdx
  __int64 v6; // rdx
  __int16 v7; // cx
  _WORD *v8; // r9
  int v9; // r11d

  v3 = 0;
  v4 = lpString1;
  *a3 = 0;
  if ( !lpString1 )
    return 0;
  v5 = lpString1;
  if ( *lpString1 )
  {
    while ( *a3 < 0x32u && ReservedForLocalUse::IsCharacterValid<unsigned short>(*v5) )
    {
      *v8 = v7;
      v5 = (LPCWCH)(v6 + 2);
      *a3 = v9 + 1;
      if ( !*v5 )
        goto LABEL_6;
    }
    return 0;
  }
LABEL_6:
  if ( *a3 >= 3u && !ReservedForLocalUse::IsStringProhibited<unsigned short>((unsigned int)(v5 - v4), v4) )
    return 1;
  return v3;
}
