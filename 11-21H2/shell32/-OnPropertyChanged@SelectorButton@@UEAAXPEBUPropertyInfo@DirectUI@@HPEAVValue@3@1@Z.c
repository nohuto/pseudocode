/*
 * XREFs of ?OnPropertyChanged@SelectorButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180021730
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPressedPaddingShift@Button3d@@QEAAHXZ @ 0x180021954 (-GetPressedPaddingShift@Button3d@@QEAAHXZ.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18003B0E4 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall SelectorButton::OnPropertyChanged(
        SelectorButton *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  bool Selected; // al
  const struct tagRECT *Padding; // rsi
  int v11; // ebx
  int v12; // edi
  float ElementScaleFactor; // xmm0_4
  struct DirectUI::Value *Rect; // rbx
  struct DirectUI::Value *v15; // [rsp+30h] [rbp-68h] BYREF
  struct DirectUI::Value *v16; // [rsp+38h] [rbp-60h] BYREF

  if ( a2 == DirectUI::Button::PressedProp() && (*((_DWORD *)a2 + 2) & 3) == a3 && !DirectUI::Value::GetBool(a5)
    || a2 == DirectUI::Element::SelectedProp() && (*((_DWORD *)a2 + 2) & 3) == a3 )
  {
    Selected = DirectUI::Element::GetSelected(this);
    DirectUI::Button::SetPressed(this, Selected);
  }
  if ( a2 == DirectUI::Button::PressedProp() && (*((_DWORD *)a2 + 2) & 3) == a3 )
  {
    v16 = 0LL;
    Padding = DirectUI::Element::GetPadding(this, &v16);
    v11 = DirectUI::Value::GetBool(a5) ? 1 : -1;
    v12 = v11 * Button3d::GetPressedPaddingShift(this);
    ElementScaleFactor = DirectUI::Element::GetElementScaleFactor(this);
    Rect = (struct DirectUI::Value *)DirectUI::Value::CreateRect(
                                       (unsigned int)(int)(float)((float)(v12 + Padding->left) / ElementScaleFactor),
                                       (unsigned int)(int)(float)((float)(v12 + Padding->top) / ElementScaleFactor),
                                       (unsigned int)(int)(float)((float)(Padding->right - v12) / ElementScaleFactor),
                                       (unsigned int)(int)(float)((float)(Padding->bottom - v12) / ElementScaleFactor),
                                       15);
    v15 = 0LL;
    CValuePtr::Release((CValuePtr *)&v15);
    v15 = Rect;
    if ( Rect )
      DirectUI::Element::SetValue(
        this,
        (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::PaddingProp,
        1,
        Rect);
    CValuePtr::Release((CValuePtr *)&v15);
    CValuePtr::Release((CValuePtr *)&v16);
  }
  DirectUI::Button::OnPropertyChanged(this, a2, a3, a4, a5);
}
