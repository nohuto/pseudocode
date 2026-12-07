/*
 * XREFs of ??_GCFileSystemDriveProps@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFileSystemDriveProps@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CFileSystemDriveProps *__fastcall CFileSystemDriveProps::`scalar deleting destructor'(
        CFileSystemDriveProps *this,
        char a2)
{
  CFileSystemDriveProps::~CFileSystemDriveProps(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
