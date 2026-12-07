/*
 * XREFs of ?DUI_ReduceElementBounds@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z
 * Callers:
 *     ?DUI_GetContentRect@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z
 * Callees:
 *     ??1CValuePtr@@QEAA@XZ
 *     ?DUI_GetBorderThickness@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z
 *     ?DUI_GetPadding@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z
 *     ?DUI_ReduceBounds@@YAXPEAUtagRECT@@PEBU1@@Z
 *     ?Release@CValuePtr@@QEAAXXZ
 *     __security_check_cookie
 */

void __fastcall DUI_ReduceElementBounds(DirectUI::Element *a1, __int64 a2, struct tagRECT *a3)
{
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 Value; // rax
  __int64 v8; // rdi
  _WORD *String; // rax
  __int64 v10; // rt2
  struct tagRECT v11; // [rsp+30h] [rbp-48h] BYREF
  tagRECT rc; // [rsp+40h] [rbp-38h] BYREF

  if ( DirectUI::Element::HasBorder(a1) )
  {
    DUI_GetBorderThickness((__int64)a1, v5, &v11);
    DUI_ReduceBounds(a3, &v11);
  }
  if ( (unsigned __int8)DirectUI::Element::HasPadding((__int64)a1) )
  {
    DUI_GetPadding((__int64)a1, v6, &v11);
    DUI_ReduceBounds(a3, &v11);
  }
  if ( (unsigned __int8)DirectUI::Element::HasContent((__int64)a1) )
  {
    Value = DirectUI::Element::GetValue((__int64)a1, (__int64)DirectUI::Element::ContentProp, 2LL, 0LL);
    *(_QWORD *)&v11.left = 0LL;
    v8 = Value;
    CValuePtr::Release((CValuePtr *)&v11);
    *(_QWORD *)&v11.left = v8;
    if ( (unsigned int)DirectUI::Value::GetType(v8) )
    {
      String = (_WORD *)DirectUI::Value::GetString(v8);
      if ( String )
      {
        if ( *String )
        {
          if ( (unsigned __int8)DirectUI::Element::GetOverhang((__int64)a1) )
          {
            v10 = 715827883LL * (int)abs32(DirectUI::Element::GetFontSize((__int64)a1));
            SetRect(&rc, (HIDWORD(v10) >> 31) + HIDWORD(v10), 0, (HIDWORD(v10) >> 31) + HIDWORD(v10), 0);
            DUI_ReduceBounds(a3, &rc);
          }
        }
      }
    }
    CValuePtr::~CValuePtr((CValuePtr *)&v11);
  }
}
