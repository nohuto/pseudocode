/*
 * XREFs of ??_ECSortOrderCommand@@UEAAPEAXI@Z @ 0x180069410
 * Callers:
 *     <none>
 * Callees:
 *     ??1CExplorerCommandBase@@MEAA@XZ @ 0x1800102B0 (--1CExplorerCommandBase@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

CSortOrderCommand *__fastcall CSortOrderCommand::`vector deleting destructor'(CSortOrderCommand *this, char a2)
{
  CExplorerCommandBase::~CExplorerCommandBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x58uLL);
  return this;
}
