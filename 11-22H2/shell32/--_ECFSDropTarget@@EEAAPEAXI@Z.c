/*
 * XREFs of ??_ECFSDropTarget@@EEAAPEAXI@Z @ 0x1800DACC0
 * Callers:
 *     ?Release@CFSDropTarget@@UEAAKXZ @ 0x1800DAC80 (-Release@CFSDropTarget@@UEAAKXZ.c)
 * Callees:
 *     ??1CFSDropTarget@@EEAA@XZ @ 0x1800DACFC (--1CFSDropTarget@@EEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

CFSDropTarget *__fastcall CFSDropTarget::`vector deleting destructor'(CFSDropTarget *this, char a2)
{
  CFSDropTarget::~CFSDropTarget(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0xC8uLL);
  return this;
}
