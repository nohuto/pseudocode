/*
 * XREFs of ?OnPropertyChanged@ViewControl@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
void __fastcall ViewControl::OnPropertyChanged(
        ViewControl *this,
        const struct DirectUI::PropertyInfo *a2,
        unsigned int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  char Bool; // al
  char v10; // di
  unsigned __int16 v11; // ax
  __int64 Descendent; // rax
  __int64 v13; // rdx
  unsigned __int16 v14; // ax
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  ViewControl *v18; // [rsp+30h] [rbp-58h] BYREF
  int v19; // [rsp+38h] [rbp-50h] BYREF

  if ( DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::MouseWithinProp) )
  {
    v18 = this;
    v19 = 0;
    DirectUI::Element::StartDefer((__int64)this, (__int64)&v19);
    Bool = DirectUI::Value::GetBool((__int64)a5);
    v10 = Bool;
    if ( *((_DWORD *)this + 66) && !*((_DWORD *)this + 67) && Bool )
    {
      *((_DWORD *)this + 67) = 1;
    }
    v11 = StrToID((__int64)L"SplitMenuButton");
    Descendent = DirectUI::Element::FindDescendent((__int64)this, v11);
    LOBYTE(v13) = v10;
    DirectUI::Element::SetSelected(Descendent, v13);
    v14 = StrToID((__int64)L"ActionButton");
    v15 = DirectUI::Element::FindDescendent((__int64)this, v14);
    LOBYTE(v16) = v10;
    DirectUI::Element::SetSelected(v15, v16);
    DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v18);
  }
  else if ( DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::KeyFocusedProp) )
  {
    v17 = *((_QWORD *)this + 32);
    if ( v17 )
    {
      if ( !*((_DWORD *)this + 66) )
      {
        DirectUI::Button::SetPressed(v17, 0LL);
        *((_QWORD *)this + 32) = 0LL;
      }
    }
  }
  DirectUI::Element::OnPropertyChanged((__int64)this, (__int64)a2, a3, (__int64)a4, (__int64)a5);
}
