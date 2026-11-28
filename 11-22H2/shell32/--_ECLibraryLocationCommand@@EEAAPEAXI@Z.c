/*
 * XREFs of ??_ECLibraryLocationCommand@@EEAAPEAXI@Z @ 0x18061EE80
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CLibraryLocationCommand@@EEAA@XZ @ 0x18061EDB4 (--1CLibraryLocationCommand@@EEAA@XZ.c)
 */

CLibraryLocationCommand *__fastcall CLibraryLocationCommand::`vector deleting destructor'(
        CLibraryLocationCommand *this,
        char a2)
{
  CLibraryLocationCommand::~CLibraryLocationCommand(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
