/*
 * XREFs of ?_SelfLayoutDoLayout@CheckButton@@UEAAXHH@Z @ 0x1805850E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18006D0D4 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall CheckButton::_SelfLayoutDoLayout(CheckButton *this, int a2, int a3)
{
  _DWORD *Children; // rax
  DirectUI::Element **v7; // rcx
  DirectUI::Element *v8; // rbx
  const struct tagSIZE *DesiredSize; // r14
  int v10; // r11d
  LONG cx; // eax
  struct DirectUI::Value *v12; // [rsp+40h] [rbp-48h] BYREF
  DirectUI::Value *v13; // [rsp+48h] [rbp-40h] BYREF

  if ( a2 > 0 && a3 > 0 )
  {
    v13 = 0LL;
    Children = (_DWORD *)DirectUI::Element::GetChildren(this, &v13);
    if ( Children )
    {
      v7 = (DirectUI::Element **)(Children + 2);
      if ( (*Children & 0x10000000) != 0 )
        v7 = (DirectUI::Element **)*v7;
      v8 = *v7;
      DesiredSize = DirectUI::Element::GetDesiredSize(*v7);
      if ( DesiredSize )
      {
        v12 = 0LL;
        v10 = DirectUI::Element::GetMargin(v8, &v12)->left + *((_DWORD *)this + 54);
        if ( v10 >= a2 )
        {
          DirectUI::Layout::UpdateLayoutRect(this, a2, a3, v8, v10, 0, 0, 0);
        }
        else
        {
          cx = DesiredSize->cx;
          if ( DesiredSize->cx >= a2 - v10 )
            cx = a2 - v10;
          DirectUI::Layout::UpdateLayoutRect(this, a2, a3, v8, v10, 0, cx, a3);
        }
        CValuePtr::Release(&v12);
      }
    }
    CValuePtr::Release(&v13);
  }
}
