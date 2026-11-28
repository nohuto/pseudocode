/*
 * XREFs of ??_ECShellFolderSet@@EEAAPEAXI@Z @ 0x18040B530
 * Callers:
 *     <none>
 * Callees:
 *     ??1CShellFolderSet@@EEAA@XZ @ 0x18003EA14 (--1CShellFolderSet@@EEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

CShellFolderSet *__fastcall CShellFolderSet::`vector deleting destructor'(CShellFolderSet *this, char a2)
{
  CShellFolderSet::~CShellFolderSet(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
