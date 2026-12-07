/*
 * XREFs of ?RenderShadow@CTreeEffectLayer@@AEAAJAEBUD2D_POINT_2F@@AEBUD2D_SIZE_F@@MMPEAVCDrawingContext@@PEAVCDropShadow@@PEAVIRenderTargetBitmap@@@Z
 * Callers:
 *     ?RenderLayer@CTreeEffectLayer@@EEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ??1?$ComPtr@UID2D1Bitmap1@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$ComPtr@VCD2DEffect@@@WRL@Microsoft@@QEAA@XZ
 *     ?Decompose2DAffineMatrixIntoScaleAndRest@CMILMatrix@@QEBAXPEAV1@0PEA_N@Z
 *     ?FillEffect@CDrawingContext@@QEAAJPEAUID2D1Effect@@PEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEBUD2D_POINT_2F@@_N@Z
 *     ?FillRectanglesWithSolidColor@CDrawingContext@@QEAAJAEBV?$span@$$CBUMilRectF@@$0?0@gsl@@AEBU_D3DCOLORVALUE@@@Z
 *     ?GetRadius@CDropShadow@@QEBAMXZ
 *     ?GetTopByReference@?$CWatermarkStack@UHeatMapOptions@CComposition@@$01$01$01@@QEBAPEBUHeatMapOptions@CComposition@@XZ
 *     ?Inflate@?$TMilRect@MUMilRectF@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@QEAAXMM@Z
 *     ?InitializeShadowEffect@CTreeEffectLayer@@AEAAJPEAUID2D1Effect@@AEBUD2D_MATRIX_3X2_F@@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsOverdrawHeatMapEnabled@CComposition@@QEAA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PopGpuClipRectInternal@CDrawingContext@@AEAAX_N@Z
 *     ?PushGpuClipRectInternal@CDrawingContext@@AEAAJPEBVCVisual@@AEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@W4D2D1_ANTIALIAS_MODE@@_N@Z
 *     ?SetInputEffect@ID2D1Effect@@QEAAXIPEAU1@H@Z
 *     ?SetToIdentity@CMILMatrix@@QEAAXXZ
 *     ?Transform3DVector@CMILMatrix@@QEBA?AUD2D_VECTOR_3F@@AEBU2@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CTreeEffectLayer::RenderShadow(
        CTreeEffectLayer *this,
        const struct D2D_POINT_2F *a2,
        const struct D2D_SIZE_F *a3,
        float a4,
        float a5,
        struct CDrawingContext *a6,
        struct CDropShadow *a7,
        struct IRenderTargetBitmap *a8)
{
  __int64 v10; // rax
  __int64 v11; // rcx
  float v12; // xmm1_4
  float v13; // xmm2_4
  float v14; // xmm3_4
  float v15; // xmm0_4
  FLOAT v16; // xmm3_4
  float v17; // xmm0_4
  FLOAT v18; // xmm1_4
  float v19; // xmm0_4
  FLOAT v20; // xmm0_4
  float v21; // xmm1_4
  signed __int32 v22; // eax
  __int64 v23; // rcx
  unsigned __int32 v24; // esi
  signed __int32 v25; // eax
  __int64 v26; // rcx
  __int64 v27; // r15
  float Radius; // xmm10_4
  signed __int32 v29; // eax
  __int64 v30; // rcx
  __int64 v31; // rdi
  CTreeEffectLayer *v32; // rcx
  struct ID2D1Effect *v33; // rdi
  float v34; // xmm6_4
  float v35; // xmm7_4
  float v36; // xmm9_4
  float v37; // xmm9_4
  signed __int32 v38; // eax
  __int64 v39; // rcx
  __int64 (__fastcall *v40)(__int64, GUID *, __int64 *); // rbx
  signed __int32 v41; // eax
  __int64 v42; // rcx
  __int64 v43; // rbx
  ID2D1Effect *v44; // rbx
  __int128 v45; // xmm0
  signed __int32 v46; // eax
  __int64 v47; // rcx
  signed __int32 v48; // eax
  __int64 v49; // rcx
  signed __int32 v50; // eax
  __int64 v51; // rcx
  __int64 v52; // xmm0_8
  __int64 v53; // rax
  struct D2D_VECTOR_3F *v54; // rax
  __int64 v55; // xmm0_8
  float y; // xmm10_4
  float x; // xmm11_4
  float v58; // xmm14_4
  float v59; // xmm13_4
  __int64 v60; // r9
  __int64 v61; // rcx
  __int64 TopByReference; // rax
  signed __int32 v63; // eax
  __int64 v64; // rcx
  float v65; // xmm1_4
  __int64 v66; // rax
  signed __int32 v67; // eax
  CTreeEffectLayer *v68; // rcx
  signed __int32 v69; // eax
  __int64 v70; // rcx
  struct ID2D1Effect *v71; // r8
  __int64 (__fastcall *v72)(__int64, GUID *, __int64 *); // rdi
  signed __int32 v73; // eax
  __int64 v74; // rcx
  __int64 v75; // rdi
  struct ID2D1Effect *v76; // rdi
  CTreeEffectLayer *v77; // rcx
  signed __int32 v78; // eax
  __int64 v79; // rcx
  signed __int32 v80; // eax
  __int64 v81; // rcx
  bool v82[8]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v83; // [rsp+40h] [rbp-C8h] BYREF
  struct ID2D1Effect *v84[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v85; // [rsp+58h] [rbp-B0h] BYREF
  struct ID2D1Effect *v86; // [rsp+60h] [rbp-A8h] BYREF
  struct ID2D1Effect *v87; // [rsp+68h] [rbp-A0h] BYREF
  ID2D1Effect *v88; // [rsp+70h] [rbp-98h] BYREF
  float v89[5]; // [rsp+78h] [rbp-90h] BYREF
  float v90; // [rsp+8Ch] [rbp-7Ch]
  _BYTE v91[80]; // [rsp+C8h] [rbp-40h] BYREF
  struct D2D_MATRIX_3X2_F v92; // [rsp+118h] [rbp+10h] BYREF
  struct D2D_VECTOR_3F v93; // [rsp+130h] [rbp+28h] BYREF
  float v94; // [rsp+13Ch] [rbp+34h]
  struct D2D_RECT_F v95; // [rsp+140h] [rbp+38h] BYREF
  struct D2D_MATRIX_3X2_F v96; // [rsp+150h] [rbp+48h] BYREF
  __int128 v97; // [rsp+168h] [rbp+60h] BYREF

  if ( !a8 )
  {
    return 0LL;
  }
  if ( g_LockAndReadLayer )
  {
    v10 = (*(__int64 (__fastcall **)(struct IRenderTargetBitmap *, const struct D2D_POINT_2F *, const struct D2D_SIZE_F *))(*(_QWORD *)a8 + 64LL))(
            a8,
            a2,
            a3);
    v11 = *(int *)(*(_QWORD *)(v10 + 8) + 16LL) + v10 + 8;
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 24LL))(
      v11,
      ((unsigned __int64)a6 + 24) & ((unsigned __int128)-(__int128)(unsigned __int64)a6 >> 64));
  }
  *(_QWORD *)&v92.m[2][0] = 0LL;
  *(_OWORD *)&v92.m11 = *(_OWORD *)&_xmm;
  v83 = 0LL;
  v88 = 0LL;
  v87 = 0LL;
  v86 = 0LL;
  CMILMatrix::SetToIdentity((CMILMatrix *)v89);
  CMILMatrix::SetToIdentity((CMILMatrix *)v91);
  v12 = *((float *)this + 57);
  v13 = *((float *)this + 70);
  v14 = *((float *)this + 58);
  v97 = 0LL;
  v82[0] = 0;
  v15 = (float)*((int *)this + 5);
  v85 = 0LL;
  v16 = v14 - v15;
  v17 = (float)*((int *)this + 4);
  v95.top = v16;
  v18 = v12 - v17;
  v19 = (float)*((int *)this + 6);
  v95.left = v18;
  v20 = (float)(v19 / v13) + v18;
  v21 = (float)*((int *)this + 7);
  v95.right = v20;
  v95.bottom = (float)(v21 / v13) + v16;
  v22 = CDrawingContext::PushGpuClipRectInternal((__int64)a6, 0LL, (__int64)this + 264, D2D1_ANTIALIAS_MODE_ALIASED, 0);
  v24 = v22;
  if ( v22 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v23, 0LL, 0, v22, 0x381u, 0LL);
    goto LABEL_50;
  }
  v25 = (*(__int64 (__fastcall **)(struct IRenderTargetBitmap *, __int64 *, _QWORD))(*(_QWORD *)a8 + 72LL))(
          a8,
          &v85,
          0LL);
  v24 = v25;
  if ( v25 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v26, 0LL, 0, v25, 0x384u, 0LL);
  }
  else
  {
    v27 = (*((_QWORD *)a6 + 5) + 16LL) & -(__int64)(*((_QWORD *)a6 + 5) != 0LL);
    Radius = CDropShadow::GetRadius(a7);
    if ( !*(_BYTE *)(*((_QWORD *)this + 32) + 729LL) )
    {
      CMILMatrix::Decompose2DAffineMatrixIntoScaleAndRest(
        (CTreeEffectLayer *)((char *)this + 128),
        (struct CMILMatrix *)v89,
        (struct CMILMatrix *)v91,
        v82);
    }
    v29 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v27 + 216LL))(
            v27,
            &CLSID_D2D12DAffineTransform,
            &v83);
    v24 = v29;
    if ( v29 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v30, 0LL, 0, v29, 0x39Eu, 0LL);
    }
    else
    {
      v31 = v83;
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v83 + 80) + 8LL))(*(_QWORD *)(v83 + 80));
      v33 = *(struct ID2D1Effect **)(v31 + 80);
      *(_QWORD *)&v92.m[0][1] = 0LL;
      v34 = v89[0];
      v35 = v90;
      v87 = v33;
      if ( v89[0] <= v90 )
      {
        v92.dx = 0.0;
        v92.m11 = 1.0;
        v36 = v89[0];
        v92.m22 = v89[0] / v90;
        v92.dy = 0.0 - (float)((float)(v89[0] / v90) * 0.0);
      }
      else
      {
        v92.m22 = 1.0;
        v36 = v90;
        v92.m11 = v90 / v89[0];
        *(_QWORD *)&v92.m[2][0] = COERCE_UNSIGNED_INT(0.0 - (float)((float)(v90 / v89[0]) * 0.0));
      }
      v37 = v36 * Radius;
      v38 = CTreeEffectLayer::InitializeShadowEffect(v32, v33, &v92);
      v24 = v38;
      if ( v38 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v39, 0LL, 0, v38, 0x3ADu, 0LL);
      }
      else
      {
        (*(void (__fastcall **)(struct ID2D1Effect *, _QWORD, __int64, __int64))(*(_QWORD *)v33 + 112LL))(
          v33,
          0LL,
          v85,
          1LL);
        v40 = *(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v27 + 216LL);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v83);
        v41 = v40(v27, &CLSID_D2D1Shadow, &v83);
        v24 = v41;
        if ( v41 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(v42, 0LL, 0, v41, 0x3B1u, 0LL);
        }
        else
        {
          v43 = v83;
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v83 + 80) + 8LL))(*(_QWORD *)(v83 + 80));
          v44 = *(ID2D1Effect **)(v43 + 80);
          v88 = v44;
          v45 = *(_OWORD *)((char *)a7 + 72);
          *(float *)v84 = v37 / 3.0;
          v97 = v45;
          v46 = (*(__int64 (__fastcall **)(ID2D1Effect *, _QWORD, _QWORD, struct ID2D1Effect **, int))(*(_QWORD *)v44 + 72LL))(
                  v44,
                  0LL,
                  0LL,
                  v84,
                  4);
          v24 = v46;
          if ( v46 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(v47, 0LL, 0, v46, 0x3B7u, 0LL);
          }
          else
          {
            v48 = (*(__int64 (__fastcall **)(ID2D1Effect *, __int64, _QWORD, __int128 *, int))(*(_QWORD *)v44 + 72LL))(
                    v44,
                    1LL,
                    0LL,
                    &v97,
                    16);
            v24 = v48;
            if ( v48 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(v49, 0LL, 0, v48, 0x3BAu, 0LL);
            }
            else
            {
              LODWORD(v84[0]) = 0;
              v50 = (*(__int64 (__fastcall **)(ID2D1Effect *, __int64, _QWORD, struct ID2D1Effect **, int))(*(_QWORD *)v44 + 72LL))(
                      v44,
                      2LL,
                      0LL,
                      v84,
                      4);
              v24 = v50;
              if ( v50 < 0 )
              {
                MilInstrumentationCheckHR_MaybeFailFast(v51, 0LL, 0, v50, 0x3BDu, 0LL);
              }
              else
              {
                v52 = *((_QWORD *)a7 + 12);
                v93.z = *((FLOAT *)a7 + 26);
                v53 = *((_QWORD *)this + 32);
                *(_QWORD *)&v93.x = v52;
                if ( !*(_BYTE *)(v53 + 729) )
                {
                  v54 = CMILMatrix::Transform3DVector(
                          (CTreeEffectLayer *)((char *)this + 128),
                          (struct D2D_VECTOR_3F *)v84,
                          &v93);
                  v55 = *(_QWORD *)&v54->x;
                  *(FLOAT *)&v54 = v54->z;
                  *(_QWORD *)&v93.x = v55;
                  LODWORD(v93.z) = (_DWORD)v54;
                }
                y = v93.y;
                x = v93.x;
                v58 = (float)*((int *)this + 5);
                v59 = (float)*((int *)this + 4);
                v93.y = (float)((float)(v93.y + v95.top) - v37) + v58;
                v93.x = (float)((float)(v93.x + v95.left) - v37) + v59;
                TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::Inflate(&v95.left, v37, v37);
                if ( *((_DWORD *)g_pComposition + 278) )
                {
                  if ( CComposition::IsOverdrawHeatMapEnabled(g_pComposition)
                    && (*(_BYTE *)(CWatermarkStack<CComposition::HeatMapOptions,2,2,2>::GetTopByReference(v60) + 20) & 9) != 0 )
                  {
                    v93.y = (float)(y + v95.top) + v58;
                    v93.x = (float)(x + v95.left) + v59;
                    v94 = (float)(v95.bottom - v95.top) + v93.y;
                    v93.z = (float)(v95.right - v95.left) + v93.x;
                    TopByReference = CWatermarkStack<CComposition::HeatMapOptions,2,2,2>::GetTopByReference(v61);
                    v84[0] = (struct ID2D1Effect *)1;
                    v84[1] = (struct ID2D1Effect *)&v93;
                    v63 = CDrawingContext::FillRectanglesWithSolidColor(a6, v84, TopByReference + 4);
                    v24 = v63;
                    if ( v63 < 0 )
                    {
                      MilInstrumentationCheckHR_MaybeFailFast(v64, 0LL, 0, v63, 0x3E2u, 0LL);
                    }
                  }
                  goto LABEL_48;
                }
                v65 = *((float *)this + 70);
                if ( v65 >= 0.99999881 )
                {
                  v71 = v33;
LABEL_32:
                  ID2D1Effect::SetInputEffect(v44, 0, v71);
                  *(_QWORD *)&v92.m[0][1] = 0LL;
                  if ( v34 <= v35 )
                  {
                    v92.dx = 0.0;
                    v92.m11 = 1.0;
                    v92.m22 = v35 / v34;
                    v92.dy = 0.0 - (float)((float)(v35 / v34) * 0.0);
                  }
                  else
                  {
                    v92.m22 = 1.0;
                    v92.m11 = v34 / v35;
                    *(_QWORD *)&v92.m[2][0] = COERCE_UNSIGNED_INT(0.0 - (float)((float)(v34 / v35) * 0.0));
                  }
                  v72 = *(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v27 + 216LL);
                  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v83);
                  v73 = v72(v27, &CLSID_D2D12DAffineTransform, &v83);
                  v24 = v73;
                  if ( v73 < 0 )
                  {
                    MilInstrumentationCheckHR_MaybeFailFast(v74, 0LL, 0, v73, 0x40Bu, 0LL);
                  }
                  else
                  {
                    v75 = v83;
                    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v83 + 80) + 8LL))(*(_QWORD *)(v83 + 80));
                    v76 = *(struct ID2D1Effect **)(v75 + 80);
                    v86 = v76;
                    v78 = CTreeEffectLayer::InitializeShadowEffect(v77, v76, &v92);
                    v24 = v78;
                    if ( v78 < 0 )
                    {
                      MilInstrumentationCheckHR_MaybeFailFast(v79, 0LL, 0, v78, 0x40Eu, 0LL);
                    }
                    else
                    {
                      ID2D1Effect::SetInputEffect(v76, 0, v44);
                      v80 = CDrawingContext::FillEffect(a6, v44, &v95, (const struct D2D_POINT_2F *)&v93, 0);
                      v24 = v80;
                      if ( v80 < 0 )
                      {
                        MilInstrumentationCheckHR_MaybeFailFast(v81, 0LL, 0, v80, 0x417u, 0LL);
                      }
                    }
                  }
                  goto LABEL_48;
                }
                *(_QWORD *)&v96.m[0][1] = 0LL;
                *(_QWORD *)&v96.m[2][0] = 0LL;
                v66 = *(_QWORD *)v27;
                v84[0] = 0LL;
                v96.m11 = 1.0 / v65;
                v96.m22 = 1.0 / v65;
                v67 = (*(__int64 (__fastcall **)(__int64, __int64, struct ID2D1Effect **))(v66 + 200))(v27, 7LL, v84);
                v24 = v67;
                if ( v67 < 0 )
                {
                  MilInstrumentationCheckHR_MaybeFailFast((__int64)v68, 0LL, 0, v67, 0x3F3u, 0LL);
                }
                else
                {
                  v69 = CTreeEffectLayer::InitializeShadowEffect(v68, v84[0], &v96);
                  v24 = v69;
                  if ( v69 >= 0 )
                  {
                    ID2D1Effect::SetInputEffect(v84[0], 0, v33);
                    v71 = v84[0];
                    goto LABEL_32;
                  }
                  MilInstrumentationCheckHR_MaybeFailFast(v70, 0LL, 0, v69, 0x3F5u, 0LL);
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_48:
  CDrawingContext::PopGpuClipRectInternal(a6, 0);
LABEL_50:
  Microsoft::WRL::ComPtr<ID2D1Bitmap1>::~ComPtr<ID2D1Bitmap1>(&v85);
  Microsoft::WRL::ComPtr<ID2D1Bitmap1>::~ComPtr<ID2D1Bitmap1>((__int64 *)&v86);
  Microsoft::WRL::ComPtr<ID2D1Bitmap1>::~ComPtr<ID2D1Bitmap1>((__int64 *)&v87);
  Microsoft::WRL::ComPtr<ID2D1Bitmap1>::~ComPtr<ID2D1Bitmap1>((__int64 *)&v88);
  Microsoft::WRL::ComPtr<CD2DEffect>::~ComPtr<CD2DEffect>(&v83);
  return v24;
}
