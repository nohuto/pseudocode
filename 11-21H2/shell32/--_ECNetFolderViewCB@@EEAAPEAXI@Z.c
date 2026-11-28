/*
 * XREFs of ??_ECNetFolderViewCB@@EEAAPEAXI@Z @ 0x18052D780
 * Callers:
 *     ??_ECNetFolderViewCB@@GCA@EAAPEAXI@Z @ 0x1801493F0 (--_ECNetFolderViewCB@@GCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CNetFolderViewCB@@EEAA@XZ @ 0x18052D710 (--1CNetFolderViewCB@@EEAA@XZ.c)
 */

CNetFolderViewCB *__fastcall CNetFolderViewCB::`vector deleting destructor'(CNetFolderViewCB *this, char a2)
{
  CNetFolderViewCB::~CNetFolderViewCB(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
