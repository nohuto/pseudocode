/*
 * XREFs of ?CalculateHashKey@@YA_K_KPEBEI@Z @ 0x1800866D0
 * Callers:
 *     ?_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z @ 0x1800861E0 (-_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z.c)
 *     ?GetIconLocation@CPropertyThumbnailHandler@@UEAAJIPEAGIPEAHPEAI@Z @ 0x180501B00 (-GetIconLocation@CPropertyThumbnailHandler@@UEAAJIPEAGIPEAHPEAI@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall CalculateHashKey(unsigned __int64 a1, const unsigned __int8 *a2, unsigned int a3)
{
  __int64 v3; // r9

  if ( a3 )
  {
    v3 = a3;
    do
    {
      a1 ^= *a2++ + (a1 >> 2) + 2080 * a1;
      --v3;
    }
    while ( v3 );
  }
  return a1;
}
