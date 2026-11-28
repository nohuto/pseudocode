/*
 * XREFs of ?_PlayToSyncUIToState@DevicesUI@@AEAAX_N@Z @ 0x180436F44
 * Callers:
 *     ?_SyncUIToState@DevicesUI@@AEAAXXZ @ 0x180437EC8 (-_SyncUIToState@DevicesUI@@AEAAXXZ.c)
 * Callees:
 *     ?FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z @ 0x18037751C (-FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z.c)
 *     ?SetDescendentLayoutPos@@YAXPEAVElement@DirectUI@@PEBGH_N@Z @ 0x1804356BC (-SetDescendentLayoutPos@@YAXPEAVElement@DirectUI@@PEBGH_N@Z.c)
 *     ?_SetFocusOnBackButton@DevicesUI@@AEAAXXZ @ 0x180437CCC (-_SetFocusOnBackButton@DevicesUI@@AEAAXXZ.c)
 */

void __fastcall DevicesUI::_PlayToSyncUIToState(DevicesUI *this, char a2)
{
  struct DirectUI::Element *v4; // rcx

  if ( *(_BYTE *)(*((_QWORD *)this + 86) + 12LL) && !*((_BYTE *)this + 464) && !*((_BYTE *)this + 465) )
  {
    v4 = (struct DirectUI::Element *)*((_QWORD *)this + 62);
    if ( a2 )
    {
      FireContentTransition(v4, *((struct DirectUI::Element **)this + 63), 0LL);
    }
    else
    {
      DirectUI::Element::SetVisible(v4, 0);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 63), 1);
    }
    *((_BYTE *)this + 464) = 1;
  }
  if ( *(_BYTE *)(*((_QWORD *)this + 86) + 1LL) )
    SetDescendentLayoutPos(this, L"eAddDevicePad", 1, a2);
  else
    DevicesUI::_SetFocusOnBackButton(this);
}
