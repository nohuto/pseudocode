/*
 * XREFs of ?SubtractOverdraw@CComposeTop@@QEAAJAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     ?Render@CRemoteRenderTarget@@UEAAJPEAVCDrawingContext@@_NPEA_N@Z
 *     ?RenderDirtyRegion@CDDisplayRenderTarget@@IEAAJPEAVCDrawingContext@@AEBVCDirtyRegion@@IAEBV?$span@PEBVCVisual@@$0?0@gsl@@PEAVCComposeTop@@@Z
 *     ?RenderDirtyRegion@CLegacyRenderTarget@@IEAAJPEAVCDrawingContext@@AEBVCDirtyRegion@@IAEBV?$span@PEBVCVisual@@$0?0@gsl@@PEAVCComposeTop@@@Z
 * Callees:
 *     ??$?4U?$default_delete@VCShape@@@std@@$0A@@?$unique_ptr@VCShape@@U?$default_delete@VCShape@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??1CRegionShape@@UEAA@XZ
 *     ??R?$default_delete@VCShape@@@std@@QEBAXPEAVCShape@@@Z
 *     ?BuildFromRects@CRegionShape@@QEAAXPEBV?$TMilRect_@HUtagRECT@@UMilPointAndSizeL@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@I@Z
 *     ?CMilRectLFromMilRectF@@YA?AV?$TMilRect_@HUtagRECT@@UMilPointAndSizeL@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@AEBUMilRectF@@@Z
 *     ?Combine@CShape@@SAJPEBV1@PEBVCMILMatrix@@01W4Enum@MilCombineMode@@PEAPEAV1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ShapeBoundsEmpty@@YA_NAEBVCShape@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CComposeTop::SubtractOverdraw(__int64 a1, __int64 a2)
{
  signed __int32 v2; // edi
  __int64 *v3; // rbx
  const struct tagRECT *v6; // rax
  struct CRectanglesShape *v7; // rcx
  __int64 v8; // rdx
  struct CShape *v9; // rcx
  struct CShape *v10; // rdx
  __int64 v11; // rcx
  __int64 (__fastcall ***v12)(_QWORD, __int64); // rdx
  __int64 v13; // rcx
  struct CShape *v14; // [rsp+30h] [rbp-49h] BYREF
  struct CShape **v15; // [rsp+38h] [rbp-41h] BYREF
  struct CShape *v16; // [rsp+40h] [rbp-39h] BYREF
  char v17; // [rsp+48h] [rbp-31h]
  _QWORD v18[3]; // [rsp+50h] [rbp-29h] BYREF
  int v19; // [rsp+68h] [rbp-11h] BYREF
  __int64 v20; // [rsp+A8h] [rbp+2Fh]

  v2 = 0;
  v3 = (__int64 *)(a1 + 160);
  if ( *(_QWORD *)(a1 + 160) )
  {
    v14 = 0LL;
    v18[1] = 0LL;
    v19 = 0;
    v20 = 0LL;
    v18[0] = &CRegionShape::`vftable';
    v18[2] = &v19;
    v6 = (const struct tagRECT *)CMilRectLFromMilRectF((int *)&v15, a2);
    CRegionShape::BuildFromRects((__int64)v18, v6, 1u);
    v7 = (struct CRectanglesShape *)*v3;
    v16 = 0LL;
    v15 = &v14;
    v17 = 1;
    v2 = CShape::Combine(v7, v8, (CShape *)v18, a1 + 92, D2D1_COMBINE_MODE_XOR, &v16);
    if ( v17 )
    {
      v9 = v16;
      v10 = *v15;
      *v15 = v16;
      if ( v10 )
      {
        std::default_delete<CShape>::operator()((__int64)v9, (__int64 (__fastcall ***)(_QWORD, __int64))v10);
      }
    }
    if ( v2 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast((__int64)v9, 0LL, 0, v2, 0xA6u, 0LL);
    }
    else if ( ShapeBoundsEmpty(v14) )
    {
      v12 = (__int64 (__fastcall ***)(_QWORD, __int64))*v3;
      *v3 = 0LL;
      if ( v12 )
      {
        std::default_delete<CShape>::operator()(v11, v12);
      }
    }
    else
    {
      std::unique_ptr<CShape>::operator=<std::default_delete<CShape>,0>(v3, (__int64 *)&v14);
    }
    CRegionShape::~CRegionShape((CRegionShape *)v18);
    if ( v14 )
    {
      std::default_delete<CShape>::operator()(v13, (__int64 (__fastcall ***)(_QWORD, __int64))v14);
    }
  }
  return (unsigned int)v2;
}
