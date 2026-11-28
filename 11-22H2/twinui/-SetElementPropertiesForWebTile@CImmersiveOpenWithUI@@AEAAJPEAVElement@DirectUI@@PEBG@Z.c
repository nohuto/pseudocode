/*
 * XREFs of ?SetElementPropertiesForWebTile@CImmersiveOpenWithUI@@AEAAJPEAVElement@DirectUI@@PEBG@Z @ 0x180280600
 * Callers:
 *     ?AddElementForSearchWebTile@CImmersiveOpenWithUI@@AEAAJXZ @ 0x18027C10C (-AddElementForSearchWebTile@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DUI_SetElementFontSizeForScaleFactor@@YAJPEAVElement@DirectUI@@N@Z @ 0x18027CD64 (-DUI_SetElementFontSizeForScaleFactor@@YAJPEAVElement@DirectUI@@N@Z.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::SetElementPropertiesForWebTile(
        CImmersiveOpenWithUI *this,
        struct DirectUI::Element *a2,
        const unsigned __int16 *a3)
{
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // rbp
  unsigned __int16 v8; // ax
  DirectUI::Element *v9; // rbx
  unsigned __int16 v10; // ax
  DirectUI::Element *v11; // rax
  DirectUI::Element *v12; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  DirectUI::Element::SetID(a2, L"SearchWebTile");
  v6 = StrToID(L"DisplayName");
  Descendent = DirectUI::Element::FindDescendent(a2, v6);
  v8 = StrToID(L"CharIcon");
  v9 = DirectUI::Element::FindDescendent(a2, v8);
  v10 = StrToID(L"IconContent");
  v11 = DirectUI::Element::FindDescendent(a2, v10);
  v12 = v11;
  if ( Descendent && v9 && v11 )
  {
    DirectUI::Element::SetVisible(v11, 0);
    DirectUI::Element::SetLayoutPos(v12, -3);
    DirectUI::Element::SetContentString(v9, word_1804D4EA8);
    DirectUI::Element::SetLayoutPos(v9, 0);
    DirectUI::Element::SetContentString(Descendent, a3);
    DirectUI::Element::SetAccName(a2, a3);
    DUI_SetElementFontSizeForScaleFactor(Descendent, *((double *)this + 68));
    DUI_SetElementFontSizeForScaleFactor(v9, *((double *)this + 68));
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xDA1,
      (int)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
      (const char *)0x80004005LL);
    return 2147500037LL;
  }
}
