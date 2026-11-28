/*
 * XREFs of ??_GCResultsFolderViewCB@@EEAAPEAXI@Z @ 0x18043665C
 * Callers:
 *     ??_ECResultsFolderViewCB@@GCA@EAAPEAXI@Z @ 0x1801426A0 (--_ECResultsFolderViewCB@@GCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CResultsFolderViewCB@@EEAA@XZ @ 0x1804364B4 (--1CResultsFolderViewCB@@EEAA@XZ.c)
 */

CResultsFolderViewCB *__fastcall CResultsFolderViewCB::`scalar deleting destructor'(
        CResultsFolderViewCB *this,
        char a2)
{
  CResultsFolderViewCB::~CResultsFolderViewCB(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
