/*
 * XREFs of ??$FormatName@DPEBD@ReservedForLocalUse@@YA_NPEBDIAEAIPEAD@Z @ 0x1801594D4
 * Callers:
 *     ?PackageFamilyNameFromId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBUPACKAGE_IDA@@PEAIPEAD@Z @ 0x180159E1C (-PackageFamilyNameFromId@-$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBUPACKAGE_IDA@@PEA.c)
 *     ?PackageFullNameFromId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBUPACKAGE_IDA@@PEAIPEAD@Z @ 0x180159F3C (-PackageFullNameFromId@-$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBUPACKAGE_IDA@@PEAIP.c)
 * Callees:
 *     ??$IsCharacterValid@D@ReservedForLocalUse@@YA_ND@Z @ 0x180159984 (--$IsCharacterValid@D@ReservedForLocalUse@@YA_ND@Z.c)
 *     ??$IsStringProhibited@D@ReservedForLocalUse@@YA_N_KPEBD@Z @ 0x180159A38 (--$IsStringProhibited@D@ReservedForLocalUse@@YA_N_KPEBD@Z.c)
 */

char __fastcall ReservedForLocalUse::FormatName<char,char const *>(char *a1, __int64 a2, _DWORD *a3, _BYTE *a4)
{
  char *v5; // r10
  unsigned int v6; // r9d
  char v7; // bl
  char v8; // si
  unsigned int *v9; // r8
  int v10; // r9d
  __int64 v11; // r10
  ReservedForLocalUse *v12; // r11

  *a3 = 0;
  if ( !a1 )
    return 0;
  v5 = a1;
  if ( *a1 )
  {
    v6 = 0;
    v7 = 1;
    while ( v6 < 0x32 )
    {
      v8 = *v5;
      LOBYTE(a1) = *v5;
      if ( !(unsigned __int8)ReservedForLocalUse::IsCharacterValid<char>(a1) )
        break;
      v5 = (char *)(v11 + 1);
      *a4++ = v8;
      v6 = v10 + 1;
      *v9 = v6;
      if ( !*v5 )
      {
        if ( v6 >= 3
          && !(unsigned __int8)ReservedForLocalUse::IsStringProhibited<char>(
                                 (char *)(unsigned int)((_DWORD)v5 - (_DWORD)v12),
                                 v12) )
        {
          return v7;
        }
        return 0;
      }
    }
    return 0;
  }
  return 0;
}
