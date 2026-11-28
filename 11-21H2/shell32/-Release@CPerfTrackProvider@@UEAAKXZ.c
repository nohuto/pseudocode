/*
 * XREFs of ?Release@CPerfTrackProvider@@UEAAKXZ @ 0x180169190
 * Callers:
 *     ?Release@CPerfTrackProvider@@WFA@EAAKXZ @ 0x18013A880 (-Release@CPerfTrackProvider@@WFA@EAAKXZ.c)
 *     ??1CExplorerBrowser@@EEAA@XZ @ 0x1802D2974 (--1CExplorerBrowser@@EEAA@XZ.c)
 * Callees:
 *     ??_ECPerfTrackProvider@@EEAAPEAXI@Z @ 0x1802D8900 (--_ECPerfTrackProvider@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CPerfTrackProvider::Release(CPerfTrackProvider *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 22);
  if ( !v1 && this )
    CPerfTrackProvider::`vector deleting destructor'(this, 1u);
  return v1;
}
