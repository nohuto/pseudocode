/*
 * XREFs of ?TransformFromParent@CVisual@@QEAA_NAEBUtagPOINT@@PEAU2@@Z
 * Callers:
 *     ?DoHitTest@CVisual@@UEAA_NAEBUtagPOINT@@PEAPEAV1@PEAI@Z
 *     ?HitTestQuery@CTopLevelWindow@@QEAAXAEBUtagPOINT@@_NIPEAI@Z
 * Callees:
 *     ?D2DMatrixInverse@@YAPEAUD2DMatrix@@PEAU1@PEAMPEBU1@@Z
 *     ?D3DXVec2TransformCoord@@YAPEAUD2DVector2@@PEAU1@PEBU1@PEBUD2DMatrix@@@Z
 *     ?GetCurrentTransform@CVisual@@AEAA_NPEAUD2DMatrix@@@Z
 *     __security_check_cookie
 */

char __fastcall CVisual::TransformFromParent(CVisual *this, const struct tagPOINT *a2, struct tagPOINT *a3)
{
  char v4; // di
  float *v5; // rdx
  float y; // xmm1_4
  LONG v7; // ecx
  float x; // [rsp+20h] [rbp-68h] BYREF
  float v10; // [rsp+24h] [rbp-64h]
  _BYTE v11[64]; // [rsp+30h] [rbp-58h] BYREF

  *a3 = *a2;
  v4 = 1;
  a3->x -= *((_DWORD *)this + 30);
  a3->y -= *((_DWORD *)this + 31);
  if ( (*((_BYTE *)this + 92) & 2) != 0 )
  {
    CVisual::GetCurrentTransform(this, (struct D2DMatrix *)v11);
    if ( D2DMatrixInverse((struct D2DMatrix *)v11, v5, (const struct D2DMatrix *)v11) )
    {
      y = (float)a3->y;
      x = (float)a3->x;
      v10 = y;
      D3DXVec2TransformCoord((struct D2DVector2 *)&x, (const struct D2DVector2 *)&x, (const struct D2DMatrix *)v11);
      v7 = (int)x;
      a3->y = (int)v10;
      a3->x = v7;
    }
    else
    {
      return 0;
    }
  }
  return v4;
}
