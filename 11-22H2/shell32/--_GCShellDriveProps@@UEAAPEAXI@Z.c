/*
 * XREFs of ??_GCShellDriveProps@@UEAAPEAXI@Z @ 0x180394220
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CShellDriveProps@@UEAA@XZ @ 0x180394064 (--1CShellDriveProps@@UEAA@XZ.c)
 */

CShellDriveProps *__fastcall CShellDriveProps::`scalar deleting destructor'(CShellDriveProps *this, char a2)
{
  CShellDriveProps::~CShellDriveProps(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
