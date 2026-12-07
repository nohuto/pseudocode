/*
 * XREFs of ?SetFolderFlags@CTopViewDescription@@UEAAJW4FOLDERFLAGS@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_WriteBack@CTopViewDescription@@AEAAJH@Z
 */

__int64 __fastcall CTopViewDescription::SetFolderFlags(RTL_SRWLOCK *this, enum FOLDERFLAGS a2, unsigned int a3)
{
  AcquireSRWLockExclusive(this + 4);
  if ( (a2 & 0x20000) != 0 )
  {
    LODWORD(this[156].Ptr) = (a3 >> 17) & 1;
  }
  ReleaseSRWLockExclusive(this + 4);
  return CTopViewDescription::_WriteBack((CTopViewDescription *)this, 1);
}
