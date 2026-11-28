/*
 * XREFs of ??_ECTextPropertyControl@@EEAAPEAXI@Z @ 0x1803E32B0
 * Callers:
 *     ??_ECTextPropertyControl@@GBA@EAAPEAXI@Z @ 0x1801724C0 (--_ECTextPropertyControl@@GBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CTextPropertyControl@@EEAA@XZ @ 0x1803E2F4C (--1CTextPropertyControl@@EEAA@XZ.c)
 */

CTextPropertyControl *__fastcall CTextPropertyControl::`vector deleting destructor'(
        CTextPropertyControl *this,
        char a2)
{
  CTextPropertyControl::~CTextPropertyControl(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
