/*
 * XREFs of ??_GCLayoutFolderCB@@MEAAPEAXI@Z @ 0x180365B4C
 * Callers:
 *     ??_ECLayoutFolderCB@@OCA@EAAPEAXI@Z @ 0x18013D5A0 (--_ECLayoutFolderCB@@OCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CLayoutFolderCB@@MEAA@XZ @ 0x180365A18 (--1CLayoutFolderCB@@MEAA@XZ.c)
 */

CLayoutFolderCB *__fastcall CLayoutFolderCB::`scalar deleting destructor'(CLayoutFolderCB *this, char a2)
{
  CLayoutFolderCB::~CLayoutFolderCB(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
