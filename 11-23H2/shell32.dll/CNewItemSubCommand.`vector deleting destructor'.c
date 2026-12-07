/*
 * XREFs of ??_ECNewItemSubCommand@@UEAAPEAXI@Z
 * Callers:
 *     ?Release@CNewItemSubCommand@@UEAAKXZ
 * Callees:
 *     ??1CNewItemSubCommand@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CNewItemSubCommand *__fastcall CNewItemSubCommand::`vector deleting destructor'(CNewItemSubCommand *this, char a2)
{
  CNewItemSubCommand::~CNewItemSubCommand(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
