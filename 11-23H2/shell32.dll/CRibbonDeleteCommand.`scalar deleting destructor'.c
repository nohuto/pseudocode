/*
 * XREFs of ??_GCRibbonDeleteCommand@@UEAAPEAXI@Z
 * Callers:
 *     ?Release@CRibbonDeleteCommand@@UEAAKXZ
 * Callees:
 *     ??1CRibbonDeleteCommand@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CRibbonDeleteCommand *__fastcall CRibbonDeleteCommand::`scalar deleting destructor'(
        CRibbonDeleteCommand *this,
        char a2)
{
  CRibbonDeleteCommand::~CRibbonDeleteCommand(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
