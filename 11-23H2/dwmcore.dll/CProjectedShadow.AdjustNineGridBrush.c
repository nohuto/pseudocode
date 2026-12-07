/*
 * XREFs of ?AdjustNineGridBrush@CProjectedShadow@@AEAAJPEAVCDrawingContext@@PEAVCNineGridBrush@@@Z
 * Callers:
 *     ?GenerateApproxBlur@CProjectedShadow@@AEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ??0CComponentTransform2D@@QEAA@PEAVCComposition@@@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@VCComponentTransform2D@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCComponentTransform2D@@@Z
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?CalculateBounds@CProjectedShadow@@AEBA?AV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@MPEBVCVisualTree@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetTransform@CNineGridBrush@@QEAAXAEBUD2D_MATRIX_3X2_F@@@Z
 *     ?SetTransform@CSurfaceBrush@@QEAAJPEAVCComponentTransform2D@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CProjectedShadow::AdjustNineGridBrush(
        struct CComposition **this,
        struct CDrawingContext *a2,
        struct CResource ***a3)
{
  FLOAT m11; // xmm8_4
  float v6; // xmm6_4
  FLOAT m12; // xmm9_4
  float v8; // xmm7_4
  float v9; // xmm1_4
  float v10; // xmm0_4
  CComponentTransform2D *v11; // rax
  __int64 v12; // rcx
  struct CComponentTransform2D *v13; // rbx
  unsigned int v14; // edi
  signed __int32 v15; // eax
  __int64 v16; // rcx
  unsigned int v17; // xmm6_4
  __int64 v19; // [rsp+28h] [rbp-39h]
  unsigned int v20; // [rsp+28h] [rbp-39h]
  struct CComponentTransform2D *v21; // [rsp+38h] [rbp-29h] BYREF
  float v22[2]; // [rsp+40h] [rbp-21h] BYREF
  struct D2D_MATRIX_3X2_F v23; // [rsp+48h] [rbp-19h] BYREF

  CProjectedShadow::CalculateBounds((__int64)this, (__int64)&v23, 0.0, *((_QWORD *)a2 + 1007), v19);
  m11 = v23.m11;
  v6 = v23.m21 - v23.m11;
  m12 = v23.m12;
  v8 = v23.m22 - v23.m12;
  v9 = FLOAT_161_0;
  if ( (float)(v23.m21 - v23.m11) < (float)(v23.m22 - v23.m12) )
  {
    v10 = (float)((float)((float)(v8 / v6) - 1.0) * 33.0) + 161.0;
  }
  else
  {
    v10 = FLOAT_161_0;
    v9 = (float)((float)((float)(v6 / v8) - 1.0) * 33.0) + 161.0;
  }
  v21 = 0LL;
  *(_QWORD *)&v23.m11 = 0xC2800000C2800000uLL;
  v22[0] = v9 / 161.0;
  v22[1] = v10 / 161.0;
  v11 = (CComponentTransform2D *)DefaultHeap::AllocClear(0xE0uLL);
  if ( v11 )
  {
    v11 = CComponentTransform2D::CComponentTransform2D(v11, this[2]);
  }
  wil::com_ptr_t<CComponentTransform2D,wil::err_returncode_policy>::operator=((__int64 *)&v21, (__int64)v11);
  v13 = v21;
  if ( !v21 )
  {
    v14 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(v12, 0LL, 0, 0x8007000E, 0x485u, 0LL);
LABEL_16:
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v21);
    return v14;
  }
  v15 = ((__int64 (__fastcall *)(char *, void *, float *))xmmword_1803E35C8)(
          (char *)v21 + SDWORD2(xmmword_1803E35C8),
          &CComponentTransform2D::sc_Scale,
          v22);
  v14 = v15;
  if ( v15 < 0 )
  {
    v20 = 1159;
    goto LABEL_15;
  }
  v15 = ((__int64 (__fastcall *)(char *, void *, struct D2D_MATRIX_3X2_F *))xmmword_1803E3590)(
          (char *)v13 + SDWORD2(xmmword_1803E3590),
          &CComponentTransform2D::sc_Offset,
          &v23);
  v14 = v15;
  if ( v15 < 0 )
  {
    v20 = 1160;
    goto LABEL_15;
  }
  v15 = CSurfaceBrush::SetTransform(a3[11], v13);
  v14 = v15;
  if ( v15 < 0 )
  {
    v20 = 1163;
LABEL_15:
    MilInstrumentationCheckHR_MaybeFailFast(v16, 0LL, 0, v15, v20, 0LL);
    goto LABEL_16;
  }
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v21);
  v23.m21 = 0.0;
  *(float *)&v17 = fminf(v6 / 33.0, v8 / 33.0);
  v23.dy = m12;
  *(_QWORD *)&v23.m11 = v17;
  *(_QWORD *)&v23.m[1][1] = __PAIR64__(LODWORD(m11), v17);
  CNineGridBrush::SetTransform((CNineGridBrush *)a3, &v23);
  return v14;
}
