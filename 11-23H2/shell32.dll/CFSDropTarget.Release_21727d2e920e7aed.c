/*
 * XREFs of ?Release@CFSDropTarget@@UEAAKXZ
 * Callers:
 *     ?Release@CFSDropTarget@@WBA@EAAKXZ
 *     ?Release@CFSDropTarget@@WBI@EAAKXZ
 * Callees:
 *     ??_ECFSDropTarget@@EEAAPEAXI@Z
 */

__int64 __fastcall CFSDropTarget::Release(CFSDropTarget *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
  {
    CFSDropTarget::`vector deleting destructor'(this, 1);
  }
  return v1;
}
