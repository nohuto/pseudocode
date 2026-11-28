/*
 * XREFs of ??_GCShellFolderSetEnumTask@@EEAAPEAXI@Z @ 0x18003E190
 * Callers:
 *     <none>
 * Callees:
 *     ??1CShellFolderSetEnumTask@@EEAA@XZ @ 0x18003E1E4 (--1CShellFolderSetEnumTask@@EEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

CShellFolderSetEnumTask *__fastcall CShellFolderSetEnumTask::`scalar deleting destructor'(
        CShellFolderSetEnumTask *this,
        char a2)
{
  CShellFolderSetEnumTask::~CShellFolderSetEnumTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x90uLL);
  return this;
}
