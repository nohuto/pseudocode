/*
 * XREFs of ??_ECFSDropTarget@@EEAAPEAXI@Z @ 0x1800E3A00
 * Callers:
 *     ?Release@CFSDropTarget@@UEAAKXZ @ 0x1800E39C0 (-Release@CFSDropTarget@@UEAAKXZ.c)
 * Callees:
 *     ??1CFSDropTarget@@EEAA@XZ @ 0x1800E3A3C (--1CFSDropTarget@@EEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

CFSDropTarget *__fastcall CFSDropTarget::`vector deleting destructor'(CFSDropTarget *this, char a2)
{
  CFSDropTarget::~CFSDropTarget(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0xB0uLL);
  return this;
}
