/*
 * XREFs of ?OnPropertyChanged@SelectorButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18004D280
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18006D0D4 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?GetPressedPaddingShift@Button3d@@QEAAHXZ @ 0x1804505EC (-GetPressedPaddingShift@Button3d@@QEAAHXZ.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall SelectorButton::OnPropertyChanged(
        SelectorButton *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  _DWORD *v9; // rbx
  bool Selected; // al
  const struct tagRECT *Padding; // rsi
  int v12; // ebx
  int v13; // edi
  float ElementScaleFactor; // xmm0_4
  struct DirectUI::Value *Rect; // rbx
  struct DirectUI::Value *v16; // [rsp+30h] [rbp-68h] BYREF
  struct DirectUI::Value *v17; // [rsp+38h] [rbp-60h] BYREF

  v9 = (_DWORD *)((char *)a2 + 8);
  if ( a2 == DirectUI::Button::PressedProp() && (*v9 & 3) == a3 && !DirectUI::Value::GetBool(a5)
    || a2 == DirectUI::Element::SelectedProp() && (*v9 & 3) == a3 )
  {
    Selected = DirectUI::Element::GetSelected(this);
    DirectUI::Button::SetPressed(this, Selected);
  }
  if ( a2 == DirectUI::Button::PressedProp() && (*v9 & 3) == a3 )
  {
    v17 = 0LL;
    Padding = DirectUI::Element::GetPadding(this, &v17);
    v12 = DirectUI::Value::GetBool(a5) ? 1 : -1;
    v13 = v12 * Button3d::GetPressedPaddingShift(this);
    ElementScaleFactor = DirectUI::Element::GetElementScaleFactor(this);
    Rect = (struct DirectUI::Value *)DirectUI::Value::CreateRect(
                                       (unsigned int)(int)(float)((float)(v13 + Padding->left) / ElementScaleFactor),
                                       (unsigned int)(int)(float)((float)(v13 + Padding->top) / ElementScaleFactor),
                                       (unsigned int)(int)(float)((float)(Padding->right - v13) / ElementScaleFactor),
                                       (unsigned int)(int)(float)((float)(Padding->bottom - v13) / ElementScaleFactor),
                                       15);
    v16 = 0LL;
    CValuePtr::Release((CValuePtr *)&v16);
    v16 = Rect;
    if ( Rect )
      DirectUI::Element::SetValue(
        this,
        (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::PaddingProp,
        1,
        Rect);
    CValuePtr::Release((CValuePtr *)&v16);
    CValuePtr::Release((CValuePtr *)&v17);
  }
  DirectUI::Button::OnPropertyChanged(this, a2, a3, a4, a5);
}
