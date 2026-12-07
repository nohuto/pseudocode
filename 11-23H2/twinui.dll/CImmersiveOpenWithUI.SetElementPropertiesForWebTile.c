/*
 * XREFs of ?SetElementPropertiesForWebTile@CImmersiveOpenWithUI@@AEAAJPEAVElement@DirectUI@@PEBG@Z
 * Callers:
 *     ?AddElementForSearchWebTile@CImmersiveOpenWithUI@@AEAAJXZ
 * Callees:
 *     ?DUI_SetElementFontSizeForScaleFactor@@YAJPEAVElement@DirectUI@@N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CImmersiveOpenWithUI::SetElementPropertiesForWebTile(
        CImmersiveOpenWithUI *this,
        struct DirectUI::Element *a2,
        const unsigned __int16 *a3)
{
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rbp
  unsigned __int16 v8; // ax
  struct DirectUI::Element *v9; // rbx
  unsigned __int16 v10; // ax
  __int64 v11; // rax
  __int64 v12; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  DirectUI::Element::SetID((__int64)a2, (__int64)L"SearchWebTile");
  v6 = StrToID((__int64)L"DisplayName");
  Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)a2, v6);
  v8 = StrToID((__int64)L"CharIcon");
  v9 = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)a2, v8);
  v10 = StrToID((__int64)L"IconContent");
  v11 = DirectUI::Element::FindDescendent((__int64)a2, v10);
  v12 = v11;
  if ( Descendent && v9 && v11 )
  {
    DirectUI::Element::SetVisible(v11, 0LL);
    DirectUI::Element::SetLayoutPos(v12, 4294967293LL);
    DirectUI::Element::SetContentString((__int64)v9, (__int64)&unk_1804D3D88);
    DirectUI::Element::SetLayoutPos((__int64)v9, 0LL);
    DirectUI::Element::SetContentString((__int64)Descendent, (__int64)a3);
    DirectUI::Element::SetAccName((__int64)a2, (__int64)a3);
    DUI_SetElementFontSizeForScaleFactor(Descendent, *((double *)this + 68));
    DUI_SetElementFontSizeForScaleFactor(v9, *((double *)this + 68));
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3489LL,
      (__int64)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
      (const char *)0x80004005LL);
    return 2147500037LL;
  }
}
