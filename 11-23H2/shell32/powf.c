/*
 * XREFs of powf @ 0x1800F0560
 * Callers:
 *     ?GetHDRMaxLuminance@@YAJPEAUID2D1DeviceContext@@PEAUID2D1Bitmap1@@PEAM@Z @ 0x180161DDC (-GetHDRMaxLuminance@@YAJPEAUID2D1DeviceContext@@PEAUID2D1Bitmap1@@PEAM@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
float __cdecl powf(float X, float Y)
{
  return _o_powf(X, Y);
}
