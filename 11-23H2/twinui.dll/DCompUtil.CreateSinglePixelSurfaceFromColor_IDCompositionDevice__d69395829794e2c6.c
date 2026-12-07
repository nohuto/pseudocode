/*
 * XREFs of ??$CreateSinglePixelSurfaceFromColor@UIDCompositionDevice@@@DCompUtil@@YAJPEAUIDCompositionDevice@@W4DXGI_ALPHA_MODE@@KPEAPEAUIDCompositionSurface@@@Z
 * Callers:
 *     ?BeginLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXV?$function@$$A6AXXZ@std@@AEBU_GUID@@PEAPEAXPEAUID2D1Bitmap1@@@Z
 * Callees:
 *     ??$CreateSinglePixelSurfaceFromColor@UIDCompositionDevice@@@DCompUtil@@YAJPEAUIDCompositionDevice@@W4DXGI_ALPHA_MODE@@UtagRGBQUAD@@PEAPEAUIDCompositionSurface@@@Z
 */

__int64 __fastcall DCompUtil::CreateSinglePixelSurfaceFromColor<IDCompositionDevice>(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 *a4)
{
  int v5; // [rsp+38h] [rbp+10h]

  BYTE2(v5) = a3;
  LOBYTE(v5) = BYTE2(a3);
  BYTE1(v5) = BYTE1(a3);
  HIBYTE(v5) = HIBYTE(a3);
  return DCompUtil::CreateSinglePixelSurfaceFromColor<IDCompositionDevice>(a1, a2, v5, a4);
}
