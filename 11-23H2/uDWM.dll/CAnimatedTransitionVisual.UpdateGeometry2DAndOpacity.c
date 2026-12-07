/*
 * XREFs of ?UpdateGeometry2DAndOpacity@CAnimatedTransitionVisual@@IEAAJXZ
 * Callers:
 *     ?ValidateVisual@CAnimatedTransitionVisual@@UEAAJXZ
 * Callees:
 *     ??1?$ComPtr@VCDCompositionInteropVisual@@@WRL@Microsoft@@QEAA@XZ
 *     ?AddInstruction@CRenderDataVisual@@QEAAJPEAVCRenderDataInstruction@@@Z
 *     ?Create@CDrawTileImageInstruction@@SAJPEAVCBaseImageProxy@@AEBUtagRECT@@AEBUtagPOINT@@MPEAPEAV1@@Z
 *     ?Create@CPopInstruction@@SAJPEAPEAV1@@Z
 *     ?Create@CPushTransformInstruction@@SAJPEAVCBaseTransformProxy@@PEAPEAV1@@Z
 *     ?D2DMatrixMultiply@@YAPEAUD2DMatrix@@PEAU1@PEBU1@1@Z
 *     ?D2DMatrixRotationZ@@YAPEAUD2DMatrix@@PEAU1@M@Z
 *     ?D2DMatrixTransformation2D@@YAPEAUD2DMatrix@@PEAU1@PEBUD2DVector2@@M11M1@Z
 *     ?InternalRelease@?$ComPtr@VCAtlasedImage@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RoundToNearestInt@@YAHM@Z
 *     ?SetOpacity@CVisual@@UEAAXN@Z
 *     ?Update@CMatrixTransformProxy@@QEAAJAEBU_MilMatrix3x2D@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CAnimatedTransitionVisual::UpdateGeometry2DAndOpacity(CAnimatedTransitionVisual *this)
{
  CRenderDataVisual *v2; // r13
  char v3; // r12
  char v4; // r14
  char v5; // r15
  char v6; // bl
  int v7; // ecx
  float v8; // xmm9_4
  int v9; // eax
  float v10; // xmm10_4
  float v11; // xmm14_4
  int v12; // ecx
  float v13; // xmm0_4
  int v14; // eax
  float v15; // xmm11_4
  float v16; // xmm15_4
  int v17; // ecx
  int *v18; // rax
  float v19; // xmm8_4
  float v20; // xmm9_4
  float v21; // xmm13_4
  LONG v22; // edi
  LONG v23; // eax
  __int64 v24; // rbx
  float v25; // xmm12_4
  float v26; // xmm7_4
  float v27; // xmm4_4
  float v28; // xmm6_4
  float v29; // xmm8_4
  struct CBaseImageProxy *v30; // rcx
  int v31; // eax
  __int64 v32; // r8
  __int64 v33; // r9
  unsigned int v34; // ebx
  CBaseObject *v35; // rcx
  CBaseObject *v36; // rcx
  float v38; // xmm0_4
  const struct D2DVector2 *v39; // r8
  __int64 v40; // r8
  __int64 v41; // r9
  CBaseObject *v42; // rcx
  __int64 v43; // r8
  __int64 v44; // r9
  __int64 v45; // rdx
  CBaseObject *v46; // [rsp+50h] [rbp-B8h] BYREF
  CBaseObject *v47; // [rsp+58h] [rbp-B0h] BYREF
  float v48[2]; // [rsp+60h] [rbp-A8h] BYREF
  float v49[2]; // [rsp+68h] [rbp-A0h] BYREF
  float v50[2]; // [rsp+70h] [rbp-98h] BYREF
  CBaseObject *v51; // [rsp+78h] [rbp-90h] BYREF
  struct tagRECT v52; // [rsp+80h] [rbp-88h] BYREF
  float v53[4]; // [rsp+90h] [rbp-78h]
  float v54[2]; // [rsp+A0h] [rbp-68h] BYREF
  _MilMatrix3x2D v55; // [rsp+A8h] [rbp-60h] BYREF
  float v56; // [rsp+D8h] [rbp-30h]
  float v57; // [rsp+DCh] [rbp-2Ch]
  int v58; // [rsp+E0h] [rbp-28h]
  int v59; // [rsp+E4h] [rbp-24h]
  float v60; // [rsp+E8h] [rbp-20h] BYREF
  float v61; // [rsp+ECh] [rbp-1Ch]
  int v62; // [rsp+F0h] [rbp-18h]
  int v63; // [rsp+F4h] [rbp-14h]
  float v64; // [rsp+F8h] [rbp-10h]
  float v65; // [rsp+FCh] [rbp-Ch]
  int v66; // [rsp+100h] [rbp-8h]
  int v67; // [rsp+104h] [rbp-4h]
  int v68; // [rsp+108h] [rbp+0h]
  int v69; // [rsp+10Ch] [rbp+4h]
  int v70; // [rsp+110h] [rbp+8h]
  int v71; // [rsp+114h] [rbp+Ch]
  float v72; // [rsp+118h] [rbp+10h]
  float v73; // [rsp+11Ch] [rbp+14h]
  int v74; // [rsp+120h] [rbp+18h]
  int v75; // [rsp+124h] [rbp+1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+200h] [rbp+F8h]

  v2 = (CAnimatedTransitionVisual *)((char *)this + 8);
  CVisual::SetOpacity((CAnimatedTransitionVisual *)((char *)this + 8), 0.9999899864196777);
  v3 = 0;
  v4 = 0;
  v5 = 0;
  v6 = 0;
  v51 = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  *(_QWORD *)v53 = *(_QWORD *)((char *)this + 764);
  v52 = *(struct tagRECT *)((char *)this + 856);
  v7 = *((_DWORD *)this + 216) - *((_DWORD *)this + 214);
  v8 = (float)*((int *)this + 214);
  v49[0] = v8;
  v9 = 0;
  if ( v7 >= 0 )
  {
    v9 = v7;
  }
  v10 = (float)v9;
  v11 = (float)((float)v9 * *((float *)this + 194)) + v8;
  v54[0] = v11;
  v12 = *((_DWORD *)this + 217) - *((_DWORD *)this + 215);
  v13 = (float)*((int *)this + 215);
  v50[0] = v13;
  v14 = 0;
  if ( v12 >= 0 )
  {
    v14 = v12;
  }
  v15 = (float)v14;
  v16 = (float)((float)v14 * *((float *)this + 195)) + v13;
  v54[1] = v16;
  v17 = *((_DWORD *)this + 238);
  v18 = (int *)((char *)this + 956);
  if ( v17 || *v18 )
  {
    v19 = v10 / (float)((float)v17 / *((float *)this + 203));
    v20 = v15 / (float)((float)*v18 / *((float *)this + 204));
    v48[0] = v53[0] * v19;
    v21 = v53[1] * v20;
    v22 = RoundToNearestInt((float)((float)((float)v52.left - v11) / v19) + v11);
    v23 = RoundToNearestInt((float)((float)((float)v52.top - v16) / v20) + v16);
    v24 = HIDWORD(*(_QWORD *)&v52.right);
    v25 = (float)((float)((float)((float)((float)v22 - v11) * v19) + v11) - (float)v52.left) * *((float *)this + 191);
    v26 = (float)((float)((float)((float)((float)v23 - v16) * v20) + v16) - (float)v52.top) * *((float *)this + 192);
    v52.left = v22;
    v52.top = v23;
    v52.right = RoundToNearestInt((float)((float)((float)v52.right - v11) / v19) + v11);
    v52.bottom = RoundToNearestInt((float)((float)((float)(int)v24 - v16) / v20) + v16);
    v27 = v53[0] * v19;
    v8 = v49[0];
    v6 = 0;
  }
  else
  {
    v25 = 0.0;
    v26 = 0.0;
    v21 = v53[1];
    v27 = v53[0];
  }
  v28 = (float)(*((_DWORD *)this + 214) + *((_DWORD *)this + 216)) * 0.5;
  v29 = (float)(*((_DWORD *)this + 217) + *((_DWORD *)this + 215)) * 0.5;
  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v27 - 1.0) & _xmm) >= 0.0000011920929
    || COERCE_FLOAT(COERCE_UNSIGNED_INT(v21 - 1.0) & _xmm) >= 0.0000011920929 )
  {
    v48[0] = v27;
    v48[1] = v21;
    v4 = 1;
  }
  if ( COERCE_FLOAT(*((_DWORD *)this + 197) & _xmm) >= 0.0000011920929 )
  {
    v49[0] = (float)(v10 * *((float *)this + 200)) + v8;
    v49[1] = (float)(v15 * *((float *)this + 201)) + v50[0];
    v3 = 1;
  }
  if ( COERCE_FLOAT(*((_DWORD *)this + 188) & _xmm) >= 0.0000011920929
    || COERCE_FLOAT(*((_DWORD *)this + 189) & _xmm) >= 0.0000011920929
    || COERCE_FLOAT(LODWORD(v25) & _xmm) >= 0.0000011920929
    || COERCE_FLOAT(LODWORD(v26) & _xmm) >= 0.0000011920929 )
  {
    v50[0] = *((float *)this + 188) - v25;
    v50[1] = *((float *)this + 189) - v26;
    v5 = 1;
  }
  v74 = 0;
  v73 = 0.0;
  v72 = 0.0;
  v71 = 0;
  v69 = 0;
  v68 = 0;
  v67 = 0;
  v66 = 0;
  v64 = 0.0;
  v63 = 0;
  v62 = 0;
  v61 = 0.0;
  v75 = 1065353216;
  v70 = 1065353216;
  v65 = 1.0;
  v60 = 1.0;
  if ( COERCE_FLOAT(*((_DWORD *)this + 235) & _xmm) >= 0.0000011920929 )
  {
    v6 = 1;
    v55.DX = 0.0;
    v55.S_22 = 0.0;
    v55.S_21 = 0.0078125;
    v55.S_12 = 0.0;
    v59 = 1065353216;
    *(_QWORD *)&v55.DY = 1065353216LL;
    *(_QWORD *)&v55.S_11 = 1065353216LL;
    LODWORD(v56) = LODWORD(v28) ^ _xmm;
    LODWORD(v57) = LODWORD(v29) ^ _xmm;
    v58 = 0;
    D2DMatrixMultiply((struct D2DMatrix *)&v60, (const struct D2DMatrix *)&v60, (const struct D2DMatrix *)&v55);
    D2DMatrixRotationZ((struct D2DMatrix *)&v55, *((float *)this + 235) * 0.017453292);
    D2DMatrixMultiply((struct D2DMatrix *)&v60, (const struct D2DMatrix *)&v60, (const struct D2DMatrix *)&v55);
    v55.DX = 0.0;
    v55.S_22 = 0.0;
    v55.S_21 = 0.0078125;
    v55.S_12 = 0.0;
    v59 = 1065353216;
    *(_QWORD *)&v55.DY = 1065353216LL;
    *(_QWORD *)&v55.S_11 = 1065353216LL;
    v56 = v28;
    v57 = v29;
    v58 = 0;
    D2DMatrixMultiply((struct D2DMatrix *)&v60, (const struct D2DMatrix *)&v60, (const struct D2DMatrix *)&v55);
  }
  if ( (v4 || v3 || v5)
    && (v3 ? (v38 = *((float *)this + 197), v39 = (const struct D2DVector2 *)v49) : (v38 = 0.0, v39 = 0LL),
        (D2DMatrixTransformation2D(
           (struct D2DMatrix *)&v55,
           (const struct D2DVector2 *)((unsigned __int64)v54 & -(__int64)(v4 != 0)),
           0.0,
           (const struct D2DVector2 *)((unsigned __int64)v48 & -(__int64)(v4 != 0)),
           v39,
           v38,
           (const struct D2DVector2 *)((unsigned __int64)v50 & -(__int64)(v5 != 0))),
         D2DMatrixMultiply((struct D2DMatrix *)&v60, (const struct D2DMatrix *)&v60, (const struct D2DMatrix *)&v55),
         v3)
     || v4
     || v5)
    || v6 )
  {
    v55.S_11 = v60;
    v55.S_12 = v61;
    v55.S_21 = v64;
    v55.S_22 = v65;
    v55.DX = v72;
    v55.DY = v73;
    v31 = CMatrixTransformProxy::Update(*((CMatrixTransformProxy **)this + 42), &v55);
    v34 = v31;
    if ( v31 < 0 )
    {
      v45 = 1347LL;
      goto LABEL_57;
    }
    v31 = CPushTransformInstruction::Create(*((struct CBaseTransformProxy **)this + 42), &v46);
    v34 = v31;
    if ( v31 < 0 )
    {
      v45 = 1349LL;
      goto LABEL_57;
    }
    v31 = CRenderDataVisual::AddInstruction(v2, v46, v40, v41);
    v34 = v31;
    if ( v31 < 0 )
    {
      v45 = 1350LL;
      goto LABEL_57;
    }
  }
  Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v51);
  v30 = (struct CBaseImageProxy *)*((_QWORD *)this + 75);
  if ( !v30 )
  {
    v30 = (struct CBaseImageProxy *)*((_QWORD *)this + 73);
  }
  v31 = CDrawTileImageInstruction::Create(v30, &v52, (const struct tagPOINT *)this + 118, *((float *)this + 186), &v51);
  v34 = v31;
  if ( v31 < 0 )
  {
    v45 = 1359LL;
    goto LABEL_57;
  }
  v31 = CRenderDataVisual::AddInstruction(v2, v51, v32, v33);
  v34 = v31;
  if ( v31 < 0 )
  {
    v45 = 1360LL;
    goto LABEL_57;
  }
  if ( v46 )
  {
    v42 = v47;
    if ( v47 )
    {
      v47 = 0LL;
      CBaseObject::Release(v42);
    }
    v31 = CPopInstruction::Create(&v47);
    v34 = v31;
    if ( v31 < 0 )
    {
      v45 = 1364LL;
    }
    else
    {
      v31 = CRenderDataVisual::AddInstruction(v2, v47, v43, v44);
      v34 = v31;
      if ( v31 >= 0 )
      {
        goto LABEL_26;
      }
      v45 = 1365LL;
    }
LABEL_57:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v45,
      (__int64)"clientcore\\windows\\dwm\\udwm\\animatedtransitionvisual.cpp",
      (const char *)(unsigned int)v31);
    Microsoft::WRL::ComPtr<CDCompositionInteropVisual>::~ComPtr<CDCompositionInteropVisual>(&v47);
    Microsoft::WRL::ComPtr<CDCompositionInteropVisual>::~ComPtr<CDCompositionInteropVisual>(&v46);
    goto LABEL_31;
  }
LABEL_26:
  v35 = v47;
  if ( v47 )
  {
    v47 = 0LL;
    CBaseObject::Release(v35);
  }
  v36 = v46;
  if ( v46 )
  {
    v46 = 0LL;
    CBaseObject::Release(v36);
  }
  v34 = 0;
LABEL_31:
  Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v51);
  return v34;
}
