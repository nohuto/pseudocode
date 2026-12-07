/*
 * XREFs of ?OnEvent@CCommandModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z
 *     ?_CanShowPane@CCommandModuleInner@@AEAAHPEBGAEBU_GUID@@U2@@Z
 *     ?_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z
 *     ?_ShowOverflowMenu@CCommandModuleInner@@AEAAJPEAVElement@DirectUI@@@Z
 *     ?_TogglePane@CCommandModuleInner@@AEAAXPEBG@Z
 *     ?ShowHelp@@YAXPEAUIUnknown@@@Z
 */

void __fastcall CCommandModuleInner::OnEvent(struct IUnknown **this, struct DirectUI::Event *a2)
{
  __int16 ID; // bx
  __int16 v5; // bx
  const unsigned __int16 *v6; // rdx
  __int16 v7; // bx
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  struct _GUID v10; // [rsp+20h] [rbp-18h] BYREF
  __int64 (__fastcall *v11)(__int64); // [rsp+48h] [rbp+10h] BYREF

  if ( *((_DWORD *)a2 + 5) == 2 )
  {
    v11 = DirectUI::Button::Click;
    if ( !operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v11)
      || !(unsigned __int16)DirectUI::Element::GetID(*(_QWORD *)a2) )
    {
      goto LABEL_19;
    }
    ID = DirectUI::Element::GetID(*(_QWORD *)a2);
    if ( ID == (unsigned __int16)StrToID((__int64)L"HelpButton") )
    {
      ShowHelp(this[27]);
LABEL_15:
      *((_BYTE *)a2 + 16) = 1;
      goto LABEL_19;
    }
    v5 = DirectUI::Element::GetID(*(_QWORD *)a2);
    if ( v5 != (unsigned __int16)StrToID((__int64)L"PreviewButton") )
    {
      v7 = DirectUI::Element::GetID(*(_QWORD *)a2);
      if ( v7 != (unsigned __int16)StrToID((__int64)L"OverflowButton") )
      {
        goto LABEL_19;
      }
      v8 = DirectUI::Element::GetID(*(_QWORD *)a2);
      Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this, v8);
      CCommandModuleInner::_ShowOverflowMenu((CCommandModuleInner *)this, Descendent);
      goto LABEL_15;
    }
    if ( GetKeyState(16) >= 0 )
    {
      v10 = EP_PreviewPane;
      if ( !(unsigned int)CCommandModuleInner::_CanShowPane(
                            (CCommandModuleInner *)this,
                            L"ReadingPaneSizer_Visible",
                            (struct _GUID *)&POLID_NoReadingPane,
                            &v10) )
      {
        goto LABEL_15;
      }
      v6 = L"ReadingPaneSizer_Visible";
    }
    else
    {
      v10 = EP_DetailsPane;
      if ( !(unsigned int)CCommandModuleInner::_CanShowPane(
                            (CCommandModuleInner *)this,
                            L"PreviewPaneSizer_Visible",
                            (struct _GUID *)&POLID_NoPreviewPane,
                            &v10) )
      {
        goto LABEL_15;
      }
      v6 = L"PreviewPaneSizer_Visible";
    }
    CCommandModuleInner::_TogglePane((CCommandModuleInner *)this, v6);
    goto LABEL_15;
  }
  if ( *((_DWORD *)a2 + 5) == 4 )
  {
    v11 = (__int64 (__fastcall *)(__int64))DirectUI::HWNDElement::WindowDpiChanged;
    if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v11) )
    {
      CCommandModuleInner::_DeferRefreshButtons((CCommandModuleInner *)this, (const struct _GUID *)1);
      *((_BYTE *)a2 + 16) = 0;
    }
  }
LABEL_19:
  if ( !*((_BYTE *)a2 + 16) )
  {
    DirectUI::Element::OnEvent((__int64)this, (__int64)a2);
  }
}
