/*
 * XREFs of ??$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z @ 0x18001F460
 * Callers:
 *     ?PackageIdBasicFromFamilyName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x18001AF3C (-PackageIdBasicFromFamilyName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     ??$FormatNameFromMoniker@GPEBG@ReservedForLocalUse@@YA_NPEBGIPEAIPEAG@Z @ 0x18001E860 (--$FormatNameFromMoniker@GPEBG@ReservedForLocalUse@@YA_NPEBGIPEAIPEAG@Z.c)
 *     ?ParseApplicationUserModelId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z @ 0x18001EEB0 (-ParseApplicationUserModelId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z.c)
 *     ?PackageNameAndPublisherIdFromFamilyName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z @ 0x18001F110 (-PackageNameAndPublisherIdFromFamilyName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGP.c)
 *     ??$FormatName@GPEBG@ReservedForLocalUse@@YA_NPEBGIAEAIPEAG@Z @ 0x180159564 (--$FormatName@GPEBG@ReservedForLocalUse@@YA_NPEBGIAEAIPEAG@Z.c)
 *     ??$FormatResourceId@GPEBG@ReservedForLocalUse@@YA_NPEBGIPEAIPEAGPEA_N@Z @ 0x1801597F0 (--$FormatResourceId@GPEBG@ReservedForLocalUse@@YA_NPEBGIPEAIPEAGPEA_N@Z.c)
 * Callees:
 *     ??$IsStringProhibitedStartsWith@G@ReservedForLocalUse@@YA_N_KPEBG@Z @ 0x18001F3C0 (--$IsStringProhibitedStartsWith@G@ReservedForLocalUse@@YA_N_KPEBG@Z.c)
 *     CompareStringOrdinal @ 0x18001F860 (CompareStringOrdinal.c)
 *     CompareStringOrdinalCounted @ 0x1800203F0 (CompareStringOrdinalCounted.c)
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 */

char __fastcall ReservedForLocalUse::IsStringProhibited<unsigned short>(unsigned __int64 cchCount1, LPCWCH lpString1)
{
  char v2; // bl
  unsigned __int64 i; // rbp
  __int64 v6; // rax
  unsigned __int64 v7; // rbp
  unsigned __int64 v8; // rdi

  v2 = 0;
  for ( i = 0LL; i < 0x180; i += 16LL )
  {
    v6 = *(unsigned int *)((char *)&unk_180221D80 + i);
    if ( cchCount1 == v6
      && CompareStringOrdinal(lpString1, cchCount1, *(LPCWCH *)((char *)&unk_180221D80 + i + 8), v6, 1) == 2 )
    {
      return 1;
    }
  }
  if ( ReservedForLocalUse::IsStringProhibitedStartsWith<unsigned short>(cchCount1, (__int64)lpString1)
    || cchCount1 && lpString1[cchCount1 - 1] == 46 )
  {
    return 1;
  }
  if ( cchCount1 >= 5 )
  {
    v7 = 0LL;
    v8 = cchCount1 - 5;
    do
    {
      if ( lpString1 )
      {
        if ( (unsigned int)CompareStringOrdinalCounted(lpString1, 5LL, L".xn--", 5LL, 1) == 2 )
          return 1;
      }
      else
      {
        SetLastError_0(0x57u);
      }
      ++v7;
      ++lpString1;
    }
    while ( v7 <= v8 );
  }
  return v2;
}
