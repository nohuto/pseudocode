/*
 * XREFs of ?Tick@CSlideshow@@QEAAJ_J@Z
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z
 *     ?AdvanceSlideshow@CDesktopWallpaper@@UEAAJPEBGW4DESKTOP_SLIDESHOW_DIRECTION@@@Z
 *     ?HandleSlideshowMessage@CDesktopWallpaper@@QEAA_JI_K_J@Z
 * Callees:
 *     ?_QueueWorkItem@CSlideshow@@AEAAJP8CSlideshowWorker@@EAAJPEAK_N_J@Z2W4WORKITEMCALLBACK_FLAGS@@@Z
 *     ?IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z
 *     ?Release@CSlideshowWorker@@QEAAKXZ
 */

__int64 __fastcall CSlideshow::Tick(CSlideshow *this, __int64 a2)
{
  unsigned int v4; // edi
  UINT_PTR v5; // rdx
  HWND v6; // rcx
  __int64 v8; // [rsp+30h] [rbp-30h]
  __int128 v9; // [rsp+40h] [rbp-20h] BYREF
  __int64 v10; // [rsp+50h] [rbp-10h]
  CSlideshowWorker *v11; // [rsp+80h] [rbp+20h] BYREF

  v11 = 0LL;
  v4 = -2147418113;
  if ( (unsigned int)CSlideshow::IsRunning(this, &v11) )
  {
    v5 = *((_QWORD *)this + 4);
    v6 = (HWND)*((_QWORD *)this + 3);
    *((_BYTE *)this + 56) &= ~0x10u;
    KillTimer(v6, v5);
    if ( !_InterlockedCompareExchange((volatile signed __int32 *)v11 + 1, 1, 0) )
    {
      LODWORD(v8) = 0;
      v10 = v8;
      v9 = (unsigned __int64)CSlideshowWorker::TickWorkItem;
      v4 = CSlideshow::_QueueWorkItem((__int64)this, &v9, a2, 0, CSlideshowWorker::TickWorkItem, 0LL, v8);
    }
  }
  if ( v11 )
  {
    CSlideshowWorker::Release(v11);
  }
  return v4;
}
