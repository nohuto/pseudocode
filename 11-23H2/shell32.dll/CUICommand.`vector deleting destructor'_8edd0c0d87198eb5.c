/*
 * XREFs of ??_ECUICommand@@MEAAPEAXI@Z
 * Callers:
 *     ??_ECUICommand@@OCA@EAAPEAXI@Z
 * Callees:
 *     ??1CUICommand@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CUICommand *__fastcall CUICommand::`vector deleting destructor'(CUICommand *this, char a2)
{
  CUICommand::~CUICommand(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
