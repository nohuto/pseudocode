/*
 * XREFs of ??_GCPublishedItemsFolderViewCB@@UEAAPEAXI@Z @ 0x1803B061C
 * Callers:
 *     ??_ECSharePointViewFVCB@@WCA@EAAPEAXI@Z @ 0x18013F4E0 (--_ECSharePointViewFVCB@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CBaseShellFolderViewCB@@MEAA@XZ @ 0x180169AD4 (--1CBaseShellFolderViewCB@@MEAA@XZ.c)
 */

CPublishedItemsFolderViewCB *__fastcall CPublishedItemsFolderViewCB::`scalar deleting destructor'(
        CPublishedItemsFolderViewCB *this,
        char a2)
{
  CBaseShellFolderViewCB::~CBaseShellFolderViewCB(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
