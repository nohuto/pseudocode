/*
 * XREFs of ??$FormatNameFromMoniker@DPEBD@ReservedForLocalUse@@YA_NPEBDIPEAIPEAD@Z @ 0x18012B010
 * Callers:
 *     ?FormatApplicationUserModelId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBD0PEAIPEAD@Z @ 0x18012B634 (-FormatApplicationUserModelId@-$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBD0PEAIPEAD@Z.c)
 * Callees:
 *     ??$IsCharacterValid@D@ReservedForLocalUse@@YA_ND@Z @ 0x18012B2E4 (--$IsCharacterValid@D@ReservedForLocalUse@@YA_ND@Z.c)
 *     ??$IsStringProhibited@D@ReservedForLocalUse@@YA_N_KPEBD@Z @ 0x18012B39C (--$IsStringProhibited@D@ReservedForLocalUse@@YA_N_KPEBD@Z.c)
 */

char __fastcall ReservedForLocalUse::FormatNameFromMoniker<char,char const *>(
        ReservedForLocalUse *this,
        __int64 a2,
        unsigned int *a3)
{
  ReservedForLocalUse *v4; // rdi
  ReservedForLocalUse *v5; // r10
  unsigned int v6; // r11d
  char v7; // bl
  char v8; // r8
  _BYTE *v9; // r9
  __int64 v10; // r10
  int v11; // r11d

  *a3 = 0;
  v4 = this;
  v5 = this;
  if ( *(_BYTE *)this == 95 )
    return 0;
  v6 = 0;
  v7 = 1;
  do
  {
    if ( v6 >= 0x32 )
      return 0;
    if ( !*(_BYTE *)v5 )
      return 0;
    LOBYTE(this) = *(_BYTE *)v5;
    if ( !(unsigned __int8)ReservedForLocalUse::IsCharacterValid<char>(this) )
      return 0;
    v5 = (ReservedForLocalUse *)(v10 + 1);
    *v9 = v8;
    v6 = v11 + 1;
    *a3 = v6;
  }
  while ( *(_BYTE *)v5 != 95 );
  if ( v6 < 3
    || (unsigned __int8)ReservedForLocalUse::IsStringProhibited<char>(
                          (char *)(unsigned int)((_DWORD)v5 - (_DWORD)v4),
                          v4) )
  {
    return 0;
  }
  return v7;
}
