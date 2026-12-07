/*
 * XREFs of ?_Update3DResources@CAnimatedTransitionVisual@@IEAAJXZ
 * Callers:
 *     ?Validate3DVisual@CAnimatedTransitionVisual@@IEAAJXZ
 * Callees:
 *     ?GetMonitorRectFromRectImpl@CTransitionVisualController@@KAXPEBUtagRECT@@PEAU2@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PerspectiveProjection@Matrix4x4F@D2D1@@SA?AV12@M@Z
 *     ?SetEffect@CVisualProxy@@QEAAJPEAVCResourceProxy@@@Z
 *     ?SetProduct@Matrix4x4F@D2D1@@QEAAXAEBV12@0@Z
 *     ?Update@CEffectGroupProxy@@QEAAJNIPEBVCTransform3dGroupProxy@@@Z
 *     ?Update@CMatrixTransform3dProxy@@QEAAJAEBU_D3DMATRIX@@@Z
 *     ?Update@CTransform3dGroupProxy@@QEAAJPEAPEAVCMatrixTransform3dProxy@@I@Z
 *     __security_check_cookie
 */

__int64 __fastcall CAnimatedTransitionVisual::_Update3DResources(CAnimatedTransitionVisual *this)
{
  float v2; // xmm7_4
  float v3; // xmm6_4
  float v4; // xmm4_4
  float v5; // xmm5_4
  float v6; // xmm5_4
  const struct D2D1::Matrix4x4F *v7; // rax
  CMatrixTransform3dProxy *v8; // rcx
  int v9; // eax
  unsigned int v10; // ebx
  CTransform3dGroupProxy *v11; // rcx
  int v12; // eax
  __int64 v13; // r8
  int v14; // eax
  int v15; // eax
  _D3DMATRIX v17; // [rsp+38h] [rbp-D0h] BYREF
  struct tagRECT v18; // [rsp+78h] [rbp-90h] BYREF
  __int128 v19; // [rsp+88h] [rbp-80h] BYREF
  __int128 v20; // [rsp+98h] [rbp-70h]
  __int128 v21; // [rsp+A8h] [rbp-60h]
  float v22; // [rsp+B8h] [rbp-50h]
  float v23; // [rsp+BCh] [rbp-4Ch]
  int v24; // [rsp+C0h] [rbp-48h]
  int v25; // [rsp+C4h] [rbp-44h]
  _D3DMATRIX v26; // [rsp+C8h] [rbp-40h] BYREF
  _D3DMATRIX v27; // [rsp+108h] [rbp+0h] BYREF

  CTransitionVisualController::GetMonitorRectFromRectImpl((const struct tagRECT *)((char *)this + 856), &v18);
  v24 = 0;
  v25 = 1065353216;
  *(_OWORD *)&v26._21 = _xmm;
  *(_OWORD *)&v26._41 = _xmm;
  v20 = _xmm;
  v2 = (float)((float)((float)v18.right - (float)v18.left) * 0.5) + (float)v18.left;
  *(_OWORD *)&v26._11 = _xmm;
  *(_OWORD *)&v26._31 = _xmm;
  v3 = (float)((float)((float)v18.bottom - (float)v18.top) * 0.5) + (float)v18.top;
  v19 = _xmm;
  v21 = _xmm;
  LODWORD(v22) = LODWORD(v2) ^ _xmm;
  LODWORD(v23) = LODWORD(v3) ^ _xmm;
  *(_OWORD *)&v17._11 = _xmm;
  *(_OWORD *)&v17._21 = _xmm;
  *(_OWORD *)&v17._31 = _xmm;
  *(_OWORD *)&v17._41 = _xmm;
  D2D1::Matrix4x4F::SetProduct(
    (D2D1::Matrix4x4F *)&v17,
    (const struct D2D1::Matrix4x4F *)&v26,
    (const struct D2D1::Matrix4x4F *)&v19);
  *(_OWORD *)&v26._11 = *(_OWORD *)&v17._11;
  *(_OWORD *)&v26._21 = *(_OWORD *)&v17._21;
  v6 = fmaxf(v5, v4) * *((float *)this + 234);
  *(_OWORD *)&v26._31 = *(_OWORD *)&v17._31;
  *(_OWORD *)&v26._41 = *(_OWORD *)&v17._41;
  v7 = (const struct D2D1::Matrix4x4F *)D2D1::Matrix4x4F::PerspectiveProjection((__int64)&v19, v6);
  *(_OWORD *)&v17._11 = _xmm;
  *(_OWORD *)&v17._21 = _xmm;
  *(_OWORD *)&v17._31 = _xmm;
  *(_OWORD *)&v17._41 = _xmm;
  D2D1::Matrix4x4F::SetProduct((D2D1::Matrix4x4F *)&v17, (const struct D2D1::Matrix4x4F *)&v26, v7);
  v26 = v17;
  v24 = 0;
  v19 = _xmm;
  v21 = _xmm;
  *(_OWORD *)&v17._11 = _xmm;
  v20 = _xmm;
  *(_OWORD *)&v17._21 = _xmm;
  *(_OWORD *)&v17._31 = _xmm;
  v22 = v2;
  v23 = v3;
  v25 = 1065353216;
  *(_OWORD *)&v17._41 = _xmm;
  D2D1::Matrix4x4F::SetProduct(
    (D2D1::Matrix4x4F *)&v17,
    (const struct D2D1::Matrix4x4F *)&v26,
    (const struct D2D1::Matrix4x4F *)&v19);
  v8 = (CMatrixTransform3dProxy *)*((_QWORD *)this + 38);
  v27 = v17;
  v9 = CMatrixTransform3dProxy::Update(v8, &v27);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v11 = (CTransform3dGroupProxy *)*((_QWORD *)this + 39);
    v18 = *(struct tagRECT *)((char *)this + 296);
    v12 = CTransform3dGroupProxy::Update(v11, (struct CMatrixTransform3dProxy **)&v18);
    v10 = v12;
    if ( v12 >= 0 )
    {
      v14 = CEffectGroupProxy::Update(
              *((CEffectGroupProxy **)this + 40),
              *((float *)this + 186),
              v13,
              *((const struct CTransform3dGroupProxy **)this + 39));
      v10 = v14;
      if ( v14 >= 0 )
      {
        v15 = CVisualProxy::SetEffect(*((CVisualProxy **)this + 3), *((struct CResourceProxy **)this + 40));
        v10 = v15;
        if ( v15 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v15, 0x70Bu);
        }
      }
      else
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v14, 0x709u);
      }
    }
    else
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v12, 0x705u);
    }
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v9, 0x6FCu);
  }
  return v10;
}
