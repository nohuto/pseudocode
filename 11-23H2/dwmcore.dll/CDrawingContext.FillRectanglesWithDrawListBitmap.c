/*
 * XREFs of ?FillRectanglesWithDrawListBitmap@CDrawingContext@@AEAAJAEBVCDrawListBitmap@@AEBV?$span@$$CBUMilRectF@@$0?0@gsl@@AEBVMILMatrix3x2@@@Z
 * Callers:
 *     ?DrawBitmapRealization@CDrawingContext@@QEAAJPEAVIBitmapRealization@@AEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@AEBVMILMatrix3x2@@_NHM@Z
 *     ?FillShapeWithBitmapRealization@CDrawingContext@@QEAAJPEAVIBitmapRealization@@AEBVCShape@@AEBVMILMatrix3x2@@_N@Z
 * Callees:
 *     ??_ECGeometryOnlyDrawListBrush@@UEAAPEAXI@Z
 *     ??DMatrix3x3@@QEBA?AV0@AEBUD2D_MATRIX_3X2_F@@@Z
 *     ??R?$default_delete@VCDrawListBrush@@@std@@QEBAXPEAVCDrawListBrush@@@Z
 *     ?Alloc@DefaultHeap@@SAPEAX_K@Z
 *     ?Create@CGeometryOnlyDrawListBrush@@SAJPEAPEAV1@@Z
 *     ?D2DInterpolationModeFromMilInterpolationMode@@YA?AW4D2D1_INTERPOLATION_MODE@@W4Enum@MilBitmapInterpolationMode@@@Z
 *     ?FillRectanglesWithDrawListBrush@CDrawingContext@@AEAAJ$$QEAV?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@AEBV?$span@$$CBUMilRectF@@$0?0@gsl@@AEBU_D3DCOLORVALUE@@@Z
 *     ?FromD2D1InterpolationMode@InterpolationMode@@YA?AW4Enum@1@W4D2D1_INTERPOLATION_MODE@@@Z
 *     ?GetCurrent@CThreadContext@@SAJPEAPEAV1@@Z
 *     ?GetOpacity@CDrawingContext@@QEBAMXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CDrawingContext::FillRectanglesWithDrawListBitmap(
        CDrawingContext *this,
        __int64 *a2,
        _OWORD *a3,
        float *a4)
{
  __int64 v5; // rcx
  __int64 (__fastcall ***v9)(_QWORD, struct CThreadContext **); // rcx
  __int64 v10; // rax
  float v11; // xmm1_4
  float *v12; // r12
  int v13; // eax
  char v14; // di
  signed __int32 Current; // eax
  struct CThreadContext *v16; // rcx
  char *v17; // rbx
  int v18; // edx
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rcx
  signed __int32 v23; // ebx
  struct CGeometryOnlyDrawListBrush *v25; // rcx
  CGeometryOnlyDrawListBrush *v26; // rax
  CGeometryOnlyDrawListBrush *v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rcx
  CGeometryOnlyDrawListBrush *v32; // [rsp+38h] [rbp-79h] BYREF
  struct CThreadContext *v33; // [rsp+40h] [rbp-71h] BYREF
  __int16 v34; // [rsp+48h] [rbp-69h]
  float v35[9]; // [rsp+58h] [rbp-59h] BYREF
  float v36[9]; // [rsp+7Ch] [rbp-35h] BYREF
  struct CGeometryOnlyDrawListBrush *v37[2]; // [rsp+A0h] [rbp-11h] BYREF
  float v38; // [rsp+B0h] [rbp-1h]
  float v39; // [rsp+B4h] [rbp+3h]
  void *retaddr; // [rsp+110h] [rbp+5Fh]

  v5 = a2[1];
  if ( v5
    && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v5 + 24LL))(v5)
    && *((_BYTE *)g_pComposition + 1274) )
  {
    v32 = 0LL;
    v37[0] = (struct CGeometryOnlyDrawListBrush *)&v32;
    LOBYTE(v38) = 1;
    v37[1] = 0LL;
    v23 = CGeometryOnlyDrawListBrush::Create(&v37[1]);
    if ( LOBYTE(v38) )
    {
      v25 = v37[1];
      v26 = *(CGeometryOnlyDrawListBrush **)v37[0];
      *(_QWORD *)v37[0] = v37[1];
      if ( v26 )
      {
        CGeometryOnlyDrawListBrush::`vector deleting destructor'(v26, 1);
      }
    }
    if ( v23 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast((__int64)v25, 0LL, 0, v23, 0x353u, 0LL);
    }
    else
    {
      v27 = v32;
      *((_OWORD *)v32 + 2) = 0LL;
      *((_BYTE *)v27 + 52) = 1;
      *((_DWORD *)v27 + 12) = 0;
      *(_OWORD *)v37 = _xmm;
      v33 = v32;
      v32 = 0LL;
      v23 = CDrawingContext::FillRectanglesWithDrawListBrush(this, (__int64 **)&v33, a3, (__int128 *)v37);
      if ( v33 )
      {
        std::default_delete<CDrawListBrush>::operator()(v28, (__int64 (__fastcall ***)(_QWORD, __int64))v33);
      }
      if ( v23 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v28, 0LL, 0, v23, 0x35Bu, 0LL);
      }
      else
      {
        *((_BYTE *)this + 8095) = 1;
      }
    }
    if ( v32 )
    {
      CGeometryOnlyDrawListBrush::`vector deleting destructor'(v32, 1);
    }
  }
  else
  {
    v9 = (__int64 (__fastcall ***)(_QWORD, struct CThreadContext **))a2[1];
    v10 = 0LL;
    if ( v9 )
    {
      v10 = *(_QWORD *)(**v9)(v9, &v33);
    }
    HIDWORD(v37[0]) = 0;
    LODWORD(v37[1]) = 0;
    v35[2] = 0.0;
    v35[5] = 0.0;
    v35[8] = 1.0;
    *(float *)v37 = 1.0 / (float)(int)v10;
    *((float *)&v37[1] + 1) = 1.0 / (float)SHIDWORD(v10);
    v35[1] = a4[1];
    v11 = a4[3];
    v38 = 0.0 - (float)(*(float *)v37 * 0.0);
    v35[4] = v11;
    v35[7] = a4[5];
    v39 = 0.0 - (float)(*((float *)&v37[1] + 1) * 0.0);
    v35[0] = *a4;
    v35[3] = a4[2];
    v35[6] = a4[4];
    v12 = Matrix3x3::operator*(v35, v36, (float *)v37);
    v13 = D2DInterpolationModeFromMilInterpolationMode(*((_DWORD *)this + 83));
    v14 = InterpolationMode::FromD2D1InterpolationMode(v13);
    Current = CThreadContext::GetCurrent(&v33);
    if ( Current < 0 )
    {
      ModuleFailFastForHRESULT(Current, retaddr);
    }
    v16 = v33;
    v17 = 0LL;
    v18 = *((_DWORD *)v33 + 69);
    if ( v18 )
    {
      v17 = (char *)*((_QWORD *)v33 + 35);
      *((_QWORD *)v33 + 35) = *(_QWORD *)v17;
      *((_DWORD *)v16 + 69) = v18 - 1;
    }
    if ( v17 || (v17 = (char *)DefaultHeap::Alloc(0x98uLL)) != 0LL )
    {
      *(_OWORD *)(v17 + 8) = *(_OWORD *)&_xmm;
      v17[52] = 0;
      *(_QWORD *)v17 = &CSurfaceDrawListBrush::`vftable';
      *((_QWORD *)v17 + 3) = _mm_unpacklo_ps((__m128)0LL, (__m128)0LL).m128_u64[0];
      v19 = *a2;
      LOBYTE(v34) = v14;
      HIBYTE(v34) = 1;
      *((_QWORD *)v17 + 7) = v19;
      if ( v19 )
      {
        v31 = v19 + 8 + *(int *)(*(_QWORD *)(v19 + 8) + 4LL);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 8LL))(v31);
      }
      v20 = a2[1];
      *((_QWORD *)v17 + 8) = v20;
      if ( v20 )
      {
        v21 = v20 + 8 + *(int *)(*(_QWORD *)(v20 + 8) + 4LL);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 8LL))(v21);
      }
      v17[72] = *((_BYTE *)a2 + 16);
      *((_WORD *)v17 + 40) = v34;
      v17[82] = 1;
      *((float *)v17 + 21) = *v12;
      *((float *)v17 + 22) = v12[1];
      *((float *)v17 + 23) = v12[2];
      *((float *)v17 + 24) = v12[3];
      *((float *)v17 + 25) = v12[4];
      *((float *)v17 + 26) = v12[5];
      *((float *)v17 + 27) = v12[6];
      *((float *)v17 + 28) = v12[7];
      *((float *)v17 + 29) = v12[8];
      *(_OWORD *)(v17 + 120) = _xmm;
      *((_DWORD *)v17 + 36) = 256;
      v17[148] = 0;
      v17[52] = 1;
      *((_DWORD *)v17 + 12) = 0;
      *((_OWORD *)v17 + 2) = 0LL;
      v37[0] = (struct CGeometryOnlyDrawListBrush *)0x3F8000003F800000LL;
      LODWORD(v37[1]) = 1065353216;
      HIDWORD(v37[1]) = CDrawingContext::GetOpacity(this);
      v33 = (struct CThreadContext *)v17;
      v23 = CDrawingContext::FillRectanglesWithDrawListBrush(this, (__int64 **)&v33, a3, (__int128 *)v37);
      if ( v33 )
      {
        std::default_delete<CDrawListBrush>::operator()(v22, (__int64 (__fastcall ***)(_QWORD, __int64))v33);
      }
      if ( v23 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v22, 0LL, 0, v23, 0x34Au, 0LL);
      }
    }
    else
    {
      v23 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(v29, 0LL, 0, 0x8007000E, 0x3Au, 0LL);
      MilInstrumentationCheckHR_MaybeFailFast(v30, 0LL, 0, 0x8007000E, 0x33Fu, 0LL);
    }
  }
  return (unsigned int)v23;
}
