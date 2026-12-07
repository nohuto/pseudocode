/*
 * XREFs of ?TransformInput@CInteractionContextTransformHelper@@QEAAJAEBUtagPOINTER_INFO@@_NPEAU2@@Z
 * Callers:
 *     ?ProcessInput@CInteractionContextWrapper@@UEAAJAEBUtagPOINTER_INFO@@AEBVCMILMatrix@@I@Z
 * Callees:
 *     ?IsIdentity@Matrix3x2F@D2D1@@QEBA_NXZ
 *     s_TransformPointByMatrix
 */

__int64 __fastcall CInteractionContextTransformHelper::TransformInput(
        CInteractionContextTransformHelper *this,
        const struct tagPOINTER_INFO *a2,
        __int64 a3,
        struct tagPOINTER_INFO *a4)
{
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // r10
  __int64 v7; // r9
  float *v8; // rcx
  __int64 v9; // r8

  *a4 = *a2;
  if ( !D2D1::Matrix3x2F::IsIdentity(this) )
  {
    LOBYTE(v4) = -(char)v4;
    s_TransformPointByMatrix((float *)(v6 + ((_BYTE)v4 != 0 ? 144LL : 72LL)), (int *)(v5 + 40), v4);
    s_TransformPointByMatrix(v8, (int *)(v7 + 56), v9);
  }
  return 0LL;
}
