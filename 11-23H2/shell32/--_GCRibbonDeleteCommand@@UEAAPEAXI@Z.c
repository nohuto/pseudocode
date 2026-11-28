/*
 * XREFs of ??_GCRibbonDeleteCommand@@UEAAPEAXI@Z @ 0x180060DC0
 * Callers:
 *     ?Release@CRibbonDeleteCommand@@UEAAKXZ @ 0x180060D80 (-Release@CRibbonDeleteCommand@@UEAAKXZ.c)
 * Callees:
 *     ??1CRibbonDeleteCommand@@UEAA@XZ @ 0x180060DFC (--1CRibbonDeleteCommand@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

CRibbonDeleteCommand *__fastcall CRibbonDeleteCommand::`scalar deleting destructor'(
        CRibbonDeleteCommand *this,
        char a2)
{
  CRibbonDeleteCommand::~CRibbonDeleteCommand(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x30uLL);
  return this;
}
