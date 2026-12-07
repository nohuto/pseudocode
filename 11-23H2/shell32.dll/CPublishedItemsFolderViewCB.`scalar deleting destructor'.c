/*
 * XREFs of ??_GCPublishedItemsFolderViewCB@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECSharePointViewFVCB@@WCI@EAAPEAXI@Z
 * Callees:
 *     ??1CBaseShellFolderViewCB@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CPublishedItemsFolderViewCB *__fastcall CPublishedItemsFolderViewCB::`scalar deleting destructor'(
        CPublishedItemsFolderViewCB *this,
        char a2)
{
  CBaseShellFolderViewCB::~CBaseShellFolderViewCB(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
