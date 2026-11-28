/*
 * XREFs of ?_GetListviewHostElement@CDUIViewFrame@@AEAAPEAVElement@DirectUI@@XZ @ 0x1800E9348
 * Callers:
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x1800C0510 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 *     ?SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z @ 0x1800C0B90 (-SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z.c)
 *     ?_UpdateInitialStates@CDUIViewFrame@@AEAAXXZ @ 0x1800C1264 (-_UpdateInitialStates@CDUIViewFrame@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

struct DirectUI::Element *__fastcall CDUIViewFrame::_GetListviewHostElement(CDUIViewFrame *this)
{
  DirectUI::Element *v2; // rbx
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rbx

  if ( FindAtomW(L"clientviewhost") )
  {
    v2 = (DirectUI::Element *)*((_QWORD *)this + 15);
    v3 = StrToID(L"clientviewhost");
    Descendent = DirectUI::Element::FindDescendent(v2, v3);
    if ( Descendent )
      return Descendent;
  }
  else
  {
    Descendent = 0LL;
  }
  if ( !DirectUI::Element::HasChildren(*((DirectUI::Element **)this + 15)) )
    return (struct DirectUI::Element *)*((_QWORD *)this + 15);
  return Descendent;
}
