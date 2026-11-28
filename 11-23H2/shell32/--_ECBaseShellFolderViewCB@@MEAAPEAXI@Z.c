/*
 * XREFs of ??_ECBaseShellFolderViewCB@@MEAAPEAXI@Z @ 0x180386154
 * Callers:
 *     ??_ECBaseShellFolderViewCB@@OCI@EAAPEAXI@Z @ 0x180171700 (--_ECBaseShellFolderViewCB@@OCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CBaseShellFolderViewCB@@MEAA@XZ @ 0x1801B3F34 (--1CBaseShellFolderViewCB@@MEAA@XZ.c)
 */

CBaseShellFolderViewCB *__fastcall CBaseShellFolderViewCB::`vector deleting destructor'(
        CBaseShellFolderViewCB *this,
        char a2)
{
  CBaseShellFolderViewCB::~CBaseShellFolderViewCB(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
