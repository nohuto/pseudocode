/*
 * XREFs of ?GetFlags@CDiscImageMountVerb@@UEAAJPEAK@Z @ 0x18048E000
 * Callers:
 *     <none>
 * Callees:
 *     ?ElevationRequired@@YA_NXZ @ 0x18048DAD0 (-ElevationRequired@@YA_NXZ.c)
 */

__int64 __fastcall CDiscImageMountVerb::GetFlags(CDiscImageMountVerb *this, unsigned int *a2)
{
  *a2 = 0;
  if ( ElevationRequired() )
    *a2 |= 0x10u;
  return 0LL;
}
