/*
 * XREFs of ??_ECDUIViewFrame@@EEAAPEAXI@Z
 * Callers:
 *     ?Release@CDUIViewFrame@@UEAAKXZ
 * Callees:
 *     ??1CDUIViewFrame@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CDUIViewFrame *__fastcall CDUIViewFrame::`vector deleting destructor'(CDUIViewFrame *this, char a2)
{
  CDUIViewFrame::~CDUIViewFrame(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
