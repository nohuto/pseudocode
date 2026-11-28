/*
 * XREFs of ?s_NotificatonTimerCB@CSlideshow@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x180699700
 * Callers:
 *     <none>
 * Callees:
 *     ?_QueueWorkItem@CSlideshow@@AEAAJP8CSlideshowWorker@@EAAJPEAK_N_J@Z2W4WORKITEMCALLBACK_FLAGS@@@Z @ 0x1806991B0 (-_QueueWorkItem@CSlideshow@@AEAAJP8CSlideshowWorker@@EAAJPEAK_N_J@Z2W4WORKITEMCALLBACK_FLAGS@@@Z.c)
 */

void __fastcall CSlideshow::s_NotificatonTimerCB(PTP_CALLBACK_INSTANCE a1, CSlideshow *a2, PTP_TIMER a3)
{
  __int64 v4; // [rsp+30h] [rbp-38h]
  __int128 v5; // [rsp+40h] [rbp-28h] BYREF
  __int64 v6; // [rsp+50h] [rbp-18h]

  LODWORD(v4) = 0;
  v5 = (unsigned __int64)CSlideshowWorker::ReloadFileSourceWorkItem;
  v6 = v4;
  CSlideshow::_QueueWorkItem((__int64)a2, &v5, 0LL, 0);
  CSlideshow::Release(a2);
}
