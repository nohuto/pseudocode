/*
 * XREFs of ?GetSize@CImageData@@UEAAJPEAUtagSIZE@@@Z @ 0x1803BDF80
 * Callers:
 *     <none>
 * Callees:
 *     ?GetHeight@Image@Gdiplus@@QEAAIXZ @ 0x1803BDC34 (-GetHeight@Image@Gdiplus@@QEAAIXZ.c)
 *     ?GetWidth@Image@Gdiplus@@QEAAIXZ @ 0x1803BE0F4 (-GetWidth@Image@Gdiplus@@QEAAIXZ.c)
 *     ?_EnsureImage@CImageData@@AEAAJXZ @ 0x1803BF4B0 (-_EnsureImage@CImageData@@AEAAJXZ.c)
 */

__int64 __fastcall CImageData::GetSize(CImageData *this, struct tagSIZE *a2)
{
  __int64 v3; // rcx
  int v4; // edi
  Gdiplus::Image *v5; // rbx

  v4 = CImageData::_EnsureImage(this);
  if ( v4 >= 0 )
  {
    v5 = *(Gdiplus::Image **)(v3 + 112);
    if ( !v5 )
      v5 = *(Gdiplus::Image **)(v3 + 104);
    a2->cx = Gdiplus::Image::GetWidth(v5);
    a2->cy = Gdiplus::Image::GetHeight(v5);
  }
  return (unsigned int)v4;
}
