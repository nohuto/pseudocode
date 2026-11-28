/*
 * XREFs of ?Release@CFSDropTarget@@UEAAKXZ @ 0x1800DB470
 * Callers:
 *     ?Release@CFSDropTarget@@WBA@EAAKXZ @ 0x18017D1D0 (-Release@CFSDropTarget@@WBA@EAAKXZ.c)
 *     ?Release@CFSDropTarget@@WBI@EAAKXZ @ 0x18017D1F0 (-Release@CFSDropTarget@@WBI@EAAKXZ.c)
 * Callees:
 *     ??_ECFSDropTarget@@EEAAPEAXI@Z @ 0x1800DB4B0 (--_ECFSDropTarget@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CFSDropTarget::Release(CFSDropTarget *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    CFSDropTarget::`vector deleting destructor'(this, 1u);
  return v1;
}
