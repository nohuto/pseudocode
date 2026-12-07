/*
 * XREFs of ?DrawBitmapRealization@CDrawingContext@@QEAAJPEAVIBitmapRealization@@AEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@AEBVMILMatrix3x2@@_NHM@Z
 * Callers:
 *     ?DrawBitmapRealization@CDrawingContext@@QEAAJPEAVIBitmapRealization@@AEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@1_NHM@Z
 *     ?RenderContent@CCursorVisual@@UEAAJPEAVCDrawingContext@@PEA_N@Z
 * Callees:
 *     ??0CDrawListBitmap@@QEAA@PEAVIBitmapRealization@@@Z
 *     ??0CRectanglesShape@@QEAA@AEBUMilRectF@@@Z
 *     ??1?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CRectanglesShape@@UEAA@XZ
 *     ??R?$default_delete@VCShape@@@std@@QEBAXPEAVCShape@@@Z
 *     ?FillRectanglesWithDrawListBitmap@CDrawingContext@@AEAAJAEBVCDrawListBitmap@@AEBV?$span@$$CBUMilRectF@@$0?0@gsl@@AEBVMILMatrix3x2@@@Z
 *     ?FillShapeWithBitmapRealization@CDrawingContext@@QEAAJPEAVIBitmapRealization@@AEBVCShape@@AEBVMILMatrix3x2@@_N@Z
 *     ?GetTopByReference@CMatrixStack@@QEBAPEBVCMILMatrix@@XZ
 *     ?GetUnOccludedWorldShape@CDrawingContext@@AEAAJAEBVCShape@@HPEAPEAV2@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PopAlpha@CDrawingContext@@AEAAX_N@Z
 *     ?PopTransformInternal@CDrawingContext@@IEAAX_N@Z
 *     ?Push@?$CWatermarkStack@M$0EA@$01$09@@QEAAJAEBM@Z
 *     ?PushTransformInternal@CDrawingContext@@IEAAJPEBVCVisual@@PEBVCMILMatrix@@_N2@Z
 *     ?SetInverse@MILMatrix3x2@@QEAAXAEBV1@@Z
 *     ?SetProduct@MILMatrix3x2@@QEAAXAEBV1@0@Z
 *     ?terminate@details@gsl@@YAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall CDrawingContext::DrawBitmapRealization(
        CDrawingContext *this,
        struct IBitmapRealization *a2,
        struct MilRectF *a3,
        struct MILMatrix3x2 *a4,
        bool a5,
        int a6,
        int a7)
{
  int v11; // eax
  float v12; // xmm0_4
  bool v13; // r14
  __int64 v14; // rcx
  __int64 (__fastcall ***v15)(_QWORD, __int64); // rdx
  gsl::details *v16; // rcx
  signed __int32 v17; // eax
  __int64 v18; // rcx
  unsigned __int32 v19; // ebx
  __int64 v20; // rcx
  const struct CMILMatrix *TopByReference; // rax
  unsigned int v23; // xmm1_4
  int v24; // xmm0_4
  int v25; // xmm1_4
  signed __int32 v26; // eax
  __int64 v27; // rcx
  signed __int32 v28; // eax
  __int64 v29; // rcx
  __int128 v30; // [rsp+30h] [rbp-91h] BYREF
  int v31; // [rsp+40h] [rbp-81h]
  int v32; // [rsp+44h] [rbp-7Dh]
  float v33; // [rsp+48h] [rbp-79h] BYREF
  struct CShape *v34; // [rsp+50h] [rbp-71h] BYREF
  __int64 v35; // [rsp+58h] [rbp-69h] BYREF
  _BYTE v36[16]; // [rsp+60h] [rbp-61h] BYREF
  _BYTE v37[80]; // [rsp+70h] [rbp-51h] BYREF

  CRectanglesShape::CRectanglesShape((CRectanglesShape *)v37, a3);
  v11 = *((_DWORD *)this + 812);
  if ( v11 )
  {
    v12 = *(float *)(*((_QWORD *)this + 408) + 4LL * (unsigned int)(v11 - 1));
  }
  else
  {
    v12 = *(float *)&FLOAT_1_0;
  }
  v33 = v12 * *(float *)&a7;
  CWatermarkStack<float,64,2,10>::Push((unsigned int *)this + 812, &v33);
  v34 = 0LL;
  *((_QWORD *)&v30 + 1) = 0LL;
  *(_QWORD *)&v30 = &v34;
  LOBYTE(v31) = 1;
  v13 = (int)CDrawingContext::GetUnOccludedWorldShape(this, (const struct CShape *)v37, a6, (struct CShape **)&v30 + 1) >= 0;
  if ( (_BYTE)v31 )
  {
    v14 = v30;
    v15 = *(__int64 (__fastcall ****)(_QWORD, __int64))v30;
    *(_QWORD *)v30 = *((_QWORD *)&v30 + 1);
    if ( v15 )
    {
      std::default_delete<CShape>::operator()(v14, v15);
    }
  }
  if ( v13 )
  {
    TopByReference = CMatrixStack::GetTopByReference((CDrawingContext *)((char *)this + 400));
    v23 = *((_DWORD *)TopByReference + 1);
    LODWORD(v30) = *(_DWORD *)TopByReference;
    *(_QWORD *)((char *)&v30 + 4) = __PAIR64__(*((_DWORD *)TopByReference + 4), v23);
    v24 = *((_DWORD *)TopByReference + 12);
    HIDWORD(v30) = *((_DWORD *)TopByReference + 5);
    v25 = *((_DWORD *)TopByReference + 13);
    v31 = v24;
    v32 = v25;
    MILMatrix3x2::SetInverse((MILMatrix3x2 *)&v35, (const struct MILMatrix3x2 *)&v30);
    MILMatrix3x2::SetProduct((MILMatrix3x2 *)&v30, (const struct MILMatrix3x2 *)&v35, a4);
    v26 = CDrawingContext::PushTransformInternal(this, 0LL, (const struct CMILMatrix *)&CMILMatrix::Identity, 0, 1);
    v19 = v26;
    if ( v26 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v27, 0LL, 0, v26, 0x917u, 0LL);
    }
    else
    {
      v28 = CDrawingContext::FillShapeWithBitmapRealization(this, a2, v34, (const struct MILMatrix3x2 *)&v30, a5);
      v19 = v28;
      if ( v28 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v29, 0LL, 0, v28, 0x920u, 0LL);
      }
      CDrawingContext::PopTransformInternal(this, 1);
    }
  }
  else
  {
    CDrawListBitmap::CDrawListBitmap((CDrawListBitmap *)&v35, a2);
    v36[8] = a5;
    *(_QWORD *)&v30 = 1LL;
    *((_QWORD *)&v30 + 1) = a3;
    if ( !a3 )
    {
      gsl::details::terminate(v16);
      __debugbreak();
    }
    v17 = CDrawingContext::FillRectanglesWithDrawListBitmap(this, &v35, &v30, (float *)a4);
    v19 = v17;
    if ( v17 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v18, 0LL, 0, v17, 0x929u, 0LL);
    }
    wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)v36);
    wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)&v35);
  }
  if ( v34 )
  {
    std::default_delete<CShape>::operator()(v20, (__int64 (__fastcall ***)(_QWORD, __int64))v34);
  }
  CDrawingContext::PopAlpha(this, 0);
  CRectanglesShape::~CRectanglesShape((CRectanglesShape *)v37);
  return v19;
}
