/*
 * XREFs of ?DUI_GetExtentToContentMargins@@YAXPEAVElement@DirectUI@@PEAUtagRECT@@H@Z @ 0x1805E3F08
 * Callers:
 *     ?UpdateDesiredSize@MetadataLayout@@UEAA?AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z @ 0x1805243F0 (-UpdateDesiredSize@MetadataLayout@@UEAA-AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18003B0E4 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ??1CValuePtr@@QEAA@XZ @ 0x18036DF44 (--1CValuePtr@@QEAA@XZ.c)
 *     ?DUI_GetBorderThickness@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x1805E3BAC (-DUI_GetBorderThickness@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z.c)
 *     ?DUI_GetPadding@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x1805E4040 (-DUI_GetPadding@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z.c)
 */

void __fastcall DUI_GetExtentToContentMargins(struct DirectUI::Element *a1, struct tagRECT *a2, int a3)
{
  __int64 v6; // rdx
  __int64 v7; // rdx
  struct DirectUI::Value *Value; // rax
  DirectUI::Value *v9; // rbx
  int v10; // edx
  struct tagRECT v11; // [rsp+20h] [rbp-10h] BYREF
  DirectUI::Value *v12; // [rsp+58h] [rbp+28h] BYREF

  if ( DirectUI::Element::HasBorder(a1) )
  {
    DUI_GetBorderThickness(a1, v6, &v11);
    a2->left += v11.left;
    a2->right += v11.right;
    a2->top += v11.top;
    a2->bottom += v11.bottom;
  }
  if ( DirectUI::Element::HasPadding(a1) )
  {
    DUI_GetPadding(a1, v7, &v11);
    a2->left += v11.left;
    a2->right += v11.right;
    a2->top += v11.top;
    a2->bottom += v11.bottom;
  }
  if ( a3 )
  {
    Value = DirectUI::Element::GetValue(
              a1,
              (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
              2,
              0LL);
    v12 = 0LL;
    v9 = Value;
    CValuePtr::Release(&v12);
    v12 = v9;
    if ( DirectUI::Value::GetType(v9) == 5 && DirectUI::Element::GetOverhang(a1) )
    {
      v10 = (int)abs32(DirectUI::Element::GetFontSize(a1)) / 6;
      a2->left += v10;
      a2->right += v10;
    }
    CValuePtr::~CValuePtr(&v12);
  }
}
