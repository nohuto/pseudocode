/*
 * XREFs of ??_GBitmap@Gdiplus@@UEAAPEAXI@Z @ 0x1803BC2A0
 * Callers:
 *     <none>
 * Callees:
 *     ?__global_delete@@YAXPEAX_K@Z @ 0x1800E3CA0 (-__global_delete@@YAXPEAX_K@Z.c)
 */

Gdiplus::Bitmap *__fastcall Gdiplus::Bitmap::`scalar deleting destructor'(Gdiplus::Bitmap *this, char a2)
{
  *(_QWORD *)this = &Gdiplus::Image::`vftable';
  GdipDisposeImage(*((_QWORD *)this + 1));
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
      __global_delete(this);
    else
      GdipFree(this);
  }
  return this;
}
