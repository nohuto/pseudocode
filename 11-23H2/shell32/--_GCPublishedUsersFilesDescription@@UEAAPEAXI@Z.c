/*
 * XREFs of ??_GCPublishedUsersFilesDescription@@UEAAPEAXI@Z @ 0x1805A8DB4
 * Callers:
 *     ??_ECPublishedUsersFilesDescription@@WBA@EAAPEAXI@Z @ 0x18017E030 (--_ECPublishedUsersFilesDescription@@WBA@EAAPEAXI@Z.c)
 *     ?Release@CPublishedUsersFilesDescription@@UEAAKXZ @ 0x1805ABAD0 (-Release@CPublishedUsersFilesDescription@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CPublishedUsersFilesDescription@@UEAA@XZ @ 0x1805A88DC (--1CPublishedUsersFilesDescription@@UEAA@XZ.c)
 */

CPublishedUsersFilesDescription *__fastcall CPublishedUsersFilesDescription::`scalar deleting destructor'(
        CPublishedUsersFilesDescription *this,
        char a2)
{
  CPublishedUsersFilesDescription::~CPublishedUsersFilesDescription(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
