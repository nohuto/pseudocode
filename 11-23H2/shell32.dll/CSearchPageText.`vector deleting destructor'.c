/*
 * XREFs of ??_ECSearchPageText@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSearchPageText@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CSearchPageText *__fastcall CSearchPageText::`vector deleting destructor'(CSearchPageText *this, char a2)
{
  CSearchPageText::~CSearchPageText(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
