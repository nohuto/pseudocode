/*
 * XREFs of ??_ECOpenWithExplorerCommand@@UEAAPEAXI@Z @ 0x1802B2180
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CNewItemCommand@@UEAA@XZ @ 0x1802A6AFC (--1CNewItemCommand@@UEAA@XZ.c)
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
