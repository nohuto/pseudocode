/*
 * XREFs of ??_ECHyperlinkPropertyControl@@EEAAPEAXI@Z @ 0x1803E3A90
 * Callers:
 *     ??_ECHyperlinkPropertyControl@@GBA@EAAPEAXI@Z @ 0x180171F30 (--_ECHyperlinkPropertyControl@@GBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CHyperlinkPropertyControl@@EEAA@XZ @ 0x1803E366C (--1CHyperlinkPropertyControl@@EEAA@XZ.c)
 */

CHyperlinkPropertyControl *__fastcall CHyperlinkPropertyControl::`vector deleting destructor'(
        CHyperlinkPropertyControl *this,
        char a2)
{
  CHyperlinkPropertyControl::~CHyperlinkPropertyControl(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
