/*
 * XREFs of ?DrawPolygon@CDrawingContext@@QEAAJPEAVCPolygon@@@Z
 * Callers:
 *     ?DrawBspPolygonList@CDrawingContext@@QEAAJPEAVCVisual@@0@Z
 * Callees:
 *     ??$IsIdentity@$0A@@CMILMatrix@@AEBA_NXZ
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?D2DGeometryFromShape@CDrawingContext@@AEAAJPEBVCShape@@AEBVCMILMatrix@@PEAPEAUID2D1Geometry@@PEA_N@Z
 *     ?Draw@CPolygon@@QEAAJPEAVCDrawingContext@@@Z
 *     ?GetOpacity@CDrawingContext@@QEBAMXZ
 *     ?GetRenderOptions@CPolygon@@QEBAXPEAUMilRenderOptions@@@Z
 *     ?GetTopByReference@CMatrixStack@@QEBAPEBVCMILMatrix@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Pop@?$CWatermarkStack@M$0EA@$01$09@@QEAA_NPEAM@Z
 *     ?PopLayer@CDrawingContext@@QEAAJXZ
 *     ?PopRenderOptionsInternal@CDrawingContext@@IEAAX_N@Z
 *     ?PopTransformInternal@CDrawingContext@@IEAAX_N@Z
 *     ?Push@?$CWatermarkStack@M$0EA@$01$09@@QEAAJAEBM@Z
 *     ?PushD2DLayer@CDrawingContext@@QEAAJPEBVCVisual@@PEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEAUID2D1Geometry@@PEBUD2D_MATRIX_3X2_F@@M_NI@Z
 *     ?PushRenderOptionsInternal@CDrawingContext@@IEAAJPEBVCVisual@@PEBUMilRenderOptions@@_N@Z
 *     ?PushTransformInternal@CDrawingContext@@IEAAJPEBVCVisual@@PEBVCMILMatrix@@_N2@Z
 *     ?Release@CShapePtr@@QEAAXXZ
 *     ?ShapeDataFromGeometry@CDrawingContext@@CAJPEBUD2D_SIZE_F@@PEAVCGeometry@@PEAVCShapePtr@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CDrawingContext::DrawPolygon(CDrawingContext *this, struct CPolygon *a2)
{
  unsigned __int32 v4; // ebx
  char v5; // r13
  char v6; // r12
  signed __int32 v7; // eax
  __int64 v8; // rcx
  signed __int32 v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  char v12; // r14
  const struct CMILMatrix *v13; // r10
  signed __int32 v14; // eax
  __int64 v15; // rcx
  __int64 v16; // r14
  struct CGeometry *v17; // rdx
  signed __int32 v18; // eax
  __int64 v19; // rcx
  const struct CMILMatrix *TopByReference; // rax
  const struct CShape *v21; // r10
  signed __int32 v22; // eax
  __int64 v23; // rcx
  const struct CMILMatrix *v24; // rax
  int v25; // xmm1_4
  unsigned int v26; // xmm0_4
  unsigned int v27; // xmm0_4
  unsigned int v28; // xmm1_4
  __int64 *v29; // rax
  signed __int32 v30; // eax
  __int64 v31; // rcx
  signed __int32 v32; // eax
  __int64 v33; // rcx
  char v35; // [rsp+40h] [rbp-29h]
  bool v36; // [rsp+41h] [rbp-28h] BYREF
  char v37; // [rsp+42h] [rbp-27h]
  struct ID2D1Geometry *v38; // [rsp+48h] [rbp-21h] BYREF
  __int64 v39; // [rsp+50h] [rbp-19h] BYREF
  char v40; // [rsp+58h] [rbp-11h]
  __int64 v41[2]; // [rsp+60h] [rbp-9h] BYREF
  unsigned __int64 v42; // [rsp+70h] [rbp+7h]

  v4 = 0;
  v5 = 0;
  v6 = 0;
  v37 = 0;
  v35 = 0;
  if ( *((_QWORD *)a2 + 31) )
  {
    CPolygon::GetRenderOptions(a2, (struct MilRenderOptions *)v41);
    if ( LODWORD(v41[0]) )
    {
      v7 = CDrawingContext::PushRenderOptionsInternal((__int64)this, 0LL, (const struct MilRenderOptions *)v41, 1);
      v4 = v7;
      if ( v7 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v8, 0LL, 0, v7, 0x56Du, 0LL);
        v12 = 0;
        goto LABEL_30;
      }
      v37 = 1;
    }
    *(float *)&v38 = CDrawingContext::GetOpacity(this) * *((float *)a2 + 56);
    v9 = CWatermarkStack<float,64,2,10>::Push((unsigned int *)this + 812, &v38);
    v4 = v9;
    if ( v9 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v11, 0LL, 0, v9, 0x572u, 0LL);
    }
    else
    {
      v12 = 1;
      v35 = 1;
      if ( !CMILMatrix::IsIdentity<0>((__int64)a2 + 144, v10) )
      {
        v14 = CDrawingContext::PushTransformInternal(this, 0LL, v13, 1, 1);
        v4 = v14;
        if ( v14 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(v15, 0LL, 0, v14, 0x578u, 0LL);
          goto LABEL_30;
        }
        v5 = 1;
      }
      v16 = *((_QWORD *)a2 + 27);
      v17 = *(struct CGeometry **)(v16 + 248);
      if ( !v17 )
      {
        goto LABEL_21;
      }
      v39 = 0LL;
      v40 = 0;
      v18 = CDrawingContext::ShapeDataFromGeometry(
              (const struct D2D_SIZE_F *)(v16 + 140),
              v17,
              (struct CShapePtr *)&v39);
      v4 = v18;
      if ( v18 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v19, 0LL, 0, v18, 0x583u, 0LL);
      }
      else
      {
        if ( !v39 )
        {
LABEL_20:
          CShapePtr::Release((CShapePtr *)&v39);
LABEL_21:
          *((_QWORD *)this + 428) = a2;
          v32 = CPolygon::Draw(a2, this);
          v4 = v32;
          if ( v32 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(v33, 0LL, 0, v32, 0x5A0u, 0LL);
          }
          goto LABEL_29;
        }
        v38 = 0LL;
        v36 = 1;
        v42 = 0LL;
        *(_OWORD *)v41 = 0LL;
        TopByReference = CMatrixStack::GetTopByReference((CDrawingContext *)((char *)this + 400));
        v22 = CDrawingContext::D2DGeometryFromShape((CDrawingContext *)&v36, v21, (__int64)TopByReference, &v38, &v36);
        v4 = v22;
        if ( v22 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(v23, 0LL, 0, v22, 0x58Eu, 0LL);
        }
        else
        {
          if ( v36 )
          {
            v29 = 0LL;
          }
          else
          {
            v24 = CMatrixStack::GetTopByReference((CDrawingContext *)((char *)this + 400));
            v25 = *((_DWORD *)v24 + 1);
            LODWORD(v41[0]) = *(_DWORD *)v24;
            v26 = *((_DWORD *)v24 + 4);
            HIDWORD(v41[0]) = v25;
            v41[1] = __PAIR64__(*((_DWORD *)v24 + 5), v26);
            v27 = *((_DWORD *)v24 + 12);
            v28 = *((_DWORD *)v24 + 13);
            v29 = v41;
            v42 = __PAIR64__(v28, v27);
          }
          v30 = CDrawingContext::PushD2DLayer(
                  this,
                  (const struct CVisual *)v16,
                  0LL,
                  (__int64)v38,
                  (__int64)v29,
                  1.0,
                  0,
                  0);
          v4 = v30;
          if ( v30 >= 0 )
          {
            v6 = 1;
            wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v38);
            goto LABEL_20;
          }
          MilInstrumentationCheckHR_MaybeFailFast(v31, 0LL, 0, v30, 0x598u, 0LL);
        }
        wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v38);
      }
      CShapePtr::Release((CShapePtr *)&v39);
    }
  }
LABEL_29:
  v12 = v35;
LABEL_30:
  *((_QWORD *)this + 428) = 0LL;
  if ( v6 )
  {
    CDrawingContext::PopLayer(this);
  }
  if ( v5 )
  {
    CDrawingContext::PopTransformInternal(this, 1);
  }
  if ( v12 )
  {
    CWatermarkStack<float,64,2,10>::Pop((_DWORD *)this + 812);
  }
  if ( v37 )
  {
    CDrawingContext::PopRenderOptionsInternal(this, 1);
  }
  return v4;
}
