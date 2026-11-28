/*
 * XREFs of ??_GCPublishedItemsFolderViewCB@@UEAAPEAXI@Z @ 0x180431B1C
 * Callers:
 *     ??_ECSharePointViewFVCB@@WCI@EAAPEAXI@Z @ 0x180174810 (--_ECSharePointViewFVCB@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CBaseShellFolderViewCB@@MEAA@XZ @ 0x1801B3AC4 (--1CBaseShellFolderViewCB@@MEAA@XZ.c)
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
