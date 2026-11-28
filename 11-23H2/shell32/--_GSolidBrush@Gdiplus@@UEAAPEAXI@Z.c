/*
 * XREFs of ??_GSolidBrush@Gdiplus@@UEAAPEAXI@Z @ 0x1803938D0
 * Callers:
 *     <none>
 * Callees:
 *     ?__global_delete@@YAXPEAX_K@Z @ 0x1800E3CA0 (-__global_delete@@YAXPEAX_K@Z.c)
 */

Gdiplus::SolidBrush *__fastcall Gdiplus::SolidBrush::`scalar deleting destructor'(Gdiplus::SolidBrush *this, char a2)
{
  *(_QWORD *)this = &Gdiplus::Brush::`vftable';
  GdipDeleteBrush(*((_QWORD *)this + 1));
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
      __global_delete(this);
    else
      GdipFree(this);
  }
  return this;
}
