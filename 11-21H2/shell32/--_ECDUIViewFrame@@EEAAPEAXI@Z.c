/*
 * XREFs of ??_ECDUIViewFrame@@EEAAPEAXI@Z @ 0x18001CE80
 * Callers:
 *     ?Release@CDUIViewFrame@@UEAAKXZ @ 0x180078E10 (-Release@CDUIViewFrame@@UEAAKXZ.c)
 * Callees:
 *     ??1CDUIViewFrame@@EEAA@XZ @ 0x18001CEBC (--1CDUIViewFrame@@EEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

CDUIViewFrame *__fastcall CDUIViewFrame::`vector deleting destructor'(CDUIViewFrame *this, char a2)
{
  CDUIViewFrame::~CDUIViewFrame(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x170uLL);
  return this;
}
