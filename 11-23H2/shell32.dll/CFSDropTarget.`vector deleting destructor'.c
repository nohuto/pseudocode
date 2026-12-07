/*
 * XREFs of ??_ECFSDropTarget@@EEAAPEAXI@Z
 * Callers:
 *     ?Release@CFSDropTarget@@UEAAKXZ
 * Callees:
 *     ??1CFSDropTarget@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CFSDropTarget *__fastcall CFSDropTarget::`vector deleting destructor'(CFSDropTarget *this, char a2)
{
  CFSDropTarget::~CFSDropTarget(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
