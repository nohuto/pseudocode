/*
 * XREFs of ?_EnsureImage@CImageData@@AEAAJXZ @ 0x1803BEC90
 * Callers:
 *     ?Draw@CImageData@@UEAAJPEAUHDC__@@PEAUtagRECT@@1@Z @ 0x1803BCE60 (-Draw@CImageData@@UEAAJPEAUHDC__@@PEAUtagRECT@@1@Z.c)
 *     ?GetDelay@CImageData@@UEAAJPEAK@Z @ 0x1803BD1F0 (-GetDelay@CImageData@@UEAAJPEAK@Z.c)
 *     ?GetPageCount@CImageData@@UEAAJPEAK@Z @ 0x1803BD4D0 (-GetPageCount@CImageData@@UEAAJPEAK@Z.c)
 *     ?GetPixelFormat@CImageData@@UEAAJPEAH@Z @ 0x1803BD4F0 (-GetPixelFormat@CImageData@@UEAAJPEAH@Z.c)
 *     ?GetRawDataFormat@CImageData@@UEAAJPEAU_GUID@@@Z @ 0x1803BD5E0 (-GetRawDataFormat@CImageData@@UEAAJPEAU_GUID@@@Z.c)
 *     ?GetResolution@CImageData@@UEAAJPEAK0@Z @ 0x1803BD610 (-GetResolution@CImageData@@UEAAJPEAK0@Z.c)
 *     ?GetSize@CImageData@@UEAAJPEAUtagSIZE@@@Z @ 0x1803BD760 (-GetSize@CImageData@@UEAAJPEAUtagSIZE@@@Z.c)
 *     ?IsTransparent@CImageData@@UEAAJXZ @ 0x1803BD9E0 (-IsTransparent@CImageData@@UEAAJXZ.c)
 *     ?IsVector@CImageData@@UEAAJXZ @ 0x1803BDA10 (-IsVector@CImageData@@UEAAJXZ.c)
 *     ?Rotate@CImageData@@UEAAJK@Z @ 0x1803BE110 (-Rotate@CImageData@@UEAAJK@Z.c)
 *     ?Save@CImageData@@UEAAJPEAUIStream@@H@Z @ 0x1803BE2B0 (-Save@CImageData@@UEAAJPEAUIStream@@H@Z.c)
 *     ?Save@CImageData@@UEAAJPEBGH@Z @ 0x1803BE300 (-Save@CImageData@@UEAAJPEBGH@Z.c)
 *     ?Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z @ 0x1803BE540 (-Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z.c)
 *     ?_GetDisplayedImage@CImageData@@AEAAJXZ @ 0x1803BED2C (-_GetDisplayedImage@CImageData@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImageData::_EnsureImage(CImageData *this)
{
  if ( *((_DWORD *)this + 21) )
    return *((_QWORD *)this + 13) == 0LL ? 0x80004005 : 0;
  else
    return 2147500037LL;
}
