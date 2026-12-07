/*
 * XREFs of ??_GCPublishedUsersFilesDescription@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECPublishedUsersFilesDescription@@WBA@EAAPEAXI@Z
 *     ?Release@CPublishedUsersFilesDescription@@UEAAKXZ
 * Callees:
 *     ??1CPublishedUsersFilesDescription@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CPublishedUsersFilesDescription *__fastcall CPublishedUsersFilesDescription::`scalar deleting destructor'(
        CPublishedUsersFilesDescription *this,
        char a2)
{
  CPublishedUsersFilesDescription::~CPublishedUsersFilesDescription(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
