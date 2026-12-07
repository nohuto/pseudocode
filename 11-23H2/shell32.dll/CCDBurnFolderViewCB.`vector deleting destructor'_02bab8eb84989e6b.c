/*
 * XREFs of ??_ECCDBurnFolderViewCB@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECCDBurnFolderViewCB@@GCI@EAAPEAXI@Z
 * Callees:
 *     ??1CCDBurnFolderViewCB@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CCDBurnFolderViewCB *__fastcall CCDBurnFolderViewCB::`vector deleting destructor'(CCDBurnFolderViewCB *this, char a2)
{
  CCDBurnFolderViewCB::~CCDBurnFolderViewCB(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
