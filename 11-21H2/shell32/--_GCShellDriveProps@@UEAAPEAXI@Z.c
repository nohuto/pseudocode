/*
 * XREFs of ??_GCShellDriveProps@@UEAAPEAXI@Z @ 0x18031D490
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CShellDriveProps@@UEAA@XZ @ 0x18031D2D8 (--1CShellDriveProps@@UEAA@XZ.c)
 */

CShellDriveProps *__fastcall CShellDriveProps::`scalar deleting destructor'(CShellDriveProps *this, char a2)
{
  CShellDriveProps::~CShellDriveProps(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
