/*
 * XREFs of ??_GCResultsMenuWrap@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CResultsMenuWrap@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CResultsMenuWrap *__fastcall CResultsMenuWrap::`scalar deleting destructor'(CResultsMenuWrap *this, char a2)
{
  CResultsMenuWrap::~CResultsMenuWrap(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
