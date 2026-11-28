/*
 * XREFs of ??_ECNetFolderViewCB@@EEAAPEAXI@Z @ 0x1805C57D0
 * Callers:
 *     ??_ECNetFolderViewCB@@GCI@EAAPEAXI@Z @ 0x18017E740 (--_ECNetFolderViewCB@@GCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CNetFolderViewCB@@EEAA@XZ @ 0x1805C5758 (--1CNetFolderViewCB@@EEAA@XZ.c)
 */

CNetFolderViewCB *__fastcall CNetFolderViewCB::`vector deleting destructor'(CNetFolderViewCB *this, char a2)
{
  CNetFolderViewCB::~CNetFolderViewCB(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
