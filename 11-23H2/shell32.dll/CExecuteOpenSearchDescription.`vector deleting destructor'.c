/*
 * XREFs of ??_ECExecuteOpenSearchDescription@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CExecuteCommandBase@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CExecuteOpenSearchDescription *__fastcall CExecuteOpenSearchDescription::`vector deleting destructor'(
        CExecuteOpenSearchDescription *this,
        char a2)
{
  CExecuteCommandBase::~CExecuteCommandBase(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
