/*
 * XREFs of ??_ECCDBurnFolderViewCB@@EEAAPEAXI@Z @ 0x1803CC33C
 * Callers:
 *     ??_ECCDBurnFolderViewCB@@GCA@EAAPEAXI@Z @ 0x18013FD60 (--_ECCDBurnFolderViewCB@@GCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CCDBurnFolderViewCB@@EEAA@XZ @ 0x1803CC1BC (--1CCDBurnFolderViewCB@@EEAA@XZ.c)
 */

CCDBurnFolderViewCB *__fastcall CCDBurnFolderViewCB::`vector deleting destructor'(CCDBurnFolderViewCB *this, char a2)
{
  CCDBurnFolderViewCB::~CCDBurnFolderViewCB(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
