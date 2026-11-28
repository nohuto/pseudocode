/*
 * XREFs of ?_EnableAppletModeLinks@CControlPanelNavModuleInner@@AEAAJ_N@Z @ 0x180416378
 * Callers:
 *     ?_ShowElementsForMode@CControlPanelNavModuleInner@@AEAAJXZ @ 0x180416AF8 (-_ShowElementsForMode@CControlPanelNavModuleInner@@AEAAJXZ.c)
 *     ?_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AEAAXPEAVCControlPanelNavLinks@@@Z @ 0x180416FE0 (-_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AEAAXPEAVCControlPanelNavLinks@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CControlPanelNavModuleInner::_EnableAppletModeLinks(CControlPanelNavModuleInner *this, char a2)
{
  int v4; // edi
  unsigned __int16 v5; // ax
  DirectUI::Element *v6; // rcx
  DirectUI::Element **v7; // rsi
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v10; // r14
  unsigned __int16 v11; // ax

  v4 = -2147467259;
  if ( !*((_QWORD *)this + 40) )
  {
    v5 = StrToID(L"AppletTaskLinks");
    *((_QWORD *)this + 40) = DirectUI::Element::FindDescendent(this, v5);
  }
  v6 = (DirectUI::Element *)*((_QWORD *)this + 40);
  if ( v6 )
  {
    if ( a2 || *((_DWORD *)this + 67) == 2 && *((_DWORD *)this + 66) == 1 )
    {
      v4 = DirectUI::Element::SetLayoutPos(v6, 1);
      DirectUI::Element::SetAlpha(*((DirectUI::Element **)this + 40), 255);
    }
    else
    {
      v4 = DirectUI::Element::SetLayoutPos(v6, -3);
    }
  }
  v7 = (DirectUI::Element **)((char *)this + 336);
  if ( !*((_QWORD *)this + 41) || !*v7 )
  {
    v8 = StrToID(L"AppletSeeAlsoSection");
    Descendent = DirectUI::Element::FindDescendent(this, v8);
    *((_QWORD *)this + 41) = Descendent;
    v10 = Descendent;
    if ( Descendent )
    {
      v11 = StrToID(L"AppletSeeAlsoLinks");
      *v7 = DirectUI::Element::FindDescendent(v10, v11);
    }
  }
  if ( v4 >= 0 && *((_QWORD *)this + 41) )
  {
    if ( a2 && DirectUI::Element::HasChildren(*v7) || *((_DWORD *)this + 67) == 2 && *((_DWORD *)this + 66) == 1 )
    {
      v4 = DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 41), 3);
      DirectUI::Element::SetAlpha(*((DirectUI::Element **)this + 41), 255);
    }
    else
    {
      return (unsigned int)DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 41), -3);
    }
  }
  return (unsigned int)v4;
}
