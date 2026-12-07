/*
 * XREFs of ?Initialize@CNineGridDrawListBrush@@AEAAJXZ
 * Callers:
 *     ?Create@CNineGridDrawListBrush@@SAJ$$QEAV?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@AEBVInsets@@1_NPEAPEAV1@@Z
 * Callees:
 *     ??$GetAllHollowRects@V?$vector_facade@UD2D_RECT_F@@V?$buffer_impl@UD2D_RECT_F@@$00$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@CoordMap@@QEBAXPEAV?$vector_facade@UD2D_RECT_F@@V?$buffer_impl@UD2D_RECT_F@@$00$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 *     ??3@YAXPEAX@Z
 *     ?AddNineGrid@CoordMap@@QEAAJHAEBUD2D_RECT_F@@AEBVInsets@@01_N@Z
 *     ?clear@?$vector_facade@UD2D_RECT_F@@V?$buffer_impl@UD2D_RECT_F@@$00$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 *     ?CopyPrimitiveClamp@CDrawListBrush@@QEAAXPEBV1@@Z
 *     ?DecomposeMatrixIntoScaleAndRemaining@D2DMatrixHelper@@YAXAEBUD2D_MATRIX_3X2_F@@PEAM1PEAU2@@Z
 *     ?IsEmpty@CoordMap@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CNineGridDrawListBrush::Initialize(CNineGridDrawListBrush *this)
{
  __int64 v1; // rdx
  D2DMatrixHelper *v2; // r15
  __int64 v4; // rcx
  char v5; // al
  __int64 v6; // rcx
  char v7; // al
  float m11; // xmm6_4
  float m12; // xmm7_4
  FLOAT v10; // xmm1_4
  FLOAT v11; // xmm0_4
  FLOAT v12; // xmm1_4
  __int64 v13; // rdx
  signed __int32 v14; // eax
  __int64 v15; // rcx
  unsigned __int32 v16; // edi
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  __int128 v22; // xmm0
  __int128 v23; // xmm0
  __int64 v24; // xmm1_8
  struct D2D_RECT_F v25; // xmm0
  void *v26; // rcx
  bool v27; // zf
  __int64 v29; // rax
  float v30; // xmm7_4
  char v31; // [rsp+38h] [rbp-59h]
  struct D2D_MATRIX_3X2_F v32; // [rsp+48h] [rbp-49h] BYREF
  __int64 v33; // [rsp+60h] [rbp-31h]
  struct D2D_RECT_F v34; // [rsp+68h] [rbp-29h] BYREF
  _OWORD *v35; // [rsp+78h] [rbp-19h] BYREF
  _BYTE *v36; // [rsp+80h] [rbp-11h]
  __int64 *v37; // [rsp+88h] [rbp-9h]
  _BYTE v38[16]; // [rsp+90h] [rbp-1h] BYREF
  __int64 v39; // [rsp+A0h] [rbp+Fh] BYREF

  v1 = *((_QWORD *)this + 9);
  v2 = (CNineGridDrawListBrush *)((char *)this + 8);
  *(_OWORD *)((char *)this + 8) = *(_OWORD *)(v1 + 8);
  *((_QWORD *)this + 3) = *(_QWORD *)(v1 + 24);
  CDrawListBrush::CopyPrimitiveClamp(this, (const struct CDrawListBrush *)v1);
  v5 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v4 + 72) + 8LL))(*(_QWORD *)(v4 + 72), 2LL);
  v6 = *((_QWORD *)this + 9);
  if ( v5 )
  {
    if ( *(_BYTE *)(v6 + 148) )
    {
      *((_QWORD *)this + 7) = *(_QWORD *)(v6 + 136);
    }
    v7 = *(_BYTE *)(v6 + 148);
LABEL_5:
    *((_BYTE *)this + 64) = v7;
    goto LABEL_6;
  }
  if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 8LL))(v6, 3LL) )
  {
    v29 = *((_QWORD *)this + 9);
    if ( *(_BYTE *)(v29 + 64) )
    {
      *((_QWORD *)this + 7) = *(_QWORD *)(v29 + 56);
    }
    v7 = *(_BYTE *)(v29 + 64);
    goto LABEL_5;
  }
LABEL_6:
  D2DMatrixHelper::DecomposeMatrixIntoScaleAndRemaining(v2, &v32, &v32.m12, &v32.m21);
  m11 = v32.m11;
  m12 = v32.m12;
  v31 = *((_BYTE *)this + 568);
  v10 = v32.m12 * *((float *)this + 9);
  v34.left = v32.m11 * *((float *)this + 8);
  v11 = v32.m11 * *((float *)this + 10);
  v34.top = v10;
  v12 = v32.m12 * *((float *)this + 11);
  v34.right = v11;
  v34.bottom = v12;
  v14 = CoordMap::AddNineGrid(
          (CNineGridDrawListBrush *)((char *)this + 112),
          v13,
          &v34,
          (CNineGridDrawListBrush *)((char *)this + 96),
          (const struct D2D_RECT_F *)this + 2,
          (CNineGridDrawListBrush *)((char *)this + 80),
          v31);
  v16 = v14;
  if ( v14 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v15, 0LL, 0, v14, 0x62u, 0LL);
  }
  else if ( !CoordMap::IsEmpty((CNineGridDrawListBrush *)((char *)this + 112)) )
  {
    v35 = v38;
    v36 = v38;
    v37 = &v39;
    CoordMap::GetAllHollowRects<detail::vector_facade<D2D_RECT_F,detail::buffer_impl<D2D_RECT_F,1,1,detail::liberal_expansion_policy>>>(
      v17,
      &v35,
      v18);
    if ( (v36 - (_BYTE *)v35) >> 4 )
    {
      v22 = *v35;
      *((_BYTE *)this + 569) = 1;
      *(_OWORD *)((char *)this + 552) = v22;
    }
    v23 = *(_OWORD *)&v32.m[1][0];
    *((_BYTE *)this + 52) = 1;
    v24 = v33;
    *(_OWORD *)v2 = v23;
    v25 = v34;
    *((_QWORD *)v2 + 2) = v24;
    *((struct D2D_RECT_F *)this + 2) = v25;
    if ( *((_BYTE *)this + 64) )
    {
      v30 = m12 * *((float *)this + 15);
      *((float *)this + 14) = m11 * *((float *)this + 14);
      *((float *)this + 15) = v30;
    }
    detail::vector_facade<D2D_RECT_F,detail::buffer_impl<D2D_RECT_F,1,1,detail::liberal_expansion_policy>>::clear(
      &v35,
      v19,
      v20,
      v21);
    v26 = v35;
    v27 = v35 == (_OWORD *)v38;
    v35 = 0LL;
    if ( v27 )
    {
      v26 = 0LL;
    }
    operator delete(v26);
  }
  return v16;
}
