/*
 * XREFs of ??_ECLibraryPropHandler@@EEAAPEAXI@Z @ 0x180579D20
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CLibraryPropHandler@@EEAA@XZ @ 0x180579C14 (--1CLibraryPropHandler@@EEAA@XZ.c)
 */

CLibraryPropHandler *__fastcall CLibraryPropHandler::`vector deleting destructor'(CLibraryPropHandler *this, char a2)
{
  CLibraryPropHandler::~CLibraryPropHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
