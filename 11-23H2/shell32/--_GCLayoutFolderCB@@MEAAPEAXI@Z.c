/*
 * XREFs of ??_GCLayoutFolderCB@@MEAAPEAXI@Z @ 0x1803EC77C
 * Callers:
 *     ??_ECLayoutFolderCB@@OCI@EAAPEAXI@Z @ 0x180172D60 (--_ECLayoutFolderCB@@OCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CLayoutFolderCB@@MEAA@XZ @ 0x1803EC670 (--1CLayoutFolderCB@@MEAA@XZ.c)
 */

CLayoutFolderCB *__fastcall CLayoutFolderCB::`scalar deleting destructor'(CLayoutFolderCB *this, char a2)
{
  CLayoutFolderCB::~CLayoutFolderCB(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
