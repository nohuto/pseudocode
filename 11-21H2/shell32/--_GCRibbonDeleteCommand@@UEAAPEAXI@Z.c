/*
 * XREFs of ??_GCRibbonDeleteCommand@@UEAAPEAXI@Z @ 0x1802B2310
 * Callers:
 *     ?Release@CRibbonDeleteCommand@@UEAAKXZ @ 0x180032410 (-Release@CRibbonDeleteCommand@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CRibbonDeleteCommand@@UEAA@XZ @ 0x1802A6C40 (--1CRibbonDeleteCommand@@UEAA@XZ.c)
 */

CRibbonDeleteCommand *__fastcall CRibbonDeleteCommand::`scalar deleting destructor'(
        CRibbonDeleteCommand *this,
        char a2)
{
  CRibbonDeleteCommand::~CRibbonDeleteCommand(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
