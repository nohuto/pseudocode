/*
 * XREFs of ??_GBitmap@Gdiplus@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__global_delete@@YAXPEAX_K@Z
 */

Gdiplus::Bitmap *__fastcall Gdiplus::Bitmap::`scalar deleting destructor'(Gdiplus::Bitmap *this, char a2)
{
  *(_QWORD *)this = &Gdiplus::Image::`vftable';
  GdipDisposeImage(*((_QWORD *)this + 1));
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      __global_delete(this);
    }
    else
    {
      GdipFree((__int64)this);
    }
  }
  return this;
}
