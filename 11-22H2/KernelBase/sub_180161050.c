/*
 * XREFs of sub_180161050 @ 0x180161050
 * Callers:
 *     VerifyPackagePublisherA @ 0x18015E840 (VerifyPackagePublisherA.c)
 *     PackageFamilyNameFromIdA_0 @ 0x18016146C (PackageFamilyNameFromIdA_0.c)
 *     PackageFullNameFromIdA_0 @ 0x18016158C (PackageFullNameFromIdA_0.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_180161050(_BYTE *a1, unsigned int *a2)
{
  unsigned int v2; // eax
  unsigned int v3; // r8d

  v2 = 0;
  if ( a1 )
  {
    *a2 = 0;
    if ( *a1 )
    {
      v3 = 0;
      while ( v3 < 0x2000 )
      {
        ++v3;
        ++a1;
        *a2 = v3;
        if ( !*a1 )
        {
          v2 = v3;
          goto LABEL_7;
        }
      }
    }
    else
    {
LABEL_7:
      LOBYTE(v2) = v2 >= 3;
    }
  }
  return v2;
}
