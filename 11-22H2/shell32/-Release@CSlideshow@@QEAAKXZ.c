/*
 * XREFs of ?Release@CSlideshow@@QEAAKXZ @ 0x18006FB54
 * Callers:
 *     ??1CDesktopWallpaper@@QEAA@XZ @ 0x18006FA6C (--1CDesktopWallpaper@@QEAA@XZ.c)
 *     ?s_NotificatonTimerCB@CSlideshow@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18069A140 (-s_NotificatonTimerCB@CSlideshow@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z.c)
 * Callees:
 *     ??1CSlideshow@@AEAA@XZ @ 0x18006EDEC (--1CSlideshow@@AEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800B6260 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CSlideshow::Release(CSlideshow *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v2 && this )
  {
    CSlideshow::~CSlideshow(this);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
