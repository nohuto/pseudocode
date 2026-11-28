/*
 * XREFs of ??_ECBaseShellFolderViewCB@@MEAAPEAXI@Z @ 0x1803104D0
 * Callers:
 *     ??_ECBaseShellFolderViewCB@@OCA@EAAPEAXI@Z @ 0x18013BF80 (--_ECBaseShellFolderViewCB@@OCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CBaseShellFolderViewCB@@MEAA@XZ @ 0x180169AD4 (--1CBaseShellFolderViewCB@@MEAA@XZ.c)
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
