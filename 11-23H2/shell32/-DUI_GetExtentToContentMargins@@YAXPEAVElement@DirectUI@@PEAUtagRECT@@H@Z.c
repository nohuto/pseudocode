/*
 * XREFs of ?DUI_GetExtentToContentMargins@@YAXPEAVElement@DirectUI@@PEAUtagRECT@@H@Z @ 0x180690F28
 * Callers:
 *     ?UpdateDesiredSize@MetadataLayout@@UEAA?AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z @ 0x1805BBCD0 (-UpdateDesiredSize@MetadataLayout@@UEAA-AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z.c)
 *     ?DUI_GetNonClippedContentStringSize@@YA?AUtagSIZE@@PEAUHDC__@@PEAVElement@DirectUI@@HH@Z @ 0x18069106C (-DUI_GetNonClippedContentStringSize@@YA-AUtagSIZE@@PEAUHDC__@@PEAVElement@DirectUI@@HH@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18006D0D4 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ??1CValuePtr@@QEAA@XZ @ 0x1801B7AB2 (--1CValuePtr@@QEAA@XZ.c)
 *     ?DUI_GetBorderThickness@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x180690BD8 (-DUI_GetBorderThickness@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z.c)
 *     ?DUI_GetPadding@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x1806910D4 (-DUI_GetPadding@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z.c)
 */

void __fastcall DUI_GetExtentToContentMargins(struct DirectUI::Element *a1, struct tagRECT *a2, int a3)
{
  LONG *p_right; // r14
  __int64 v7; // rdx
  __int64 v8; // rdx
  struct DirectUI::Value *Value; // rax
  DirectUI::Value *v10; // rbx
  int v11; // edx
  struct tagRECT v12; // [rsp+20h] [rbp-10h] BYREF
  DirectUI::Value *v13; // [rsp+78h] [rbp+48h] BYREF

  p_right = &a2->right;
  if ( DirectUI::Element::HasBorder(a1) )
  {
    DUI_GetBorderThickness(a1, v7, &v12);
    a2->left += v12.left;
    *p_right += v12.right;
    a2->top += v12.top;
    a2->bottom += v12.bottom;
  }
  if ( DirectUI::Element::HasPadding(a1) )
  {
    DUI_GetPadding(a1, v8, &v12);
    a2->left += v12.left;
    *p_right += v12.right;
    a2->top += v12.top;
    a2->bottom += v12.bottom;
  }
  if ( a3 )
  {
    Value = DirectUI::Element::GetValue(
              a1,
              (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
              2,
              0LL);
    v13 = 0LL;
    v10 = Value;
    CValuePtr::Release(&v13);
    v13 = v10;
    if ( DirectUI::Value::GetType(v10) == 5 && DirectUI::Element::GetOverhang(a1) )
    {
      v11 = (int)abs32(DirectUI::Element::GetFontSize(a1)) / 6;
      a2->left += v11;
      *p_right += v11;
    }
    CValuePtr::~CValuePtr(&v13);
  }
}
