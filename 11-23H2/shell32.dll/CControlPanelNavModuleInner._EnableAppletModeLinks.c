/*
 * XREFs of ?_EnableAppletModeLinks@CControlPanelNavModuleInner@@AEAAJ_N@Z
 * Callers:
 *     ?_ShowElementsForMode@CControlPanelNavModuleInner@@AEAAJXZ
 *     ?_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AEAAXPEAVCControlPanelNavLinks@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CControlPanelNavModuleInner::_EnableAppletModeLinks(CControlPanelNavModuleInner *this, char a2)
{
  int v4; // edi
  unsigned __int16 v5; // ax
  __int64 v6; // rcx
  __int64 *v7; // rsi
  unsigned __int16 v8; // ax
  __int64 Descendent; // rax
  __int64 v10; // r14
  unsigned __int16 v11; // ax

  v4 = -2147467259;
  if ( !*((_QWORD *)this + 40) )
  {
    v5 = StrToID((__int64)L"AppletTaskLinks");
    *((_QWORD *)this + 40) = DirectUI::Element::FindDescendent((__int64)this, v5);
  }
  v6 = *((_QWORD *)this + 40);
  if ( v6 )
  {
    if ( a2 || *((_DWORD *)this + 67) == 2 && *((_DWORD *)this + 66) == 1 )
    {
      v4 = DirectUI::Element::SetLayoutPos(v6, 1LL);
      DirectUI::Element::SetAlpha(*((_QWORD *)this + 40), 255LL);
    }
    else
    {
      v4 = DirectUI::Element::SetLayoutPos(v6, 4294967293LL);
    }
  }
  v7 = (__int64 *)((char *)this + 336);
  if ( !*((_QWORD *)this + 41) || !*v7 )
  {
    v8 = StrToID((__int64)L"AppletSeeAlsoSection");
    Descendent = DirectUI::Element::FindDescendent((__int64)this, v8);
    *((_QWORD *)this + 41) = Descendent;
    v10 = Descendent;
    if ( Descendent )
    {
      v11 = StrToID((__int64)L"AppletSeeAlsoLinks");
      *v7 = DirectUI::Element::FindDescendent(v10, v11);
    }
  }
  if ( v4 >= 0 && *((_QWORD *)this + 41) )
  {
    if ( a2 && (unsigned __int8)DirectUI::Element::HasChildren(*v7)
      || *((_DWORD *)this + 67) == 2 && *((_DWORD *)this + 66) == 1 )
    {
      v4 = DirectUI::Element::SetLayoutPos(*((_QWORD *)this + 41), 3LL);
      DirectUI::Element::SetAlpha(*((_QWORD *)this + 41), 255LL);
    }
    else
    {
      return (unsigned int)DirectUI::Element::SetLayoutPos(*((_QWORD *)this + 41), 4294967293LL);
    }
  }
  return (unsigned int)v4;
}
