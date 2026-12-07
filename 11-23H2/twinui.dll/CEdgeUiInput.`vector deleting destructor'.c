/*
 * XREFs of ??_ECEdgeUiInput@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CEdgeUiInput@@EEAA@XZ
 */

CEdgeUiInput *__fastcall CEdgeUiInput::`vector deleting destructor'(CEdgeUiInput *this, char a2)
{
  CEdgeUiInput::~CEdgeUiInput(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
