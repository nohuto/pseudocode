/*
 * XREFs of ??_ECNetFolderViewCB@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECNetFolderViewCB@@GCI@EAAPEAXI@Z
 * Callees:
 *     ??1CNetFolderViewCB@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CNetFolderViewCB *__fastcall CNetFolderViewCB::`vector deleting destructor'(CNetFolderViewCB *this, char a2)
{
  CNetFolderViewCB::~CNetFolderViewCB(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
