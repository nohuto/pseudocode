/*
 * XREFs of ??_ECNetFolderViewCB@@EEAAPEAXI@Z @ 0x1805C4EC0
 * Callers:
 *     ??_ECNetFolderViewCB@@GCI@EAAPEAXI@Z @ 0x18017EC90 (--_ECNetFolderViewCB@@GCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CNetFolderViewCB@@EEAA@XZ @ 0x1805C4E48 (--1CNetFolderViewCB@@EEAA@XZ.c)
 */

CNetFolderViewCB *__fastcall CNetFolderViewCB::`vector deleting destructor'(CNetFolderViewCB *this, char a2)
{
  CNetFolderViewCB::~CNetFolderViewCB(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
