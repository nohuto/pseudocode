/*
 * XREFs of ?GetSuperPlainDriveIcon@CMountPoint@@SA?AW4SHSTOCKICONID@@PEBGI@Z @ 0x1801ABB44
 * Callers:
 *     ?_GetPlainIconLocation@CDrvExtIconBase@@AEAAJPEAGIPEAHPEAI@Z @ 0x1801AFDAA (-_GetPlainIconLocation@CDrvExtIconBase@@AEAAJPEAGIPEAHPEAI@Z.c)
 *     ?GetIcon@CMtPtLocal@@UEAAIPEAGK@Z @ 0x180441D10 (-GetIcon@CMtPtLocal@@UEAAIPEAGK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMountPoint::GetSuperPlainDriveIcon(const unsigned __int16 *a1, int a2)
{
  int v3; // edx
  int v4; // edx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  unsigned int v8; // ecx

  if ( !a2 )
    return 58;
  v3 = a2 - 1;
  if ( !v3 )
    return 58;
  v4 = v3 - 1;
  if ( v4 )
  {
    v5 = v4 - 1;
    if ( !v5 )
      return 8;
    v6 = v5 - 1;
    if ( !v6 )
      return 9;
    v7 = v6 - 1;
    if ( !v7 )
      return 11;
    if ( v7 == 1 )
      return 12;
    return 58;
  }
  v8 = 7;
  if ( a1 && (((*a1 - 65) & 0xFFDF) == 0 || ((*a1 - 66) & 0xFFDF) == 0) )
    return 6;
  return v8;
}
