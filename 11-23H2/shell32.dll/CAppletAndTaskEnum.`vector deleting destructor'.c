/*
 * XREFs of ??_ECAppletAndTaskEnum@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAppletAndTaskEnum@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CAppletAndTaskEnum *__fastcall CAppletAndTaskEnum::`vector deleting destructor'(CAppletAndTaskEnum *this, char a2)
{
  CAppletAndTaskEnum::~CAppletAndTaskEnum(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
