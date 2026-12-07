/*
 * XREFs of ??_GCTopViewCommand@@EEAAPEAXI@Z
 * Callers:
 *     ?Release@CTopViewCommand@@UEAAKXZ
 * Callees:
 *     ??1CTopViewCommand@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CTopViewCommand *__fastcall CTopViewCommand::`scalar deleting destructor'(CTopViewCommand *this, char a2)
{
  CTopViewCommand::~CTopViewCommand(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
