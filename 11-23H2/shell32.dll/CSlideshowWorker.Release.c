/*
 * XREFs of ?Release@CSlideshowWorker@@QEAAKXZ
 * Callers:
 *     ?_GetWorker@CSlideshow@@AEAAPEAVCSlideshowWorker@@XZ
 *     ?_LightRefresh@CSlideshow@@AEAAJK@Z
 *     ?_QueueWorkItem@CSlideshow@@AEAAJP8CSlideshowWorker@@EAAJPEAK_N_J@Z2W4WORKITEMCALLBACK_FLAGS@@@Z
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z
 *     ?_StopWorkerThread@CSlideshow@@AEAAXXZ
 *     ?EstimatePersistCount@CSlideshow@@QEAAJXZ
 *     ?FileSourceChanged@CSlideshow@@QEAAXXZ
 *     ?GetSlideshow@CSlideshow@@QEAAJPEAPEAUIShellItemArray@@@Z
 *     ?IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z
 *     ?OnWallpaperChanged@CSlideshow@@QEAAX_K_J@Z
 *     ?s_WorkItemCallback@CSlideshowWorker@@SAKPEAX@Z
 *     ?Tick@CSlideshow@@QEAAJ_J@Z
 *     ?v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??1CSlideshowWorker@@AEAA@XZ
 *     ??3CZeroInitNew@@SAXPEAX@Z
 */

__int64 __fastcall CSlideshowWorker::Release(CSlideshowWorker *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v2 && this )
  {
    CSlideshowWorker::~CSlideshowWorker(this);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
