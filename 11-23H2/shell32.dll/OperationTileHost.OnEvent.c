/*
 * XREFs of ?OnEvent@OperationTileHost@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z
 *     ?_BroadcastThemeChange@OperationTileHost@@AEAAXXZ
 *     ?ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z
 *     ?ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ
 *     __security_check_cookie
 */

void __fastcall OperationTileHost::OnEvent(OperationTileHost *this, struct DirectUI::Event *a2)
{
  enum DEVICE_SCALE_FACTOR v4; // edx
  struct DirectUI::Element *v5; // rsi
  unsigned __int16 v6; // ax
  __int64 Descendent; // r15
  __int64 KeyFocusedElement; // rax
  __int64 v9; // r14
  __int16 ID; // bp
  CopyTileAnimationUtils *v11; // rcx
  struct DirectUI::Element *v12; // r8
  __int64 v13; // rcx
  unsigned __int16 v14; // ax
  __int64 v15; // rax
  __int64 v16; // r8
  struct DirectUI::DUIXmlParser *v17; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v18[8]; // [rsp+28h] [rbp-60h] BYREF
  __int64 v19; // [rsp+30h] [rbp-58h]
  int v20; // [rsp+48h] [rbp-40h]
  char v21; // [rsp+4Ch] [rbp-3Ch]

  if ( *((_DWORD *)a2 + 5)
    || (v17 = (struct DirectUI::DUIXmlParser *)DirectUI::HWNDElement::ThemeChange,
        !operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v17)) )
  {
    if ( *((_DWORD *)a2 + 5) > 1u )
    {
      goto LABEL_23;
    }
    v17 = (struct DirectUI::DUIXmlParser *)DirectUI::Element::KeyboardNavigate;
    if ( !operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v17) )
    {
      goto LABEL_23;
    }
    v5 = 0LL;
    if ( ((*((_DWORD *)a2 + 8) - 9) & 0xFFFFFFFD) != 0 )
    {
      goto LABEL_23;
    }
    v6 = StrToID((__int64)L"eltDisplayModeBtn");
    Descendent = DirectUI::Element::FindDescendent((__int64)this, v6);
    KeyFocusedElement = DirectUI::HWNDElement::GetKeyFocusedElement();
    v9 = KeyFocusedElement;
    if ( !KeyFocusedElement
      || (ID = DirectUI::Element::GetID(KeyFocusedElement),
          ID == (unsigned __int16)StrToID((__int64)L"eltDisplayModeBtn"))
      || ID == (unsigned __int16)StrToID((__int64)L"eltDisplayModeBtnFocusHolder") )
    {
      v13 = *((_QWORD *)this + 33);
      if ( v13 )
      {
        if ( (unsigned int)DirectUI::Element::GetLayoutPos(v13) != -3 )
        {
          v5 = (struct DirectUI::Element *)*((_QWORD *)this + 33);
          if ( v5 )
          {
            goto LABEL_20;
          }
        }
      }
      v19 = *(_QWORD *)DirectUI::Element::KeyboardNavigate((__int64)&v17);
      v20 = 3;
      v21 = 1;
      v14 = StrToID((__int64)L"eltTileArea");
      v15 = DirectUI::Element::FindDescendent((__int64)this, v14);
      LOBYTE(v16) = 1;
      DirectUI::Element::FireEvent(v15, (__int64)v18, v16, 0LL);
    }
    else if ( (unsigned __int8)DirectUI::Element::GetEnabled(Descendent) )
    {
      v5 = (struct DirectUI::Element *)Descendent;
      CSafeElementPtr<DirectUI::Element>::Unassign((__int64)this + 256);
      CSafeElementPtr<DirectUI::Element>::Unassign((__int64)this + 256);
      *((_QWORD *)this + 33) = v9;
      if ( (int)DirectUI::Element::AddListener(v9, (__int64)this + 256) < 0 )
      {
        *((_QWORD *)this + 33) = 0LL;
      }
LABEL_19:
      if ( !v5 )
      {
        goto LABEL_23;
      }
LABEL_20:
      if ( *((_BYTE *)a2 + 36) )
      {
        LOBYTE(v11) = 1;
        CopyTileAnimationUtils::ExecuteSetKeyFocus(v11, v5, v12);
      }
      goto LABEL_22;
    }
    *((_BYTE *)a2 + 16) = 1;
    goto LABEL_19;
  }
  if ( (int)CDUIResourceManager::ReloadParser((CDUIResourceManager *)g_resmgrOperationStatusMgrDUI, v4, &v17) >= 0 )
  {
    DirectUI::DUIXmlParser::UpdateSheets((__int64)v17, (__int64)this);
    OperationTileHost::_BroadcastThemeChange(this);
LABEL_22:
    *((_BYTE *)a2 + 16) = 1;
  }
LABEL_23:
  DirectUI::HWNDElement::OnEvent((__int64)this, (__int64)a2);
}
