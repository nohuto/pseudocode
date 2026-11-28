/*
 * XREFs of ?OnWallpaperChanged@CSlideshow@@QEAAX_K_J@Z @ 0x180698E78
 * Callers:
 *     ?HandleSlideshowMessage@CDesktopWallpaper@@QEAA_JI_K_J@Z @ 0x18060D8C8 (-HandleSlideshowMessage@CDesktopWallpaper@@QEAA_JI_K_J@Z.c)
 * Callees:
 *     ?_GetWorker@CSlideshow@@AEAAPEAVCSlideshowWorker@@XZ @ 0x1800C46C4 (-_GetWorker@CSlideshow@@AEAAPEAVCSlideshowWorker@@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?Release@CSlideshowWorker@@QEAAKXZ @ 0x1801E0B1A (-Release@CSlideshowWorker@@QEAAKXZ.c)
 *     ?_QueueWorkItem@CSlideshow@@AEAAJP8CSlideshowWorker@@EAAJPEAK_N_J@Z2W4WORKITEMCALLBACK_FLAGS@@@Z @ 0x180699BF0 (-_QueueWorkItem@CSlideshow@@AEAAJP8CSlideshowWorker@@EAAJPEAK_N_J@Z2W4WORKITEMCALLBACK_FLAGS@@@Z.c)
 */

void __fastcall CSlideshow::OnWallpaperChanged(CSlideshow *this, __int64 a2, __int64 a3)
{
  CSlideshowWorker *Worker; // rsi
  __int64 v7; // rdi
  __int64 v8; // rdi
  bool v9; // zf
  __int128 v10; // [rsp+20h] [rbp-40h] BYREF
  __int64 v11; // [rsp+30h] [rbp-30h]
  LPARAM lParam[2]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v13; // [rsp+50h] [rbp-10h]

  Worker = CSlideshow::_GetWorker(this);
  if ( Worker )
  {
    v7 = a2 - 1;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( v8 )
      {
        if ( v8 == 1 )
        {
          *((_BYTE *)this + 88) = 1;
          if ( *((_BYTE *)this + 89) )
          {
            if ( *((_BYTE *)this + 90) )
            {
              lParam[1] = 0LL;
              lParam[0] = (LPARAM)CSlideshowWorker::WallpaperChangedWorkItem;
              LODWORD(v13) = 0;
              v10 = (unsigned __int64)CSlideshowWorker::WallpaperChangedWorkItem;
              v11 = v13;
              ((void (__fastcall *)(CSlideshow *, __int128 *, _QWORD, _QWORD))CSlideshow::_QueueWorkItem)(
                this,
                &v10,
                0LL,
                0LL);
            }
          }
          *((_BYTE *)this + 90) = 0;
        }
      }
      else
      {
        *((_BYTE *)this + 89) = 1;
        if ( *((_BYTE *)this + 88) )
        {
          lParam[1] = 0LL;
          lParam[0] = (LPARAM)CSlideshowWorker::WallpaperChangedWorkItem;
          LODWORD(v13) = 0;
          v10 = (unsigned __int64)CSlideshowWorker::WallpaperChangedWorkItem;
          v11 = v13;
          ((void (__fastcall *)(CSlideshow *, __int128 *, _QWORD, _QWORD))CSlideshow::_QueueWorkItem)(
            this,
            &v10,
            0LL,
            0LL);
        }
      }
    }
    else
    {
      lParam[1] = 0LL;
      lParam[0] = (LPARAM)CSlideshowWorker::BeginWallpaperChangeWorkItem;
      LODWORD(v13) = 0;
      v10 = (unsigned __int64)CSlideshowWorker::BeginWallpaperChangeWorkItem;
      v11 = v13;
      ((void (__fastcall *)(CSlideshow *, __int128 *, __int64, __int64))CSlideshow::_QueueWorkItem)(this, &v10, a3, 2LL);
      *((_WORD *)this + 44) = 0;
      *((_BYTE *)this + 90) = 1;
    }
    CSlideshowWorker::Release(Worker);
  }
  else if ( a2 == 2 )
  {
    v9 = (*((_BYTE *)this + 56) & 0x20) == 0;
    lParam[1] = 0LL;
    if ( v9 )
    {
      lParam[0] = 1LL;
      EnumWindows((WNDENUMPROC)UpdatePersonalizationWindowsProc, (LPARAM)lParam);
    }
    else
    {
      LODWORD(v13) = 0;
      lParam[0] = (LPARAM)CSlideshowWorker::KillDisabledSlideshowWorkItem;
      v11 = v13;
      v10 = *(_OWORD *)lParam;
      ((void (__fastcall *)(CSlideshow *, __int128 *, _QWORD, _QWORD))CSlideshow::_QueueWorkItem)(this, &v10, 0LL, 0LL);
      *((_BYTE *)this + 56) &= ~0x20u;
    }
  }
}
