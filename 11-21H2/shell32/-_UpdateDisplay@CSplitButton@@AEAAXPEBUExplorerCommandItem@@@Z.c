/*
 * XREFs of ?_UpdateDisplay@CSplitButton@@AEAAXPEBUExplorerCommandItem@@@Z @ 0x1803D32C0
 * Callers:
 *     ?SetItem@CSplitButton@@QEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAUIServiceProvider@@@Z @ 0x1803D12D0 (-SetItem@CSplitButton@@QEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAUI.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?IsRightSideCommand@@YAHAEBU_GUID@@@Z @ 0x1803D06D0 (-IsRightSideCommand@@YAHAEBU_GUID@@@Z.c)
 *     ?UpdateIcon@CSplitButton@@AEAAXH@Z @ 0x1803D1568 (-UpdateIcon@CSplitButton@@AEAAXH@Z.c)
 */

void __fastcall CSplitButton::_UpdateDisplay(CSplitButton *this, struct _GUID *a2)
{
  unsigned int v4; // r11d
  BOOL v5; // edi
  __int64 v6; // rax
  const unsigned __int16 *v7; // rdx
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v10; // ax
  DirectUI::Element *v11; // rax
  unsigned __int16 v12; // ax
  DirectUI::Element *v13; // rax
  DirectUI::Element *v14; // rbp
  unsigned __int16 v15[40]; // [rsp+20h] [rbp-78h] BYREF

  DirectUI::Element::SetEnabled(this, (a2[1].Data2 & 1) == 0);
  v5 = 0;
  if ( (unsigned int)IsRightSideCommand(a2) )
    goto LABEL_5;
  v6 = *(_QWORD *)&a2->Data1 - UICID_DefaultVerb;
  if ( *(_QWORD *)&a2->Data1 == (_QWORD)UICID_DefaultVerb )
    v6 = *(_QWORD *)a2->Data4 - *((_QWORD *)&UICID_DefaultVerb + 1);
  if ( !v6 )
LABEL_5:
    v4 = *(_DWORD *)a2[2].Data4;
  CSplitButton::UpdateIcon(this, v4);
  if ( (int)SHStringFromGUIDW(a2, v15, 39LL) >= 0 )
    DirectUI::Element::SetID(this, v15);
  v7 = *(const unsigned __int16 **)a2[1].Data4;
  if ( v7 )
  {
    DirectUI::Element::SetAccName(this, v7);
    if ( (a2[1].Data1 & 4) == 0 )
    {
      v8 = StrToID(L"ActionButtonLabel");
      Descendent = DirectUI::Element::FindDescendent(this, v8);
      DirectUI::Element::SetContentString(Descendent, *(const unsigned __int16 **)a2[1].Data4);
    }
  }
  if ( *(_QWORD *)&a2[2].Data1 )
  {
    v10 = StrToID(L"ActionButton");
    v11 = DirectUI::Element::FindDescendent(this, v10);
    DirectUI::Element::SetAccDesc(v11, *(const unsigned __int16 **)&a2[2].Data1);
    DirectUI::Element::SetAccDesc(this, *(const unsigned __int16 **)&a2[2].Data1);
  }
  if ( !*((_DWORD *)this + 58) )
  {
    v12 = StrToID(L"MenuButtonGlyph");
    v13 = DirectUI::Element::FindDescendent(this, v12);
    v14 = v13;
    if ( v13 )
    {
      if ( (a2[1].Data1 & 1) != 0 || SLOBYTE(a2[1].Data1) < 0 )
        v5 = 1;
      *((_DWORD *)this + 59) = v5;
      DirectUI::Element::SetVisible(v13, v5);
      DirectUI::Element::SetLayoutPos(v14, *((_DWORD *)this + 59) == 0 ? 0xFFFFFFFD : 0);
    }
  }
}
