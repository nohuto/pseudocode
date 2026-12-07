/*
 * XREFs of ?pSurface@DC@@QEAAXPEAVSURFACE@@@Z
 * Callers:
 *     ?bMakeInfoDC@DC@@QEAAHH@Z
 *     ?hbmSelectBitmapInternal@@YAPEAUHBITMAP__@@AEAVXDCOBJ@@PEAU1@HHH@Z
 *     ?UpdateDisplayMode@PDEVOBJ@@QEAAHPEAU_devicemodeW@@@Z
 *     bDynamicModeChange
 *     GreCreateDisplayDC
 *     vDynamicConvertNewSurfaceDCs
 * Callees:
 *     ?bDpiScaledSurface@DC@@QEBAHXZ
 *     ?vSetDpiScaling@DC@@QEAAXVPOINTFL@@@Z
 *     ?vUpdateCachedDPIScaleValue@DC@@QEAAXXZ
 */

void __fastcall DC::pSurface(DC *this, struct SURFACE *a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  int v4; // eax

  *((_QWORD *)this + 62) = a2;
  if ( DC::bDpiScaledSurface(this) )
  {
    DC::vSetDpiScaling(
      v3,
      _mm_unpacklo_ps((__m128)*(unsigned int *)(v2 + 660), (__m128)*(unsigned int *)(v2 + 664)).m128_i64[0],
      0LL);
  }
  else
  {
    v4 = *(_DWORD *)(v3 + 520);
    if ( (v4 & 1) != 0 )
    {
      *(_DWORD *)(v3 + 36) |= 0x10u;
      *(_QWORD *)(v3 + 524) = 0LL;
      *(_DWORD *)(v3 + 520) = v4 & 0xFFFFFFF8 | 4;
      *(_QWORD *)(v3 + 532) = 0LL;
      DC::vUpdateCachedDPIScaleValue((DC *)v3);
    }
  }
}
