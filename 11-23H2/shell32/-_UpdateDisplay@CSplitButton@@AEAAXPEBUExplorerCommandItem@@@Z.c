/*
 * XREFs of ?_UpdateDisplay@CSplitButton@@AEAAXPEBUExplorerCommandItem@@@Z @ 0x180453214
 * Callers:
 *     ?SetItem@CSplitButton@@QEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAUIServiceProvider@@@Z @ 0x1804513B0 (-SetItem@CSplitButton@@QEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAUI.c)
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?IsRightSideCommand@@YAHAEBU_GUID@@@Z @ 0x180450870 (-IsRightSideCommand@@YAHAEBU_GUID@@@Z.c)
 *     ?UpdateIcon@CSplitButton@@AEAAXH@Z @ 0x1804515E0 (-UpdateIcon@CSplitButton@@AEAAXH@Z.c)
 */

void __fastcall CSplitButton::_UpdateDisplay(CSplitButton *this, GUID *rguid2)
{
  unsigned int v4; // ebp
  BOOL v5; // edi
  const unsigned __int16 *v6; // rdx
  unsigned __int16 v7; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v9; // ax
  DirectUI::Element *v10; // rax
  unsigned __int16 v11; // ax
  DirectUI::Element *v12; // rax
  DirectUI::Element *v13; // rbp
  unsigned __int16 v14[40]; // [rsp+20h] [rbp-78h] BYREF

  DirectUI::Element::SetEnabled(this, (rguid2[1].Data2 & 1) == 0);
  v4 = -1;
  v5 = 0;
  if ( (unsigned int)IsRightSideCommand(rguid2) || IsEqualGUID(rguid2, &UICID_DefaultVerb) )
    v4 = *(_DWORD *)rguid2[2].Data4;
  CSplitButton::UpdateIcon(this, v4);
  if ( (int)SHStringFromGUIDW(rguid2, v14, 39LL) >= 0 )
    DirectUI::Element::SetID(this, v14);
  v6 = *(const unsigned __int16 **)rguid2[1].Data4;
  if ( v6 )
  {
    DirectUI::Element::SetAccName(this, v6);
    if ( (rguid2[1].Data1 & 4) == 0 )
    {
      v7 = StrToID(L"ActionButtonLabel");
      Descendent = DirectUI::Element::FindDescendent(this, v7);
      DirectUI::Element::SetContentString(Descendent, *(const unsigned __int16 **)rguid2[1].Data4);
    }
  }
  if ( *(_QWORD *)&rguid2[2].Data1 )
  {
    v9 = StrToID(L"ActionButton");
    v10 = DirectUI::Element::FindDescendent(this, v9);
    DirectUI::Element::SetAccDesc(v10, *(const unsigned __int16 **)&rguid2[2].Data1);
    DirectUI::Element::SetAccDesc(this, *(const unsigned __int16 **)&rguid2[2].Data1);
  }
  if ( !*((_DWORD *)this + 58) )
  {
    v11 = StrToID(L"MenuButtonGlyph");
    v12 = DirectUI::Element::FindDescendent(this, v11);
    v13 = v12;
    if ( v12 )
    {
      if ( (rguid2[1].Data1 & 1) != 0 || SLOBYTE(rguid2[1].Data1) < 0 )
        v5 = 1;
      *((_DWORD *)this + 59) = v5;
      DirectUI::Element::SetVisible(v12, v5);
      DirectUI::Element::SetLayoutPos(v13, *((_DWORD *)this + 59) == 0 ? 0xFFFFFFFD : 0);
    }
  }
}
