/*
 * XREFs of ?OnEvent@OperationTileHost@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803F8E40
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x1801B7698 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x1801B8BEC (-Unassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 *     ?ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1801DB466 (-ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z.c)
 *     ?_BroadcastThemeChange@OperationTileHost@@AEAAXXZ @ 0x1803FC8CC (-_BroadcastThemeChange@OperationTileHost@@AEAAXXZ.c)
 *     ?ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z @ 0x180571B0C (-ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall OperationTileHost::OnEvent(DirectUI::Element **this, struct DirectUI::Event *a2)
{
  enum DEVICE_SCALE_FACTOR v4; // edx
  DirectUI::Element *v5; // rsi
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // r15
  DirectUI::Element *KeyFocusedElement; // rax
  DirectUI::Element *v9; // r14
  unsigned __int16 ID; // bp
  CopyTileAnimationUtils *v11; // rcx
  struct DirectUI::Element *v12; // r8
  DirectUI::Element *v13; // rcx
  unsigned __int16 v14; // ax
  DirectUI::Element *v15; // rax
  struct DirectUI::DUIXmlParser *v16; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v17[8]; // [rsp+28h] [rbp-60h] BYREF
  __int64 v18; // [rsp+30h] [rbp-58h]
  int v19; // [rsp+48h] [rbp-40h]
  char v20; // [rsp+4Ch] [rbp-3Ch]

  if ( *((_DWORD *)a2 + 5)
    || (v16 = (struct DirectUI::DUIXmlParser *)DirectUI::HWNDElement::ThemeChange,
        !operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v16)) )
  {
    if ( *((_DWORD *)a2 + 5) > 1u )
      goto LABEL_23;
    v16 = (struct DirectUI::DUIXmlParser *)DirectUI::Element::KeyboardNavigate;
    if ( !operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v16) )
      goto LABEL_23;
    v5 = 0LL;
    if ( ((*((_DWORD *)a2 + 8) - 9) & 0xFFFFFFFD) != 0 )
      goto LABEL_23;
    v6 = StrToID(L"eltDisplayModeBtn");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v6);
    KeyFocusedElement = (DirectUI::Element *)DirectUI::HWNDElement::GetKeyFocusedElement();
    v9 = KeyFocusedElement;
    if ( !KeyFocusedElement
      || (ID = DirectUI::Element::GetID(KeyFocusedElement), ID == (unsigned __int16)StrToID(L"eltDisplayModeBtn"))
      || ID == (unsigned __int16)StrToID(L"eltDisplayModeBtnFocusHolder") )
    {
      v13 = this[33];
      if ( v13 )
      {
        if ( DirectUI::Element::GetLayoutPos(v13) != -3 )
        {
          v5 = this[33];
          if ( v5 )
            goto LABEL_20;
        }
      }
      v18 = *(_QWORD *)DirectUI::Element::KeyboardNavigate(&v16);
      v19 = 3;
      v20 = 1;
      v14 = StrToID(L"eltTileArea");
      v15 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v14);
      DirectUI::Element::FireEvent(v15, (struct DirectUI::Event *)v17, 1, 0);
    }
    else if ( DirectUI::Element::GetEnabled(Descendent) )
    {
      v5 = Descendent;
      CSafeElementPtr<DirectUI::Element>::Unassign((__int64)(this + 32));
      CSafeElementPtr<DirectUI::Element>::Unassign((__int64)(this + 32));
      this[33] = v9;
      if ( (int)DirectUI::Element::AddListener(v9, (struct DirectUI::IElementListener *)(this + 32)) < 0 )
        this[33] = 0LL;
LABEL_19:
      if ( !v5 )
        goto LABEL_23;
LABEL_20:
      if ( *((_BYTE *)a2 + 36) )
      {
        LOBYTE(v11) = 1;
        CopyTileAnimationUtils::ExecuteSetKeyFocus(v11, (bool)v5, v12);
      }
      goto LABEL_22;
    }
    *((_BYTE *)a2 + 16) = 1;
    goto LABEL_19;
  }
  if ( (int)CDUIResourceManager::ReloadParser((CDUIResourceManager *)g_resmgrOperationStatusMgrDUI, v4, &v16) >= 0 )
  {
    DirectUI::DUIXmlParser::UpdateSheets(v16, (struct DirectUI::Element *)this);
    OperationTileHost::_BroadcastThemeChange((OperationTileHost *)this);
LABEL_22:
    *((_BYTE *)a2 + 16) = 1;
  }
LABEL_23:
  DirectUI::HWNDElement::OnEvent((DirectUI::HWNDElement *)this, a2);
}
