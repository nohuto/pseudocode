/*
 * XREFs of ??_ECToggleRecyclePromptCommand@@UEAAPEAXI@Z @ 0x1802B20C0
 * Callers:
 *     ?Release@CNewItemCommand@@UEAAKXZ @ 0x18002FA10 (-Release@CNewItemCommand@@UEAAKXZ.c)
 *     ?Release@CCopyMoveToChooseFolder@@UEAAKXZ @ 0x1802B6CF0 (-Release@CCopyMoveToChooseFolder@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CNewItemCommand@@UEAA@XZ @ 0x1802A6AFC (--1CNewItemCommand@@UEAA@XZ.c)
 */

CToggleRecyclePromptCommand *__fastcall CToggleRecyclePromptCommand::`vector deleting destructor'(
        CToggleRecyclePromptCommand *this,
        char a2)
{
  CNewItemCommand::~CNewItemCommand(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
