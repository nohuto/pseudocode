/*
 * XREFs of ?GetWorldTransform4x4@CDrawingContext@@UEBAXPEAUD2D_MATRIX_4X4_F@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetD2D1Matrix4x4@CMILMatrix@@QEBA?AUD2D_MATRIX_4X4_F@@XZ
 *     ?GetTopByReference@CMatrixStack@@QEBAPEBVCMILMatrix@@XZ
 */

void __fastcall CDrawingContext::GetWorldTransform4x4(CDrawingContext *this, struct D2D_MATRIX_4X4_F *a2)
{
  struct D2D_MATRIX_4X4_F *TopByReference; // rax
  struct D2D_MATRIX_4X4_F *D2D1Matrix4x4; // rax
  struct D2D_MATRIX_4X4_F *v4; // r8
  D2D_MATRIX_4X4_F v5; // [rsp+20h] [rbp-48h] BYREF

  TopByReference = (struct D2D_MATRIX_4X4_F *)CMatrixStack::GetTopByReference((CDrawingContext *)((char *)this + 376));
  D2D1Matrix4x4 = CMILMatrix::GetD2D1Matrix4x4(TopByReference, &v5);
  *v4 = *D2D1Matrix4x4;
}
