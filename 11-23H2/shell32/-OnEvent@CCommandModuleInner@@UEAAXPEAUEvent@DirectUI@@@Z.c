/*
 * XREFs of ?OnEvent@CCommandModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1804508C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_CanShowPane@CCommandModuleInner@@AEAAHPEBGAEBU_GUID@@U2@@Z @ 0x180017478 (-_CanShowPane@CCommandModuleInner@@AEAAHPEBGAEBU_GUID@@U2@@Z.c)
 *     ?_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z @ 0x18001914C (-_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x1801B7B08 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?ShowHelp@@YAXPEAUIUnknown@@@Z @ 0x180451530 (-ShowHelp@@YAXPEAUIUnknown@@@Z.c)
 *     ?_ShowOverflowMenu@CCommandModuleInner@@AEAAJPEAVElement@DirectUI@@@Z @ 0x180452A54 (-_ShowOverflowMenu@CCommandModuleInner@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_TogglePane@CCommandModuleInner@@AEAAXPEBG@Z @ 0x180452C44 (-_TogglePane@CCommandModuleInner@@AEAAXPEBG@Z.c)
 */

void __fastcall CCommandModuleInner::OnEvent(struct IUnknown **this, struct DirectUI::Event *a2)
{
  unsigned __int16 ID; // bx
  unsigned __int16 v5; // bx
  const unsigned __int16 *v6; // rdx
  unsigned __int16 v7; // bx
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  struct _GUID v10; // [rsp+20h] [rbp-18h] BYREF
  __int64 (__fastcall *v11)(char *); // [rsp+48h] [rbp+10h] BYREF

  if ( *((_DWORD *)a2 + 5) == 2 )
  {
    v11 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click;
    if ( !operator==((_QWORD *)a2 + 1, &v11) || !DirectUI::Element::GetID(*(DirectUI::Element **)a2) )
      goto LABEL_19;
    ID = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
    if ( ID == (unsigned __int16)StrToID(L"HelpButton") )
    {
      ShowHelp(this[27]);
LABEL_15:
      *((_BYTE *)a2 + 16) = 1;
      goto LABEL_19;
    }
    v5 = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
    if ( v5 != (unsigned __int16)StrToID(L"PreviewButton") )
    {
      v7 = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
      if ( v7 != (unsigned __int16)StrToID(L"OverflowButton") )
        goto LABEL_19;
      v8 = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
      Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v8);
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
        goto LABEL_15;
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
        goto LABEL_15;
      v6 = L"PreviewPaneSizer_Visible";
    }
    CCommandModuleInner::_TogglePane((CCommandModuleInner *)this, v6);
    goto LABEL_15;
  }
  if ( *((_DWORD *)a2 + 5) == 4 )
  {
    v11 = (__int64 (__fastcall *)(char *))DirectUI::HWNDElement::WindowDpiChanged;
    if ( operator==((_QWORD *)a2 + 1, &v11) )
    {
      CCommandModuleInner::_DeferRefreshButtons((CCommandModuleInner *)this, (const struct _GUID *)1);
      *((_BYTE *)a2 + 16) = 0;
    }
  }
LABEL_19:
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::Element::OnEvent((DirectUI::Element *)this, a2);
}
