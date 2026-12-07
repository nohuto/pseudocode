/*
 * XREFs of ??_ECHyperlinkPropertyControl@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECHyperlinkPropertyControl@@GBA@EAAPEAXI@Z
 * Callees:
 *     ??1CHyperlinkPropertyControl@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CHyperlinkPropertyControl *__fastcall CHyperlinkPropertyControl::`vector deleting destructor'(
        CHyperlinkPropertyControl *this,
        char a2)
{
  CHyperlinkPropertyControl::~CHyperlinkPropertyControl(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
