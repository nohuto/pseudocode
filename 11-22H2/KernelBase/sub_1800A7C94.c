/*
 * XREFs of sub_1800A7C94 @ 0x1800A7C94
 * Callers:
 *     PackageFamilyNameFromId_0 @ 0x18001F530 (PackageFamilyNameFromId_0.c)
 *     VerifyPackagePublisher @ 0x1800A7C30 (VerifyPackagePublisher.c)
 *     PackageFullNameFromId_0 @ 0x1800FD71A (PackageFullNameFromId_0.c)
 *     PackagePublisherIdFromPublisher_0 @ 0x180161B88 (PackagePublisherIdFromPublisher_0.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_1800A7C94(_WORD *a1, unsigned int *a2)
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
