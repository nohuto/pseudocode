/*
 * XREFs of ?JointDivider_Paint@@YAXPEAUHDC__@@AEBUCRect@Geometry@@1W4DEVICE_SCALE_FACTOR@@PEAUHFONT__@@@Z
 * Callers:
 *     ?_PaintDividerForDWM@CAppTransitionManager@@AEAAJPEAUHDC__@@PEAUHBITMAP__@@PEAUtagBITMAPINFO@@W4DEVICE_SCALE_FACTOR@@@Z
 *     ?HandlePaint@JointDivider@@AEAAXPEAUHDC__@@@Z
 *     LambdaCustomPaintProc__lambda_96edf2fb798d729d000c76ff579fff9f__HDC_____
 * Callees:
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z
 *     ?FillRectARGB@GDIHelpers@@YAXPEAUHDC__@@PEBUtagRECT@@EK_N@Z
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z
 *     ?IsPPIEdition@@YA_NXZ
 *     ?JointDivider_LoadGlyphFont@@YAPEAUHFONT__@@W4DEVICE_SCALE_FACTOR@@@Z
 *     ?RenderCenteredGlyph@GDIHelpers@@YAXPEAUHDC__@@PEAUHFONT__@@GKKAEBUCRect@Geometry@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SurfaceHubRemoveSidebars_Shell@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHFONT__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHFONT__@@@Z
 */

void __fastcall JointDivider_Paint(HDC hdc, RECT *a2, RECT *a3, int *a4, HDC h)
{
  enum DEVICE_SCALE_FACTOR v5; // r15d
  bool v9; // al
  COLORREF v10; // ebp
  const struct tagRECT *v11; // r8
  struct Geometry::CRect *v12; // rdi
  struct Geometry::CRect *v13; // rbx
  HFONT GlyphFont; // rax
  __int64 Color; // rax
  __int64 v16; // r8
  struct Geometry::CRect *v17; // [rsp+30h] [rbp-28h] BYREF

  v5 = (int)a4;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SurfaceHubRemoveSidebars_Shell>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SurfaceHubRemoveSidebars_Shell>::GetImpl'::`2'::impl,
    1u,
    (__int64)a3,
    a4);
  v9 = IsPPIEdition();
  v10 = CImmersiveColor::GetColor(v9 ? 1178 : 312) & 0xFFFFFF;
  if ( !Geometry::operator==(a2, a3) )
  {
    GDIHelpers::FillRectARGB(hdc, a2, v11, v10);
  }
  GDIHelpers::FillRectARGB(hdc, a3, v11, v10);
  v12 = (struct Geometry::CRect *)h;
  v13 = 0LL;
  v17 = 0LL;
  if ( !h )
  {
    GlyphFont = JointDivider_LoadGlyphFont(v5);
    wil::details::unique_storage<wil::details::resource_policy<HFONT__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HFONT__ *,HFONT__ *,0,std::nullptr_t>>::reset(
      (void **)&v17,
      GlyphFont);
    v13 = v17;
    if ( !v17 )
    {
      return;
    }
    v12 = v17;
  }
  Color = CImmersiveColor::GetColor(0xDBu);
  v16 = 59247LL;
  if ( a3->right - a3->left <= a3->bottom - a3->top )
  {
    LOWORD(v16) = -6268;
  }
  GDIHelpers::RenderCenteredGlyph(hdc, (HDC)v12, (const struct tagRECT *)v16, v10, Color & 0xFFFFFF, a3);
  if ( v13 )
  {
    DeleteObject(v13);
  }
}
