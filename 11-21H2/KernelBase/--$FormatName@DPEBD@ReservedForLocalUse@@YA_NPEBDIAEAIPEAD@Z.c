/*
 * XREFs of ??$FormatName@DPEBD@ReservedForLocalUse@@YA_NPEBDIAEAIPEAD@Z @ 0x18012AF08
 * Callers:
 *     ?PackageFamilyNameFromId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBUPACKAGE_IDA@@PEAIPEAD@Z @ 0x18012B7CC (-PackageFamilyNameFromId@-$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBUPACKAGE_IDA@@PEA.c)
 *     ?PackageFullNameFromId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBUPACKAGE_IDA@@PEAIPEAD@Z @ 0x18012B8DC (-PackageFullNameFromId@-$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBUPACKAGE_IDA@@PEAIP.c)
 * Callees:
 *     ??$IsCharacterValid@D@ReservedForLocalUse@@YA_ND@Z @ 0x18012B2E4 (--$IsCharacterValid@D@ReservedForLocalUse@@YA_ND@Z.c)
 *     ??$IsStringProhibited@D@ReservedForLocalUse@@YA_N_KPEBD@Z @ 0x18012B39C (--$IsStringProhibited@D@ReservedForLocalUse@@YA_N_KPEBD@Z.c)
 */

char __fastcall ReservedForLocalUse::FormatName<char,char const *>(
        ReservedForLocalUse *this,
        __int64 a2,
        _DWORD *a3,
        _BYTE *a4)
{
  ReservedForLocalUse *v5; // r11
  ReservedForLocalUse *v6; // r10
  char v7; // bl
  char v8; // si
  int v9; // r9d
  __int64 v10; // r10

  *a3 = 0;
  v5 = this;
  if ( !this )
    return 0;
  v6 = this;
  v7 = 1;
  if ( *(_BYTE *)this )
  {
    while ( *a3 < 0x32u )
    {
      v8 = *(_BYTE *)v6;
      LOBYTE(this) = *(_BYTE *)v6;
      if ( !(unsigned __int8)ReservedForLocalUse::IsCharacterValid<char>(this) )
        break;
      *a4 = v8;
      v6 = (ReservedForLocalUse *)(v10 + 1);
      *a3 = v9 + 1;
      ++a4;
      if ( !*(_BYTE *)v6 )
        goto LABEL_6;
    }
    return 0;
  }
LABEL_6:
  if ( *a3 < 3u
    || (unsigned __int8)ReservedForLocalUse::IsStringProhibited<char>(
                          (char *)(unsigned int)((_DWORD)v6 - (_DWORD)v5),
                          v5) )
  {
    return 0;
  }
  return v7;
}
