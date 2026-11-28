/*
 * XREFs of ??_GCDrivesDefragmentCommand@@UEAAPEAXI@Z @ 0x18031D410
 * Callers:
 *     <none>
 * Callees:
 *     ??1CExplorerCommandBase@@MEAA@XZ @ 0x18004A00C (--1CExplorerCommandBase@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

CDrivesDefragmentCommand *__fastcall CDrivesDefragmentCommand::`scalar deleting destructor'(
        CDrivesDefragmentCommand *this,
        char a2)
{
  CExplorerCommandBase::~CExplorerCommandBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
