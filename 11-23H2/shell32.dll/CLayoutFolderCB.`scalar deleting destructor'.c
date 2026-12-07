/*
 * XREFs of ??_GCLayoutFolderCB@@MEAAPEAXI@Z
 * Callers:
 *     ??_ECLayoutFolderCB@@OCI@EAAPEAXI@Z
 * Callees:
 *     ??1CLayoutFolderCB@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CLayoutFolderCB *__fastcall CLayoutFolderCB::`scalar deleting destructor'(CLayoutFolderCB *this, char a2)
{
  CLayoutFolderCB::~CLayoutFolderCB(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
