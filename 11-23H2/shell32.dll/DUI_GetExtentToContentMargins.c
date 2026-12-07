/*
 * XREFs of ?DUI_GetExtentToContentMargins@@YAXPEAVElement@DirectUI@@PEAUtagRECT@@H@Z
 * Callers:
 *     ?DUI_GetNonClippedContentStringSize@@YA?AUtagSIZE@@PEAUHDC__@@PEAVElement@DirectUI@@HH@Z
 *     ?UpdateDesiredSize@MetadataLayout@@UEAA?AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z
 * Callees:
 *     ??1CValuePtr@@QEAA@XZ
 *     ?DUI_GetBorderThickness@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z
 *     ?DUI_GetPadding@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z
 *     ?Release@CValuePtr@@QEAAXXZ
 */

void __fastcall DUI_GetExtentToContentMargins(struct DirectUI::Element *a1, struct tagRECT *a2, int a3)
{
  LONG *p_right; // r14
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 Value; // rax
  __int64 v10; // rbx
  int v11; // edx
  __int128 v12; // [rsp+20h] [rbp-10h] BYREF
  __int64 v13; // [rsp+78h] [rbp+48h] BYREF

  p_right = &a2->right;
  if ( DirectUI::Element::HasBorder(a1) )
  {
    DUI_GetBorderThickness((__int64)a1, v7, &v12);
    a2->left += v12;
    *p_right += DWORD2(v12);
    a2->top += DWORD1(v12);
    a2->bottom += HIDWORD(v12);
  }
  if ( (unsigned __int8)DirectUI::Element::HasPadding((__int64)a1) )
  {
    DUI_GetPadding((__int64)a1, v8, &v12);
    a2->left += v12;
    *p_right += DWORD2(v12);
    a2->top += DWORD1(v12);
    a2->bottom += HIDWORD(v12);
  }
  if ( a3 )
  {
    Value = DirectUI::Element::GetValue((__int64)a1, (__int64)DirectUI::Element::ContentProp, 2LL, 0LL);
    v13 = 0LL;
    v10 = Value;
    CValuePtr::Release((CValuePtr *)&v13);
    v13 = v10;
    if ( (unsigned int)DirectUI::Value::GetType(v10) == 5 )
    {
      if ( (unsigned __int8)DirectUI::Element::GetOverhang((__int64)a1) )
      {
        v11 = (int)abs32(DirectUI::Element::GetFontSize((__int64)a1)) / 6;
        a2->left += v11;
        *p_right += v11;
      }
    }
    CValuePtr::~CValuePtr((CValuePtr *)&v13);
  }
}
