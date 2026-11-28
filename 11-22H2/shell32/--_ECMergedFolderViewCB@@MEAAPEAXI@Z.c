/*
 * XREFs of ??_ECMergedFolderViewCB@@MEAAPEAXI@Z @ 0x180454288
 * Callers:
 *     ??_ECMergedFolderViewCB@@OCI@EAAPEAXI@Z @ 0x180175B50 (--_ECMergedFolderViewCB@@OCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CMergedFolderViewCB@@MEAA@XZ @ 0x180454124 (--1CMergedFolderViewCB@@MEAA@XZ.c)
 */

CMergedFolderViewCB *__fastcall CMergedFolderViewCB::`vector deleting destructor'(CMergedFolderViewCB *this, char a2)
{
  CMergedFolderViewCB::~CMergedFolderViewCB(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
