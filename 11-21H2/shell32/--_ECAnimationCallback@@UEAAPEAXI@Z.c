/*
 * XREFs of ??_ECAnimationCallback@@UEAAPEAXI@Z @ 0x180394F40
 * Callers:
 *     ?Release@CAnimationCallback@@UEAAKXZ @ 0x180395B10 (-Release@CAnimationCallback@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??$SafeRelease@VElement@DirectUI@@@@YAXPEAPEAVElement@DirectUI@@@Z @ 0x180394D28 (--$SafeRelease@VElement@DirectUI@@@@YAXPEAPEAVElement@DirectUI@@@Z.c)
 */

CAnimationCallback *__fastcall CAnimationCallback::`vector deleting destructor'(CAnimationCallback *this, char a2)
{
  *(_QWORD *)this = &CAnimationCallback::`vftable'{for `IAnimationCallback'};
  *((_QWORD *)this + 1) = &CAnimationCallback::`vftable'{for `DirectUI::IElementListener'};
  SafeRelease<DirectUI::Element>((DirectUI::Element **)this + 2);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
