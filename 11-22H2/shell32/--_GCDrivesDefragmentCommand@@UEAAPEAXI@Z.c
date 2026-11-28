/*
 * XREFs of ??_GCDrivesDefragmentCommand@@UEAAPEAXI@Z @ 0x1803941A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CExplorerCommandBase@@MEAA@XZ @ 0x1800102B0 (--1CExplorerCommandBase@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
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
