/*
 * XREFs of ?OnPropertyChanged@SelectorButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPressedPaddingShift@Button3d@@QEAAHXZ
 *     ?Release@CValuePtr@@QEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
void __fastcall SelectorButton::OnPropertyChanged(
        SelectorButton *this,
        const struct DirectUI::PropertyInfo *a2,
        unsigned int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  _DWORD *v9; // rbx
  __int64 v10; // rdx
  _DWORD *Padding; // rsi
  int v12; // ebx
  int v13; // edi
  float ElementScaleFactor; // xmm0_4
  __int64 Rect; // rbx
  __int64 v16; // [rsp+20h] [rbp-78h]
  __int64 v17; // [rsp+30h] [rbp-68h] BYREF
  __int64 v18; // [rsp+38h] [rbp-60h] BYREF

  v9 = (_DWORD *)((char *)a2 + 8);
  if ( a2 == DirectUI::Button::PressedProp()
    && (*v9 & 3) == a3
    && !(unsigned __int8)DirectUI::Value::GetBool((__int64)a5)
    || a2 == DirectUI::Element::SelectedProp() && (*v9 & 3) == a3 )
  {
    LOBYTE(v10) = DirectUI::Element::GetSelected((__int64)this);
    DirectUI::Button::SetPressed((__int64)this, v10);
  }
  if ( a2 == DirectUI::Button::PressedProp() && (*v9 & 3) == a3 )
  {
    v18 = 0LL;
    Padding = (_DWORD *)DirectUI::Element::GetPadding((__int64)this, (__int64)&v18);
    v12 = (unsigned __int8)DirectUI::Value::GetBool((__int64)a5) != 0 ? 1 : -1;
    v13 = v12 * Button3d::GetPressedPaddingShift(this);
    ElementScaleFactor = DirectUI::Element::GetElementScaleFactor(this);
    LODWORD(v16) = 15;
    Rect = DirectUI::Value::CreateRect(
             (unsigned int)(int)(float)((float)(v13 + *Padding) / ElementScaleFactor),
             (unsigned int)(int)(float)((float)(v13 + Padding[1]) / ElementScaleFactor),
             (unsigned int)(int)(float)((float)(Padding[2] - v13) / ElementScaleFactor),
             (unsigned int)(int)(float)((float)(Padding[3] - v13) / ElementScaleFactor),
             v16);
    v17 = 0LL;
    CValuePtr::Release((CValuePtr *)&v17);
    v17 = Rect;
    if ( Rect )
    {
      DirectUI::Element::SetValue((__int64)this, (__int64)DirectUI::Element::PaddingProp, 1LL, Rect);
    }
    CValuePtr::Release((CValuePtr *)&v17);
    CValuePtr::Release((CValuePtr *)&v18);
  }
  DirectUI::Button::OnPropertyChanged((__int64)this, (__int64)a2, a3, (__int64)a4, (__int64)a5);
}
