/*
 * XREFs of ?OnPropertyChanged@CSplitButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
void __fastcall CSplitButton::OnPropertyChanged(
        CSplitButton *this,
        const struct DirectUI::PropertyInfo *a2,
        unsigned int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  char Bool; // bp
  unsigned __int16 v10; // ax
  __int64 Descendent; // rax
  __int64 v12; // rdx
  unsigned __int16 v13; // ax
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  CSplitButton *v17; // [rsp+30h] [rbp-58h] BYREF
  int v18; // [rsp+38h] [rbp-50h] BYREF

  if ( DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::MouseWithinProp) )
  {
    v17 = this;
    v18 = 0;
    DirectUI::Element::StartDefer((__int64)this, (__int64)&v18);
    Bool = DirectUI::Value::GetBool((__int64)a5);
    v10 = StrToID((__int64)L"ActionButton");
    Descendent = DirectUI::Element::FindDescendent((__int64)this, v10);
    LOBYTE(v12) = Bool;
    DirectUI::Element::SetSelected(Descendent, v12);
    if ( *((_DWORD *)this + 58) )
    {
      v13 = StrToID((__int64)L"SplitMenuButton");
      v14 = DirectUI::Element::FindDescendent((__int64)this, v13);
      LOBYTE(v15) = Bool;
      DirectUI::Element::SetSelected(v14, v15);
    }
    DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v17);
  }
  else if ( DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::KeyFocusedProp) )
  {
    v16 = *((_QWORD *)this + 30);
    if ( v16 )
    {
      DirectUI::Button::SetPressed(v16, 0LL);
      *((_QWORD *)this + 30) = 0LL;
    }
  }
  DirectUI::Element::OnPropertyChanged((__int64)this, (__int64)a2, a3, (__int64)a4, (__int64)a5);
}
