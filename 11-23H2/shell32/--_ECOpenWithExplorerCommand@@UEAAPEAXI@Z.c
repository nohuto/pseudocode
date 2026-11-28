/*
 * XREFs of ??_ECOpenWithExplorerCommand@@UEAAPEAXI@Z @ 0x180309220
 * Callers:
 *     <none>
 * Callees:
 *     ??1CNewItemCommand@@UEAA@XZ @ 0x18005FECC (--1CNewItemCommand@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

COpenWithExplorerCommand *__fastcall COpenWithExplorerCommand::`vector deleting destructor'(
        COpenWithExplorerCommand *this,
        char a2)
{
  CNewItemCommand::~CNewItemCommand(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
