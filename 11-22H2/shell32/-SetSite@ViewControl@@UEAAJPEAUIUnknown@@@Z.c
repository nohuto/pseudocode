/*
 * XREFs of ?SetSite@ViewControl@@UEAAJPEAUIUnknown@@@Z @ 0x1804B7910
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID49718509@@@details@wil@@QEAA_NXZ @ 0x18011338C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID49718509@@@details@wil@@QEAA_NX.c)
 *     ?_ConnectToView@ViewControl@@AEAAJH@Z @ 0x1804B8BF0 (-_ConnectToView@ViewControl@@AEAAJH@Z.c)
 *     ?_UpdateIcon@ViewControl@@AEAAJXZ @ 0x1804BA5B8 (-_UpdateIcon@ViewControl@@AEAAJXZ.c)
 */

__int64 __fastcall ViewControl::SetSite(ViewControl *this, struct IUnknown *a2)
{
  ViewControl *v2; // rbx
  int v5; // ebp
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // rsi
  unsigned __int16 v8; // ax
  DirectUI::Element *v9; // rax
  unsigned __int16 v10; // ax
  DirectUI::Element *v11; // rax
  struct DirectUI::Layout *v13; // [rsp+30h] [rbp-28h] BYREF

  v2 = (ViewControl *)((char *)this - 208);
  if ( *((_QWORD *)this + 1) )
    ViewControl::_ConnectToView((ViewControl *)((char *)this - 208), 0);
  IUnknown_Set((IUnknown **)this + 1, a2);
  v5 = 0;
  if ( a2 )
  {
    ViewControl::_ConnectToView(v2, 1);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID49718509>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID49718509>::GetImpl'::`2'::impl) )
    {
      v6 = StrToID(L"ActionButton");
      Descendent = DirectUI::Element::FindDescendent(v2, v6);
      v5 = DirectUI::FlowLayout::Create(0, 2u, 2u, 2u, &v13);
      if ( v5 >= 0 )
        DirectUI::Element::SetLayout(Descendent, v13);
    }
    ViewControl::_UpdateIcon(v2);
    v8 = StrToID(L"ActionButton");
    v9 = DirectUI::Element::FindDescendent(v2, v8);
    DirectUI::Element::AddListener(
      v9,
      (struct DirectUI::IElementListener *)(((unsigned __int64)this + 24) & -(__int64)(v2 != 0LL)));
  }
  else
  {
    v10 = StrToID(L"ActionButton");
    v11 = DirectUI::Element::FindDescendent(v2, v10);
    DirectUI::Element::RemoveListener(
      v11,
      (struct DirectUI::IElementListener *)(((unsigned __int64)this + 24) & -(__int64)(v2 != 0LL)));
  }
  return (unsigned int)v5;
}
