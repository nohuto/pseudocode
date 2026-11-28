/*
 * XREFs of ??_ECReadingPaneCallback@@UEAAPEAXI@Z @ 0x18005C4B4
 * Callers:
 *     ?Release@CReadingPaneCallback@@UEAAKXZ @ 0x18005C480 (-Release@CReadingPaneCallback@@UEAAKXZ.c)
 *     ??_ECReadingPaneCallback@@W7EAAPEAXI@Z @ 0x18017C210 (--_ECReadingPaneCallback@@W7EAAPEAXI@Z.c)
 * Callees:
 *     ??1CReadingPaneCallback@@UEAA@XZ @ 0x18005C850 (--1CReadingPaneCallback@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

CReadingPaneCallback *__fastcall CReadingPaneCallback::`vector deleting destructor'(
        CReadingPaneCallback *this,
        char a2)
{
  CReadingPaneCallback::~CReadingPaneCallback(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x40uLL);
  return this;
}
