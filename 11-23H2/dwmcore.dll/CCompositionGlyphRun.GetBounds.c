/*
 * XREFs of ?GetBounds@CCompositionGlyphRun@@QEBAJAEBUD2D_SIZE_F@@PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     ?GetBounds@CTextVisualContent@@UEBAJAEBUD2D_SIZE_F@@PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?HitTest@CCompositionGlyphRun@@QEBAJAEBUD2D_SIZE_F@@AEBUD2D_POINT_2F@@PEA_N@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CCompositionGlyphRun::GetBounds(__int64 a1, __int64 a2, struct D2D_RECT_F *a3)
{
  __int64 v3; // r9
  __int64 (__fastcall ***v4)(_QWORD, __int64, struct D2D_RECT_F *); // rcx
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = *(_QWORD *)(a1 + 80);
  if ( v3 )
  {
    v4 = (__int64 (__fastcall ***)(_QWORD, __int64, struct D2D_RECT_F *))(v3 + 64 + *(int *)(*(_QWORD *)(v3 + 64) + 8LL));
    v5 = (**v4)(v4, a2, a3);
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        110LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\compositionglyphrun.cpp",
        (const char *)(unsigned int)v5);
      return v6;
    }
  }
  else
  {
    a3->bottom = 0.0;
    a3->right = 0.0;
    a3->top = 0.0;
    a3->left = 0.0;
  }
  return 0LL;
}
