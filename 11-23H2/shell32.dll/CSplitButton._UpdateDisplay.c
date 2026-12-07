/*
 * XREFs of ?_UpdateDisplay@CSplitButton@@AEAAXPEBUExplorerCommandItem@@@Z
 * Callers:
 *     ?SetItem@CSplitButton@@QEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAUIServiceProvider@@@Z
 * Callees:
 *     ?IsRightSideCommand@@YAHAEBU_GUID@@@Z
 *     ?UpdateIcon@CSplitButton@@AEAAXH@Z
 *     __security_check_cookie
 *     IsEqualGUID
 */

void __fastcall CSplitButton::_UpdateDisplay(CSplitButton *this, struct _GUID *a2)
{
  struct _GUID *v2; // rbx
  unsigned int v4; // ebp
  int v5; // edi
  __int64 v6; // rdx
  unsigned __int16 v7; // ax
  __int64 Descendent; // rax
  unsigned __int16 v9; // ax
  __int64 v10; // rax
  unsigned __int16 v11; // ax
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rbp
  _BYTE v15[80]; // [rsp+20h] [rbp-78h] BYREF

  v2 = a2;
  LOBYTE(a2) = (a2[1].Data2 & 1) == 0;
  DirectUI::Element::SetEnabled((__int64)this, (__int64)a2);
  v4 = -1;
  v5 = 0;
  if ( (unsigned int)IsRightSideCommand(v2) || IsEqualGUID(v2, &UICID_DefaultVerb) )
  {
    v4 = *(_DWORD *)v2[2].Data4;
  }
  CSplitButton::UpdateIcon(this, v4);
  if ( (int)SHStringFromGUIDW((__int64)v2, (__int64)v15, 39LL) >= 0 )
  {
    DirectUI::Element::SetID((__int64)this, (__int64)v15);
  }
  v6 = *(_QWORD *)v2[1].Data4;
  if ( v6 )
  {
    DirectUI::Element::SetAccName((__int64)this, v6);
    if ( (v2[1].Data1 & 4) == 0 )
    {
      v7 = StrToID((__int64)L"ActionButtonLabel");
      Descendent = DirectUI::Element::FindDescendent((__int64)this, v7);
      DirectUI::Element::SetContentString(Descendent, *(_QWORD *)v2[1].Data4);
    }
  }
  if ( *(_QWORD *)&v2[2].Data1 )
  {
    v9 = StrToID((__int64)L"ActionButton");
    v10 = DirectUI::Element::FindDescendent((__int64)this, v9);
    DirectUI::Element::SetAccDesc(v10, *(_QWORD *)&v2[2].Data1);
    DirectUI::Element::SetAccDesc((__int64)this, *(_QWORD *)&v2[2].Data1);
  }
  if ( !*((_DWORD *)this + 58) )
  {
    v11 = StrToID((__int64)L"MenuButtonGlyph");
    v12 = DirectUI::Element::FindDescendent((__int64)this, v11);
    v14 = v12;
    if ( v12 )
    {
      if ( (v2[1].Data1 & 1) != 0 || SLOBYTE(v2[1].Data1) < 0 )
      {
        v5 = 1;
      }
      LOBYTE(v13) = v5;
      *((_DWORD *)this + 59) = v5;
      DirectUI::Element::SetVisible(v12, v13);
      DirectUI::Element::SetLayoutPos(v14, *((_DWORD *)this + 59) == 0 ? 0xFFFFFFFD : 0);
    }
  }
}
