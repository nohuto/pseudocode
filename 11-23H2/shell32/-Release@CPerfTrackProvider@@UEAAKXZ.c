/*
 * XREFs of ?Release@CPerfTrackProvider@@UEAAKXZ @ 0x1801ACE30
 * Callers:
 *     ?Release@CPerfTrackProvider@@WFA@EAAKXZ @ 0x18016EA20 (-Release@CPerfTrackProvider@@WFA@EAAKXZ.c)
 *     ??1CExplorerBrowser@@EEAA@XZ @ 0x18032AA20 (--1CExplorerBrowser@@EEAA@XZ.c)
 * Callees:
 *     ??_ECPerfTrackProvider@@EEAAPEAXI@Z @ 0x1801AC020 (--_ECPerfTrackProvider@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CPerfTrackProvider::Release(CPerfTrackProvider *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 22);
  if ( !v1 && this )
    CPerfTrackProvider::`vector deleting destructor'(this, 1);
  return v1;
}
