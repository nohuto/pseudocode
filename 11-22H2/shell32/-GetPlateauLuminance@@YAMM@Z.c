/*
 * XREFs of ?GetPlateauLuminance@@YAMM@Z @ 0x180152C54
 * Callers:
 *     ?GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@MIIAEAV?$shared_ptr@VWallpaperSurface@@@3@@Z @ 0x180152C84 (-GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV-$shared_ptr@VCompositionDevice@@@std@@MIIAEAV-$.c)
 * Callees:
 *     <none>
 */

float __fastcall GetPlateauLuminance(float a1)
{
  int v1; // eax
  char *i; // rcx

  v1 = 0;
  for ( i = (char *)&unk_18074D018; a1 < *(float *)i; i += 4 )
  {
    if ( (unsigned int)++v1 >= 6 )
      return *(float *)&FLOAT_80_0;
  }
  return *(float *)i;
}
