/*
 * XREFs of ??$IsStringProhibited@D@ReservedForLocalUse@@YA_N_KPEBD@Z @ 0x180150DA0
 * Callers:
 *     VerifyPackageNameA @ 0x18014EFD0 (VerifyPackageNameA.c)
 *     ??$FormatName@DPEBD@ReservedForLocalUse@@YA_NPEBDIAEAIPEAD@Z @ 0x180150BB8 (--$FormatName@DPEBD@ReservedForLocalUse@@YA_NPEBDIAEAIPEAD@Z.c)
 *     ??$FormatResourceId@DPEBD@ReservedForLocalUse@@YA_NPEBDIPEAIPEADPEA_N@Z @ 0x180150C44 (--$FormatResourceId@DPEBD@ReservedForLocalUse@@YA_NPEBDIPEAIPEADPEA_N@Z.c)
 *     ?FormatApplicationUserModelId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBD0PEAIPEAD@Z @ 0x18015103C (-FormatApplicationUserModelId@-$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBD0PEAIPEAD@Z.c)
 *     ?PackageIdBasicFromFullName@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDIPEAIPEAE@Z @ 0x180151538 (-PackageIdBasicFromFullName@-$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDIPEAIPEAE@Z.c)
 *     ?PackageNameAndPublisherIdFromFamilyName@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDPEAIPEAD12@Z @ 0x180151820 (-PackageNameAndPublisherIdFromFamilyName@-$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBD.c)
 *     ?ParseApplicationUserModelId@?$Convert@DPEADPEBDUPACKAGE_ID@@@Identity@ARI@@SAJPEBDPEAIPEAD12@Z @ 0x180151CD8 (-ParseApplicationUserModelId@-$Convert@DPEADPEBDUPACKAGE_ID@@@Identity@ARI@@SAJPEBDPEAIPEAD12@Z.c)
 *     ?ParseApplicationUserModelId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDPEAIPEAD12@Z @ 0x180151E78 (-ParseApplicationUserModelId@-$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDPEAIPEAD12@Z.c)
 * Callees:
 *     ?StringEqualsIgnoreCase@ReservedForLocalUse@@YA_NPEBD_K01@Z @ 0x18015220C (-StringEqualsIgnoreCase@ReservedForLocalUse@@YA_NPEBD_K01@Z.c)
 */

char __fastcall ReservedForLocalUse::IsStringProhibited<char>(char *a1, ReservedForLocalUse *this)
{
  unsigned __int64 i; // rdi
  char v5; // si
  unsigned __int64 j; // rdi
  size_t v7; // r8
  unsigned __int64 v8; // rdi
  char *v9; // rbx
  unsigned __int64 v11; // [rsp+20h] [rbp-8h]

  for ( i = 0LL; ; i += 2LL )
  {
    v5 = 1;
    if ( i >= 48 )
      break;
    if ( ReservedForLocalUse::StringEqualsIgnoreCase(
           this,
           a1,
           (unsigned __int64)(&off_180288128)[i],
           (const char *)*(unsigned int *)((char *)&unk_180288120 + i * 8),
           v11) )
    {
      return v5;
    }
  }
  for ( j = 0LL; j < 46; j += 2LL )
  {
    v7 = *(unsigned int *)((char *)&unk_1802882A0 + j * 8);
    if ( (unsigned __int64)a1 >= v7 && !_strnicmp((const char *)this, (&off_1802882A8)[j], v7) )
      return v5;
  }
  if ( !a1 || *((_BYTE *)this + (_QWORD)a1 - 1) != 46 )
  {
    if ( (unsigned __int64)a1 >= 5 )
    {
      v8 = 0LL;
      v9 = a1 - 5;
      while ( v8 <= (unsigned __int64)v9 )
      {
        if ( !_strnicmp((const char *)this + v8, ".xn--", 5uLL) )
          return v5;
        ++v8;
      }
    }
    return 0;
  }
  return v5;
}
