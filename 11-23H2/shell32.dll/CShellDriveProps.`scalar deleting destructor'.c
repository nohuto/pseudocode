/*
 * XREFs of ??_GCShellDriveProps@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CShellDriveProps@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CShellDriveProps *__fastcall CShellDriveProps::`scalar deleting destructor'(CShellDriveProps *this, char a2)
{
  CShellDriveProps::~CShellDriveProps(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
