/*
 * XREFs of ?Draw@CBitmapRenderStrategy@@UEAAJPEAVCSurfaceBrush@@PEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??R?$default_delete@VCShape@@@std@@QEBAXPEAVCShape@@@Z
 *     ?ComputeLayout@CSurfaceBrush@@QEBAJAEBUD2D_SIZE_F@@PEAULayoutData@CContent@@PEAPEAVCShape@@@Z
 *     ?Draw@CBrush@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?DrawAsOverlay@CDrawingContext@@QEAA_NPEAVIBitmapResource@@@Z
 *     ?DrawContentBorders@CCompositionSurfaceBitmap@@SAJPEAVCDrawingContext@@AEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@1AEBU_D3DCOLORVALUE@@@Z
 *     ?DrawLetterboxingMargins@CCompositionSurfaceBitmap@@QEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CBitmapRenderStrategy::Draw(
        CBitmapRenderStrategy *this,
        struct CSurfaceBrush *a2,
        struct CDrawingContext *a3,
        struct D2D_SIZE_F *a4,
        struct CDrawListCache *a5)
{
  void (__fastcall ***v6)(_QWORD, GUID *, struct IBitmapResource **); // rcx
  unsigned __int32 v7; // edi
  char v11; // r12
  signed __int32 v12; // eax
  __int64 v13; // rcx
  char *v14; // rcx
  struct CShape *v16; // rcx
  bool v17; // bl
  __int64 (__fastcall ***v18)(_QWORD, __int64); // rdx
  signed __int32 v19; // eax
  __int64 v20; // rcx
  float width; // xmm0_4
  float height; // xmm1_4
  signed __int32 v23; // eax
  __int64 v24; // rcx
  signed __int32 v25; // eax
  __int64 v26; // rcx
  char v27; // [rsp+30h] [rbp-81h]
  __int64 (__fastcall ***v28)(_QWORD, __int64); // [rsp+38h] [rbp-79h] BYREF
  struct IBitmapResource *v29; // [rsp+40h] [rbp-71h] BYREF
  _BYTE v30[40]; // [rsp+48h] [rbp-69h] BYREF
  struct CShape *v31[2]; // [rsp+70h] [rbp-41h] BYREF
  char v32; // [rsp+80h] [rbp-31h]
  float v33[4]; // [rsp+88h] [rbp-29h] BYREF
  _BYTE v34[16]; // [rsp+98h] [rbp-19h] BYREF
  _BYTE v35[16]; // [rsp+A8h] [rbp-9h] BYREF

  v6 = (void (__fastcall ***)(_QWORD, GUID *, struct IBitmapResource **))*((_QWORD *)a2 + 13);
  v7 = 0;
  v29 = 0LL;
  (**v6)(v6, &GUID_b35f2031_4b76_4d4e_b98c_6771dfcc753c, &v29);
  v11 = (*(__int64 (__fastcall **)(CBitmapRenderStrategy *, struct CSurfaceBrush *, _BYTE *))(*(_QWORD *)this + 24LL))(
          this,
          a2,
          v34);
  v27 = (*(__int64 (__fastcall **)(CBitmapRenderStrategy *, struct CSurfaceBrush *, _BYTE *))(*(_QWORD *)this + 32LL))(
          this,
          a2,
          v35);
  (*(void (__fastcall **)(struct IBitmapResource *, unsigned __int64))(*(_QWORD *)v29 + 32LL))(
    v29,
    -(__int64)(*((_BYTE *)a3 + 192) != 0) & ((unsigned __int64)a3 + 164));
  if ( !CDrawingContext::DrawAsOverlay(a3, v29) )
  {
    v12 = CBrush::Draw((struct CSurfaceBrush *)((char *)a2 + 112), a3, a4, a5);
    v7 = v12;
    if ( v12 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v13, 0LL, 0, v12, 0x41Cu, 0LL);
      goto LABEL_5;
    }
  }
  if ( !v11 )
  {
    goto LABEL_4;
  }
  v28 = 0LL;
  v31[0] = (struct CShape *)&v28;
  v31[1] = 0LL;
  v32 = 1;
  v17 = (int)CSurfaceBrush::ComputeLayout(a2, a4, (struct CContent::LayoutData *)v30, &v31[1]) >= 0;
  if ( v32 )
  {
    v16 = v31[0];
    v18 = *(__int64 (__fastcall ****)(_QWORD, __int64))v31[0];
    *(_QWORD *)v31[0] = v31[1];
    if ( v18 )
    {
      std::default_delete<CShape>::operator()((__int64)v16, v18);
    }
  }
  if ( !v17 )
  {
    goto LABEL_20;
  }
  *(_OWORD *)v31 = 0LL;
  v19 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, __int64), struct CShape **, _QWORD))(*v28)[6])(
          v28,
          v31,
          0LL);
  v7 = v19;
  if ( v19 >= 0 )
  {
    width = a4->width;
    height = a4->height;
    v33[0] = 0.0;
    v33[1] = 0.0;
    v33[2] = width + 0.0;
    v33[3] = height + 0.0;
    v23 = CCompositionSurfaceBitmap::DrawContentBorders((__int64)a3, v33, (float *)v31, (__int64)v34);
    v7 = v23;
    if ( v23 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast((__int64)v16, 0LL, 0, v23, 0x43Au, 0LL);
      goto LABEL_18;
    }
LABEL_20:
    if ( v28 )
    {
      std::default_delete<CShape>::operator()((__int64)v16, v28);
    }
LABEL_4:
    if ( v27 )
    {
      if ( (*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)a2 + 13) + 56LL))(
             *((_QWORD *)a2 + 13),
             42LL) )
      {
        v25 = CCompositionSurfaceBitmap::DrawLetterboxingMargins(*((CCompositionSurfaceBitmap **)a2 + 13), a3, a4);
        v7 = v25;
        if ( v25 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(v26, 0LL, 0, v25, 0x442u, 0LL);
        }
      }
    }
    goto LABEL_5;
  }
  MilInstrumentationCheckHR_MaybeFailFast(v20, 0LL, 0, v19, 0x42Eu, 0LL);
LABEL_18:
  if ( v28 )
  {
    std::default_delete<CShape>::operator()(v24, v28);
  }
LABEL_5:
  if ( v29 )
  {
    v14 = (char *)v29 + *(int *)(*((_QWORD *)v29 + 1) + 4LL) + 8;
    (*(void (__fastcall **)(char *))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return v7;
}
