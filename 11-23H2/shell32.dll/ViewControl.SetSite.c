/*
 * XREFs of ?SetSite@ViewControl@@UEAAJPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID49718509@@@details@wil@@QEAA_NXZ
 *     ?_ConnectToView@ViewControl@@AEAAJH@Z
 *     ?_UpdateIcon@ViewControl@@AEAAJXZ
 *     __security_check_cookie
 */

__int64 __fastcall ViewControl::SetSite(ViewControl *this, struct IUnknown *a2)
{
  ViewControl *v2; // rbx
  int v5; // ebp
  unsigned __int16 v6; // ax
  __int64 Descendent; // rsi
  unsigned __int16 v8; // ax
  __int64 v9; // rax
  unsigned __int16 v10; // ax
  __int64 v11; // rax
  __int64 v13; // [rsp+30h] [rbp-28h] BYREF

  v2 = (ViewControl *)((char *)this - 208);
  if ( *((_QWORD *)this + 1) )
  {
    ViewControl::_ConnectToView((ViewControl *)((char *)this - 208), 0);
  }
  IUnknown_Set((IUnknown **)this + 1, a2);
  v5 = 0;
  if ( a2 )
  {
    ViewControl::_ConnectToView(v2, 1);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID49718509>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID49718509>::GetImpl'::`2'::impl) )
    {
      v6 = StrToID((__int64)L"ActionButton");
      Descendent = DirectUI::Element::FindDescendent((__int64)v2, v6);
      v5 = DirectUI::FlowLayout::Create(0LL, 2LL, 2LL, 2LL, (__int64)&v13);
      if ( v5 >= 0 )
      {
        DirectUI::Element::SetLayout(Descendent, v13);
      }
    }
    ViewControl::_UpdateIcon((IUnknown **)v2);
    v8 = StrToID((__int64)L"ActionButton");
    v9 = DirectUI::Element::FindDescendent((__int64)v2, v8);
    DirectUI::Element::AddListener(v9, ((unsigned __int64)this + 24) & -(__int64)(v2 != 0LL));
  }
  else
  {
    v10 = StrToID((__int64)L"ActionButton");
    v11 = DirectUI::Element::FindDescendent((__int64)v2, v10);
    DirectUI::Element::RemoveListener(v11, ((unsigned __int64)this + 24) & -(__int64)(v2 != 0LL));
  }
  return (unsigned int)v5;
}
