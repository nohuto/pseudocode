/*
 * XREFs of ??_ECToggleRecyclePromptCommand@@UEAAPEAXI@Z @ 0x18005FE90
 * Callers:
 *     ?Release@CNewItemCommand@@UEAAKXZ @ 0x18005FE50 (-Release@CNewItemCommand@@UEAAKXZ.c)
 *     ?Release@CCopyMoveToChooseFolder@@UEAAKXZ @ 0x18030EBF0 (-Release@CCopyMoveToChooseFolder@@UEAAKXZ.c)
 * Callees:
 *     ??1CNewItemCommand@@UEAA@XZ @ 0x18005FECC (--1CNewItemCommand@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

CToggleRecyclePromptCommand *__fastcall CToggleRecyclePromptCommand::`vector deleting destructor'(
        CToggleRecyclePromptCommand *this,
        char a2)
{
  CNewItemCommand::~CNewItemCommand(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x20uLL);
  return this;
}
