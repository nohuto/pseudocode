/*
 * XREFs of ??_ECLibraryDropTarget@@EEAAPEAXI@Z @ 0x18057F408
 * Callers:
 *     ??_ECLibraryDropTarget@@G7EAAPEAXI@Z @ 0x18014B630 (--_ECLibraryDropTarget@@G7EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CLibraryDropTarget@@EEAA@XZ @ 0x18057F3C4 (--1CLibraryDropTarget@@EEAA@XZ.c)
 */

CLibraryDropTarget *__fastcall CLibraryDropTarget::`vector deleting destructor'(CLibraryDropTarget *this, char a2)
{
  CLibraryDropTarget::~CLibraryDropTarget(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
