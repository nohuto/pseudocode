/*
 * XREFs of ?GetPlateauLuminance@@YAMM@Z
 * Callers:
 *     ?GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@MIIAEAV?$shared_ptr@VWallpaperSurface@@@3@@Z
 * Callees:
 *     <none>
 */

float __fastcall GetPlateauLuminance(float a1)
{
  int v1; // eax
  char *i; // rcx

  v1 = 0;
  for ( i = (char *)&unk_18074CC60; a1 < *(float *)i; i += 4 )
  {
    if ( (unsigned int)++v1 >= 6 )
    {
      return *(float *)&FLOAT_80_0;
    }
  }
  return *(float *)i;
}
