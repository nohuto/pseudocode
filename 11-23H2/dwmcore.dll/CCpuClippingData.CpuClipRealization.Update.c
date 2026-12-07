/*
 * XREFs of ?Update@CpuClipRealization@CCpuClippingData@@QEAAJPEAVCVisual@@PEBVCShape@@AEBVCMILMatrix@@1W4D2D1_ANTIALIAS_MODE@@PEA_N@Z
 * Callers:
 *     ?Update@CCpuClippingData@@QEAAJPEBVCVisualTree@@PEAVCVisual@@AEBVCScopedClipStack@@PEBVCShape@@PEBVCMILMatrix@@PEBV1@W4D2D1_ANTIALIAS_MODE@@W4CpuClippingScopeMode@@@Z
 *     ?UpdateOnlyCpuClipRealization@CCpuClippingData@@AEAAJPEBVCVisualTree@@PEAVCVisual@@AEBVCScopedClipStack@@PEBVCShape@@PEBVCMILMatrix@@W4D2D1_ANTIALIAS_MODE@@@Z
 * Callees:
 *     ??$Is2DAffine@$00@CMILMatrix@@AEBA_N_N@Z
 *     ??$Is90Or270RotationWithTranslateAndScaleIgnoreZ@$00@CMILMatrix@@AEBA_NXZ
 *     ??$IsTranslateAndScaleIgnoreZ@$00@CMILMatrix@@AEBA_NXZ
 *     ?Get2DScaleDimensions@CMILMatrix@@QEBAXPEAM0@Z
 *     ?Get2DScaleDimensionsWithPerspective@Matrix3x3@@QEBA_NPEAM0PEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?Is2DAxisAlignedPreserving@CMILMatrix@@QEBA_NXZ
 *     ?IsAxisAlignedRectangle@CShape@@QEBA_NXZ
 *     ?Release@CShapePtr@@QEAAXXZ
 *     ?reset@?$com_ptr_t@V?$CWeakReference@VCVisual@@@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CCpuClippingData::CpuClipRealization::Update(
        CCpuClippingData::CpuClipRealization *this,
        struct CVisual *a2,
        const struct CShape *a3,
        const struct CMILMatrix *a4,
        const struct CShape *a5,
        enum D2D1_ANTIALIAS_MODE a6,
        bool *a7)
{
  __int64 v9; // rax
  struct CVisual *v10; // r14
  float v12; // xmm6_4
  bool v13; // al
  enum D2D1_ANTIALIAS_MODE v14; // ebx
  char v15; // al
  __int64 v16; // rax
  __int64 v18; // rax
  int v19; // ebx
  int v20; // xmm1_4
  int v21; // xmm0_4
  int v22; // xmm1_4
  int v23; // xmm0_4
  int v24; // xmm1_4
  int v25; // xmm0_4
  int v26; // xmm1_4
  __int64 v27; // rdx
  __int64 v28; // rbx
  __int64 v29; // rdx
  int v30; // xmm2_4
  bool v31[8]; // [rsp+28h] [rbp-81h] BYREF
  __int64 v32; // [rsp+30h] [rbp-79h] BYREF
  float v33; // [rsp+38h] [rbp-71h] BYREF
  _DWORD v34[9]; // [rsp+3Ch] [rbp-6Dh] BYREF
  struct CVisual *v35; // [rsp+60h] [rbp-49h]
  __int128 v36; // [rsp+68h] [rbp-41h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+47h]

  v9 = *(_QWORD *)a3;
  v10 = a2;
  v35 = a2;
  if ( !(*(unsigned __int8 (__fastcall **)(const struct CShape *))(v9 + 56))(a3) )
  {
    v12 = CCommonRegistryData::m_flCpuClipFlatteningTolerance;
    v18 = *(_QWORD *)a3;
    v36 = 0LL;
    v19 = (*(__int64 (__fastcall **)(const struct CShape *, __int128 *, _QWORD))(v18 + 48))(a3, &v36, 0LL);
    if ( v19 < 0 )
    {
      v29 = 787LL;
      goto LABEL_42;
    }
    if ( CMILMatrix::Is2DAffine<1>((__int64)a4, 1) )
    {
      CMILMatrix::Get2DScaleDimensions(a4, &v33, (float *)&v32);
    }
    else
    {
      v30 = *((_DWORD *)a4 + 3);
      v20 = *((_DWORD *)a4 + 1);
      v34[0] = *(_DWORD *)a4;
      v21 = *((_DWORD *)a4 + 4);
      v34[1] = v20;
      v22 = *((_DWORD *)a4 + 5);
      v34[3] = v21;
      v23 = *((_DWORD *)a4 + 7);
      v34[4] = v22;
      v24 = *((_DWORD *)a4 + 12);
      v34[5] = v23;
      v25 = *((_DWORD *)a4 + 13);
      v34[6] = v24;
      v26 = *((_DWORD *)a4 + 15);
      v34[7] = v25;
      v34[8] = v26;
      v34[2] = v30;
      if ( !Matrix3x3::Get2DScaleDimensionsWithPerspective((__int64)v34, &v33, (float *)&v32, (float *)&v36) )
      {
LABEL_25:
        if ( !*a7 && *((_QWORD *)this + 9) && (float)(*((float *)this + 22) - v12) <= 0.000081380211 )
        {
          goto LABEL_4;
        }
        goto LABEL_28;
      }
    }
    v12 = v12 / fminf(1000.0, fmaxf(v33, *(float *)&v32));
    goto LABEL_25;
  }
  v12 = 0.0;
  if ( !*a7 && !*((_QWORD *)this + 9) )
  {
LABEL_4:
    v13 = 0;
    goto LABEL_5;
  }
LABEL_28:
  v13 = 1;
LABEL_5:
  *a7 = v13;
  if ( v13 )
  {
    CShapePtr::Release((CCpuClippingData::CpuClipRealization *)((char *)this + 72));
    CShapePtr::Release((CCpuClippingData::CpuClipRealization *)((char *)this + 96));
    wil::com_ptr_t<CWeakReference<CVisual>,wil::err_returncode_policy>::reset((__int64 *)this + 15);
    if ( v12 <= 0.0 )
    {
LABEL_38:
      v10 = v35;
      *((float *)this + 22) = v12;
      goto LABEL_6;
    }
    v19 = (*(__int64 (__fastcall **)(const struct CShape *, __int64, __int64 *))(*(_QWORD *)a3 + 40LL))(a3, v27, &v32);
    if ( v19 >= 0 )
    {
      v28 = v32;
      CShapePtr::Release((CCpuClippingData::CpuClipRealization *)((char *)this + 72));
      *((_QWORD *)this + 9) = v28;
      *((_BYTE *)this + 80) = 1;
      goto LABEL_38;
    }
    v29 = 820LL;
LABEL_42:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v29,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\cpuclippingdata.cpp",
      (const char *)(unsigned int)v19);
    return (unsigned int)v19;
  }
LABEL_6:
  v14 = a6;
  if ( a6 != D2D1_ANTIALIAS_MODE_ALIASED
    && (*(unsigned __int8 (__fastcall **)(const struct CShape *, __int64 *))(*(_QWORD *)a3 + 64LL))(a3, &v32)
    && (_DWORD)v32 == 1
    && (CMILMatrix::IsTranslateAndScaleIgnoreZ<1>((__int64)a4)
     || CMILMatrix::Is90Or270RotationWithTranslateAndScaleIgnoreZ<1>((__int64)a4))
    && (!a5 || CShape::IsAxisAlignedRectangle(a5) && CMILMatrix::Is2DAxisAlignedPreserving(this)) )
  {
    v14 = D2D1_ANTIALIAS_MODE_ALIASED;
  }
  if ( v14 != *((_DWORD *)this + 28) )
  {
    *((_DWORD *)this + 28) = v14;
    *a7 = 1;
  }
  v15 = 0;
  v31[0] = 0;
  if ( v14 != D2D1_ANTIALIAS_MODE_ALIASED )
  {
    if ( CCommonRegistryData::CpuClipAASinkForceEnable )
    {
      v15 = v12 > 0.0;
      v31[0] = v12 > 0.0;
    }
    else
    {
      (*(void (__fastcall **)(_QWORD, bool *))(**((_QWORD **)v10 + 31) + 208LL))(*((_QWORD *)v10 + 31), v31);
      v15 = v31[0];
    }
  }
  if ( v15 != *((_BYTE *)this + 128)
    || (v16 = *((_QWORD *)this + 15)) != 0
    && *(_BYTE *)(v16 + 56)
    && !CMILMatrix::IsTranslateAndScaleIgnoreZ<1>((__int64)a4)
    && !CMILMatrix::Is90Or270RotationWithTranslateAndScaleIgnoreZ<1>((__int64)a4) )
  {
    wil::com_ptr_t<CWeakReference<CVisual>,wil::err_returncode_policy>::reset((__int64 *)this + 15);
    *((_BYTE *)this + 128) = v31[0];
    *a7 = 1;
  }
  return 0LL;
}
