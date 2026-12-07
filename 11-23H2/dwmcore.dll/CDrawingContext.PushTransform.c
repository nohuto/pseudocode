/*
 * XREFs of ?PushTransform@CDrawingContext@@UEAAJPEAVCTransform@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetMatrix@CTransform3D@@QEAAAEBVCMILMatrix@@PEBUD2D_SIZE_F@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PushTransformInternal@CDrawingContext@@IEAAJPEBVCVisual@@PEBVCMILMatrix@@_N2@Z
 */

__int64 __fastcall CDrawingContext::PushTransform(CDrawingContext *this, struct CTransform *a2)
{
  const struct CMILMatrix *Matrix; // rax
  signed __int32 v4; // eax
  __int64 v5; // rcx
  unsigned __int32 v6; // ebx

  if ( a2 )
  {
    Matrix = CTransform3D::GetMatrix(a2, 0LL);
  }
  else
  {
    Matrix = (const struct CMILMatrix *)&CMILMatrix::Identity;
  }
  v4 = CDrawingContext::PushTransformInternal((CDrawingContext *)((char *)this - 16), 0LL, Matrix, 1, 1);
  v6 = v4;
  if ( v4 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v5, 0LL, 0, v4, 0xD0Fu, 0LL);
  }
  return v6;
}
