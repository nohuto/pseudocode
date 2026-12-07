/*
 * XREFs of ??_GCTopViewSubCommand@@EEAAPEAXI@Z
 * Callers:
 *     ?Release@CTopViewSubCommand@@UEAAKXZ
 * Callees:
 *     ??1CTopViewSubCommand@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CTopViewSubCommand *__fastcall CTopViewSubCommand::`scalar deleting destructor'(CTopViewSubCommand *this, char a2)
{
  CTopViewSubCommand::~CTopViewSubCommand(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
