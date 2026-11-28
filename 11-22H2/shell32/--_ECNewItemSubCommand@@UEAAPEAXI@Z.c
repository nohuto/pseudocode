/*
 * XREFs of ??_ECNewItemSubCommand@@UEAAPEAXI@Z @ 0x1801D80E0
 * Callers:
 *     ?Release@CNewItemSubCommand@@UEAAKXZ @ 0x1801D8AB0 (-Release@CNewItemSubCommand@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CNewItemSubCommand@@UEAA@XZ @ 0x1801D808E (--1CNewItemSubCommand@@UEAA@XZ.c)
 */

CNewItemSubCommand *__fastcall CNewItemSubCommand::`vector deleting destructor'(CNewItemSubCommand *this, char a2)
{
  CNewItemSubCommand::~CNewItemSubCommand(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
