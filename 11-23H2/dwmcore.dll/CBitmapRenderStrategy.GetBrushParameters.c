/*
 * XREFs of ?GetBrushParameters@CBitmapRenderStrategy@@UEBAJPEBVCSurfaceBrush@@PEAVCBrushDrawListGenerator@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?ComputeLayout@CSurfaceBrush@@QEBAJAEBUD2D_SIZE_F@@PEAULayoutData@CContent@@PEAPEAVCShape@@@Z
 *     ?GetBitmap@CBitmapRenderStrategy@@SAXPEBVCSurfaceBrush@@PEAPEAVIBitmapResource@@@Z
 *     ?GetBrushParametersWorker@CBitmapResourceRenderStrategy@@KAJPEBVCSurfaceBrush@@PEAVIBitmapResource@@PEAULayoutData@CContent@@W4D2D1_INTERPOLATION_MODE@@PEAVCBrushDrawListGenerator@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CBitmapRenderStrategy::GetBrushParameters(
        CBitmapRenderStrategy *this,
        const struct CSurfaceBrush *a2,
        struct D2D_SIZE_F *a3)
{
  signed __int32 v5; // eax
  __int64 v6; // rcx
  unsigned __int32 v7; // ebx
  signed __int32 BrushParametersWorker; // eax
  __int64 v9; // rcx
  _BYTE v11[56]; // [rsp+30h] [rbp-38h] BYREF
  struct IBitmapResource *v12; // [rsp+80h] [rbp+18h] BYREF

  v12 = 0LL;
  CBitmapRenderStrategy::GetBitmap(a2, &v12);
  v5 = CSurfaceBrush::ComputeLayout(a2, a3 + 1, (struct CContent::LayoutData *)v11, 0LL);
  v7 = v5;
  if ( v5 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v6, 0LL, 0, v5, 0x3FCu, 0LL);
  }
  else
  {
    BrushParametersWorker = CBitmapResourceRenderStrategy::GetBrushParametersWorker(
                              a2,
                              v12,
                              (struct CContent::LayoutData *)v11,
                              *((_DWORD *)a2 + 25),
                              (struct CBrushDrawListGenerator *)a3);
    v7 = BrushParametersWorker;
    if ( BrushParametersWorker < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v9, 0LL, 0, BrushParametersWorker, 0x3FEu, 0LL);
    }
  }
  wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)&v12);
  return v7;
}
