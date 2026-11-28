/*
 * XREFs of ?Release@CSlideshowWorker@@QEAAKXZ @ 0x1805EBA64
 * Callers:
 *     ?IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z @ 0x1800AC554 (-IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z.c)
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z @ 0x1800AC5CC (-_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z.c)
 *     ?_GetWorker@CSlideshow@@AEAAPEAVCSlideshowWorker@@XZ @ 0x1800AC6C8 (-_GetWorker@CSlideshow@@AEAAPEAVCSlideshowWorker@@XZ.c)
 *     ?GetSlideshow@CSlideshow@@QEAAJPEAPEAUIShellItemArray@@@Z @ 0x18017ADCA (-GetSlideshow@CSlideshow@@QEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ??1?$CReleasePtr@VCSlideshowWorker@@@@QEAA@XZ @ 0x1805EB180 (--1-$CReleasePtr@VCSlideshowWorker@@@@QEAA@XZ.c)
 *     ?EstimatePersistCount@CSlideshow@@QEAAJXZ @ 0x1805EB2C4 (-EstimatePersistCount@CSlideshow@@QEAAJXZ.c)
 *     ?FileSourceChanged@CSlideshow@@QEAAXXZ @ 0x1805EB3EC (-FileSourceChanged@CSlideshow@@QEAAXXZ.c)
 *     ?OnWallpaperChanged@CSlideshow@@QEAAX_K_J@Z @ 0x1805EB678 (-OnWallpaperChanged@CSlideshow@@QEAAX_K_J@Z.c)
 *     ?Tick@CSlideshow@@QEAAJ_J@Z @ 0x1805EBE54 (-Tick@CSlideshow@@QEAAJ_J@Z.c)
 *     ?_LightRefresh@CSlideshow@@AEAAJK@Z @ 0x1805EC5B4 (-_LightRefresh@CSlideshow@@AEAAJK@Z.c)
 *     ?_QueueWorkItem@CSlideshow@@AEAAJP8CSlideshowWorker@@EAAJPEAK_N_J@Z2W4WORKITEMCALLBACK_FLAGS@@@Z @ 0x1805EC660 (-_QueueWorkItem@CSlideshow@@AEAAJP8CSlideshowWorker@@EAAJPEAK_N_J@Z2W4WORKITEMCALLBACK_FLAGS@@@Z.c)
 *     ?_StopWorkerThread@CSlideshow@@AEAAXXZ @ 0x1805ECA40 (-_StopWorkerThread@CSlideshow@@AEAAXXZ.c)
 *     ?s_WorkItemCallback@CSlideshowWorker@@SAKPEAX@Z @ 0x1805ECD80 (-s_WorkItemCallback@CSlideshowWorker@@SAKPEAX@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180071770 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CSlideshowWorker@@AEAA@XZ @ 0x1805EB1A4 (--1CSlideshowWorker@@AEAA@XZ.c)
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
