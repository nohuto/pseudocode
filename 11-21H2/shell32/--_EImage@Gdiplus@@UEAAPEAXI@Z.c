/*
 * XREFs of ??_EImage@Gdiplus@@UEAAPEAXI@Z @ 0x180025F20
 * Callers:
 *     <none>
 * Callees:
 *     ?__global_delete@@YAXPEAX_K@Z @ 0x1800EEED0 (-__global_delete@@YAXPEAX_K@Z.c)
 */

Gdiplus::Image *__fastcall Gdiplus::Image::`vector deleting destructor'(Gdiplus::Image *this, char a2)
{
  *(_QWORD *)this = &Gdiplus::Image::`vftable';
  GdipDisposeImage(*((_QWORD *)this + 1));
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
      __global_delete(this, 0x18uLL);
    else
      GdipFree(this);
  }
  return this;
}
