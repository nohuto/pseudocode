/*
 * XREFs of ?_GetSimulatedFocusElement@CheckboxElement@@AEAAPEAVElement@DirectUI@@XZ @ 0x180585550
 * Callers:
 *     ?OnInput@CheckboxElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x180584630 (-OnInput@CheckboxElement@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

struct DirectUI::Element *__fastcall CheckboxElement::_GetSimulatedFocusElement(CheckboxElement *this)
{
  __int64 v2; // rcx
  unsigned __int16 v3; // ax

  if ( !*((_QWORD *)this + 31) )
  {
    v2 = *((_QWORD *)this + 32);
    if ( v2 )
    {
      v3 = StrToID(v2);
      *((_QWORD *)this + 31) = DirectUI::Element::FindDescendent(this, v3);
    }
  }
  return (struct DirectUI::Element *)*((_QWORD *)this + 31);
}
