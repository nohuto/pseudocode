/*
 * XREFs of ??_GCPublishedItemsFolderViewCB@@UEAAPEAXI@Z @ 0x1804312FC
 * Callers:
 *     ??_ECSharePointViewFVCB@@WCI@EAAPEAXI@Z @ 0x180174D60 (--_ECSharePointViewFVCB@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CBaseShellFolderViewCB@@MEAA@XZ @ 0x1801B3F34 (--1CBaseShellFolderViewCB@@MEAA@XZ.c)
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
