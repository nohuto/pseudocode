/*
 * XREFs of ??$IsPublisherIdValid@DPEBD@ReservedForLocalUse@@YA_NPEBDAEAI@Z @ 0x1801599B0
 * Callers:
 *     ?PackageFamilyNameFromId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBUPACKAGE_IDA@@PEAIPEAD@Z @ 0x180159E1C (-PackageFamilyNameFromId@-$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBUPACKAGE_IDA@@PEA.c)
 *     ?PackageFullNameFromId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBUPACKAGE_IDA@@PEAIPEAD@Z @ 0x180159F3C (-PackageFullNameFromId@-$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBUPACKAGE_IDA@@PEAIP.c)
 * Callees:
 *     <none>
 */

char __fastcall ReservedForLocalUse::IsPublisherIdValid<char,char const *>(_BYTE *a1, unsigned int *a2)
{
  unsigned int v2; // eax
  unsigned int v4; // r8d
  const char *v5; // r10
  char v6; // dl

  v2 = 0;
  if ( a1 )
  {
    *a2 = 0;
    if ( *a1 )
    {
      v4 = 0;
      while ( v4 < 0xD )
      {
        v5 = "1234567890abcdefghjkmnpqrstvwxyzABCDEFGHJKMNPQRSTVWXYZ";
        v6 = 49;
        while ( *a1 != v6 )
        {
          v6 = *++v5;
          if ( !*v5 )
            return v2;
        }
        ++v4;
        ++a1;
        *a2 = v4;
        if ( !*a1 )
        {
          v2 = v4;
          goto LABEL_11;
        }
      }
    }
    else
    {
LABEL_11:
      LOBYTE(v2) = v2 == 13;
    }
  }
  return v2;
}
