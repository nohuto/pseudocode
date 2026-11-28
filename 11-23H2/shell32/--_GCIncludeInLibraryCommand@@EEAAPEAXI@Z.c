/*
 * XREFs of ??_GCIncludeInLibraryCommand@@EEAAPEAXI@Z @ 0x18061E3F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CIncludeInLibraryCommand@@EEAA@XZ @ 0x18061E2F8 (--1CIncludeInLibraryCommand@@EEAA@XZ.c)
 */

CIncludeInLibraryCommand *__fastcall CIncludeInLibraryCommand::`scalar deleting destructor'(
        CIncludeInLibraryCommand *this,
        char a2)
{
  CIncludeInLibraryCommand::~CIncludeInLibraryCommand(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
