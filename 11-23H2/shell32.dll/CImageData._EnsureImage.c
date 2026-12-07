/*
 * XREFs of ?_EnsureImage@CImageData@@AEAAJXZ
 * Callers:
 *     ?_GetDisplayedImage@CImageData@@AEAAJXZ
 *     ?Draw@CImageData@@UEAAJPEAUHDC__@@PEAUtagRECT@@1@Z
 *     ?GetDelay@CImageData@@UEAAJPEAK@Z
 *     ?GetPageCount@CImageData@@UEAAJPEAK@Z
 *     ?GetPixelFormat@CImageData@@UEAAJPEAH@Z
 *     ?GetRawDataFormat@CImageData@@UEAAJPEAU_GUID@@@Z
 *     ?GetResolution@CImageData@@UEAAJPEAK0@Z
 *     ?GetSize@CImageData@@UEAAJPEAUtagSIZE@@@Z
 *     ?IsTransparent@CImageData@@UEAAJXZ
 *     ?IsVector@CImageData@@UEAAJXZ
 *     ?Rotate@CImageData@@UEAAJK@Z
 *     ?Save@CImageData@@UEAAJPEAUIStream@@H@Z
 *     ?Save@CImageData@@UEAAJPEBGH@Z
 *     ?Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CImageData::_EnsureImage(CImageData *this)
{
  if ( *((_DWORD *)this + 21) )
  {
    return *((_QWORD *)this + 13) == 0LL ? 0x80004005 : 0;
  }
  else
  {
    return 2147500037LL;
  }
}
