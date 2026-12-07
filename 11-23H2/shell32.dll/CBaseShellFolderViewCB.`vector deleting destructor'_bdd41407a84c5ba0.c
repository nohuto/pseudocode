/*
 * XREFs of ??_ECBaseShellFolderViewCB@@MEAAPEAXI@Z
 * Callers:
 *     ??_ECBaseShellFolderViewCB@@OCI@EAAPEAXI@Z
 * Callees:
 *     ??1CBaseShellFolderViewCB@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CBaseShellFolderViewCB *__fastcall CBaseShellFolderViewCB::`vector deleting destructor'(
        CBaseShellFolderViewCB *this,
        char a2)
{
  CBaseShellFolderViewCB::~CBaseShellFolderViewCB(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
