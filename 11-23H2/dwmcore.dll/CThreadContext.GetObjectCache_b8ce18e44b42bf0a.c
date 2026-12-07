/*
 * XREFs of ?GetObjectCache@CThreadContext@@SAPEAVCObjectCache@@PEAVCD2DLayer@@@Z
 * Callers:
 *     ??_GCD2DLayer@@UEAAPEAXI@Z
 *     ?PushD2DLayer@CDrawingContext@@QEAAJPEBVCVisual@@PEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEAUID2D1Geometry@@PEBUD2D_MATRIX_3X2_F@@M_NI@Z
 * Callees:
 *     ?GetCurrent@CThreadContext@@SAJPEAPEAV1@@Z
 *     ModuleFailFastForHRESULT
 */

struct CObjectCache *__fastcall CThreadContext::GetObjectCache(struct CD2DLayer *a1)
{
  signed __int32 Current; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  struct CThreadContext *v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = a1;
  Current = CThreadContext::GetCurrent(&v4);
  if ( Current < 0 )
  {
    ModuleFailFastForHRESULT(Current, retaddr);
  }
  return (struct CThreadContext *)((char *)v4 + 384);
}
