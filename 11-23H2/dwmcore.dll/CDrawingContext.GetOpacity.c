/*
 * XREFs of ?GetOpacity@CDrawingContext@@QEBAMXZ
 * Callers:
 *     ?DrawPolygon@CDrawingContext@@QEAAJPEAVCPolygon@@@Z
 *     ?FillRectanglesWithDrawListBitmap@CDrawingContext@@AEAAJAEBVCDrawListBitmap@@AEBV?$span@$$CBUMilRectF@@$0?0@gsl@@AEBVMILMatrix3x2@@@Z
 * Callees:
 *     <none>
 */

float __fastcall CDrawingContext::GetOpacity(CDrawingContext *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 812);
  if ( v1 )
  {
    return *(float *)(*((_QWORD *)this + 408) + 4LL * (unsigned int)(v1 - 1));
  }
  else
  {
    return *(float *)&FLOAT_1_0;
  }
}
