/*
 * XREFs of ??$IsStringProhibited@D@ReservedForLocalUse@@YA_N_KPEBD@Z @ 0x180159A38
 * Callers:
 *     ??$FormatName@DPEBD@ReservedForLocalUse@@YA_NPEBDIAEAIPEAD@Z @ 0x1801594D4 (--$FormatName@DPEBD@ReservedForLocalUse@@YA_NPEBDIAEAIPEAD@Z.c)
 *     ??$FormatNameFromMoniker@DPEBD@ReservedForLocalUse@@YA_NPEBDIPEAIPEAD@Z @ 0x1801595EC (--$FormatNameFromMoniker@DPEBD@ReservedForLocalUse@@YA_NPEBDIPEAIPEAD@Z.c)
 *     ??$FormatResourceId@DPEBD@ReservedForLocalUse@@YA_NPEBDIPEAIPEADPEA_N@Z @ 0x18015973C (--$FormatResourceId@DPEBD@ReservedForLocalUse@@YA_NPEBDIPEAIPEADPEA_N@Z.c)
 *     ?PackageIdBasicFromFullName@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDIPEAIPEAE@Z @ 0x18015A128 (-PackageIdBasicFromFullName@-$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDIPEAIPEAE@Z.c)
 *     ?PackageNameAndPublisherIdFromFamilyName@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDPEAIPEAD12@Z @ 0x18015A3D0 (-PackageNameAndPublisherIdFromFamilyName@-$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBD.c)
 *     ?ParseApplicationUserModelId@?$Convert@DPEADPEBDUPACKAGE_ID@@@Identity@ARI@@SAJPEBDPEAIPEAD12@Z @ 0x18015A5E8 (-ParseApplicationUserModelId@-$Convert@DPEADPEBDUPACKAGE_ID@@@Identity@ARI@@SAJPEBDPEAIPEAD12@Z.c)
 *     ?ParseApplicationUserModelId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDPEAIPEAD12@Z @ 0x18015A784 (-ParseApplicationUserModelId@-$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDPEAIPEAD12@Z.c)
 * Callees:
 *     ??$IsStringProhibitedStartsWith@D@ReservedForLocalUse@@YA_N_KPEBD@Z @ 0x180159B00 (--$IsStringProhibitedStartsWith@D@ReservedForLocalUse@@YA_N_KPEBD@Z.c)
 *     ?StringEqualsIgnoreCase@ReservedForLocalUse@@YA_NPEBD_K01@Z @ 0x18015AB14 (-StringEqualsIgnoreCase@ReservedForLocalUse@@YA_NPEBD_K01@Z.c)
 */

char __fastcall ReservedForLocalUse::IsStringProhibited<char>(char *a1, ReservedForLocalUse *this)
{
  char v2; // bl
  unsigned __int64 v3; // rsi
  __int64 v6; // rsi
  char *v7; // rdi
  unsigned __int64 v9; // [rsp+20h] [rbp-8h]

  v2 = 0;
  v3 = 0LL;
  while ( !ReservedForLocalUse::StringEqualsIgnoreCase(
             this,
             a1,
             *(_QWORD *)((char *)&unk_18027D900 + v3 + 8),
             (const char *)*(unsigned int *)((char *)&unk_18027D900 + v3),
             v9) )
  {
    v3 += 16LL;
    if ( v3 >= 0x180 )
    {
      if ( !(unsigned __int8)ReservedForLocalUse::IsStringProhibitedStartsWith<char>(a1, this)
        && (!a1 || *((_BYTE *)this + (_QWORD)a1 - 1) != 46) )
      {
        if ( (unsigned __int64)a1 < 5 )
          return v2;
        v6 = 0LL;
        v7 = a1 - 5;
        while ( _strnicmp((const char *)this + v6, ".xn--", 5uLL) )
        {
          if ( ++v6 > (unsigned __int64)v7 )
            return v2;
        }
      }
      return 1;
    }
  }
  return 1;
}
