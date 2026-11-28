/*
 * XREFs of ??_ECReadingPaneCallback@@UEAAPEAXI@Z @ 0x18005B494
 * Callers:
 *     ?Release@CReadingPaneCallback@@UEAAKXZ @ 0x18005B460 (-Release@CReadingPaneCallback@@UEAAKXZ.c)
 *     ??_ECReadingPaneCallback@@W7EAAPEAXI@Z @ 0x18017BCC0 (--_ECReadingPaneCallback@@W7EAAPEAXI@Z.c)
 * Callees:
 *     ??1CReadingPaneCallback@@UEAA@XZ @ 0x18005B830 (--1CReadingPaneCallback@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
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
