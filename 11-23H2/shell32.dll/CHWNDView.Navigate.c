/*
 * XREFs of ?Navigate@CHWNDView@@QEAAHPEAUtagMSG@@@Z
 * Callers:
 *     ?TranslateAcceleratorVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z
 * Callees:
 *     ?_FindAppropriateElement@CHWNDView@@IEAAPEAVElement@DirectUI@@PEAV23@PEAUHWND__@@@Z
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z
 *     __security_check_cookie
 */

__int64 __fastcall CHWNDView::Navigate(CHWNDView *this, struct tagMSG *a2)
{
  unsigned int v3; // ebx
  HWND v4; // rcx
  struct DirectUI::Element *AppropriateElement; // rax
  SHORT KeyState; // ax
  int v8; // ecx
  __int64 v9; // r8
  CHWNDView *v10; // rcx
  _BYTE v12[8]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v13; // [rsp+28h] [rbp-40h] BYREF
  _QWORD v14[4]; // [rsp+30h] [rbp-38h] BYREF
  int v15; // [rsp+50h] [rbp-18h]
  char v16; // [rsp+54h] [rbp-14h]

  v3 = 0;
  v4 = (HWND)*((_QWORD *)this + 25);
  if ( v4 == a2->hwnd || IsChild(v4, a2->hwnd) )
  {
    *((_DWORD *)this + 64) = 0;
    AppropriateElement = CHWNDView::_FindAppropriateElement(this, this, a2->hwnd);
    if ( !AppropriateElement )
    {
      AppropriateElement = (struct DirectUI::Element *)DirectUI::HWNDElement::GetKeyFocusedElement();
    }
    v13 = (__int64)AppropriateElement;
    if ( !AppropriateElement )
    {
      DUI_WalkIUnknownElements(
        this,
        (void (__fastcall *)(char *, __int64))CHWNDView::s_FindInputObjectWithFocus,
        (__int64)&v13);
    }
    v14[1] = *(_QWORD *)DirectUI::Element::KeyboardNavigate((__int64)v12);
    KeyState = GetKeyState(16);
    v8 = 9;
    v16 = 1;
    v14[0] = 0LL;
    LOBYTE(v9) = 1;
    if ( KeyState >= 0 )
    {
      v8 = 11;
    }
    v15 = v8;
    v10 = (CHWNDView *)v13;
    if ( !v13 )
    {
      v10 = this;
    }
    DirectUI::Element::FireEvent((__int64)v10, (__int64)v14, v9, 0LL);
  }
  LOBYTE(v3) = *((_DWORD *)this + 64) == 0;
  return v3;
}
