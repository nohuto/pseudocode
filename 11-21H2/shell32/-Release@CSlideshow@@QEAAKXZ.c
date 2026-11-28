/*
 * XREFs of ?Release@CSlideshow@@QEAAKXZ @ 0x180108E50
 * Callers:
 *     ??1CDesktopWallpaper@@QEAA@XZ @ 0x180050F6C (--1CDesktopWallpaper@@QEAA@XZ.c)
 *     ?s_NotificatonTimerCB@CSlideshow@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1805ECBB0 (-s_NotificatonTimerCB@CSlideshow@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180071770 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CSlideshow@@AEAA@XZ @ 0x180108E90 (--1CSlideshow@@AEAA@XZ.c)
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
