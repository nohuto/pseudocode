/*
 * XREFs of ?_GetListviewHostElement@CDUIViewFrame@@AEAAPEAVElement@DirectUI@@XZ @ 0x18002C448
 * Callers:
 *     ?SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z @ 0x18002A090 (-SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z.c)
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x18002B0D0 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 *     ?_UpdateInitialStates@CDUIViewFrame@@AEAAXXZ @ 0x18002BF0C (-_UpdateInitialStates@CDUIViewFrame@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

struct DirectUI::Element *__fastcall CDUIViewFrame::_GetListviewHostElement(CDUIViewFrame *this)
{
  DirectUI::Element **v1; // rdi
  DirectUI::Element *v2; // rbx
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rbx

  v1 = (DirectUI::Element **)((char *)this + 128);
  if ( FindAtomW(L"clientviewhost") )
  {
    v2 = *v1;
    v3 = StrToID(L"clientviewhost");
    Descendent = DirectUI::Element::FindDescendent(v2, v3);
    if ( Descendent )
      return Descendent;
  }
  else
  {
    Descendent = 0LL;
  }
  if ( !DirectUI::Element::HasChildren(*v1) )
    return *v1;
  return Descendent;
}
