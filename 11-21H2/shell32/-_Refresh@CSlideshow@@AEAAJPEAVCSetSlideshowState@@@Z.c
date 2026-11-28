/*
 * XREFs of ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z @ 0x1800AC5CC
 * Callers:
 *     ?SessionChanged@CSlideshow@@QEAAX_K@Z @ 0x18003B938 (-SessionChanged@CSlideshow@@QEAAX_K@Z.c)
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800A63D8 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_FullyInitializeSlideshow@CDesktopWallpaper@@AEAAXXZ @ 0x1800BBC04 (-_FullyInitializeSlideshow@CDesktopWallpaper@@AEAAXXZ.c)
 *     ?HandleSlideshowMessage@CDesktopWallpaper@@QEAA_JI_K_J@Z @ 0x18055A944 (-HandleSlideshowMessage@CDesktopWallpaper@@QEAA_JI_K_J@Z.c)
 *     ?_SetPosition@CDesktopWallpaper@@AEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x18055D25C (-_SetPosition@CDesktopWallpaper@@AEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 *     ?_SetSlideshowOptions@CDesktopWallpaper@@AEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z @ 0x18055D3D0 (-_SetSlideshowOptions@CDesktopWallpaper@@AEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z.c)
 *     ?SetSlideshow@CSlideshow@@QEAAJPEAVCFileSource@@PEAG@Z @ 0x1805EBC04 (-SetSlideshow@CSlideshow@@QEAAJPEAVCFileSource@@PEAG@Z.c)
 * Callees:
 *     ?_GetWorker@CSlideshow@@AEAAPEAVCSlideshowWorker@@XZ @ 0x1800AC6C8 (-_GetWorker@CSlideshow@@AEAAPEAVCSlideshowWorker@@XZ.c)
 *     ?_UninstallFileChangeNotification@CSlideshow@@AEAAXXZ @ 0x1800AC6E8 (-_UninstallFileChangeNotification@CSlideshow@@AEAAXXZ.c)
 *     ?GetIsEnabled@CSlideshowSettings@@QEBAJHPEAH@Z @ 0x1800AC718 (-GetIsEnabled@CSlideshowSettings@@QEBAJHPEAH@Z.c)
 *     ?Load@CSlideshowSettings@@QEAAJ_N@Z @ 0x1800AC838 (-Load@CSlideshowSettings@@QEAAJ_N@Z.c)
 *     ?Release@CFileSource@@QEAAKXZ @ 0x18017B6A4 (-Release@CFileSource@@QEAAKXZ.c)
 *     ??_GCSetSlideshowState@@QEAAPEAXI@Z @ 0x1805EB1FC (--_GCSetSlideshowState@@QEAAPEAXI@Z.c)
 *     ?Release@CSlideshowWorker@@QEAAKXZ @ 0x1805EBA64 (-Release@CSlideshowWorker@@QEAAKXZ.c)
 *     ?_InstallFileChangeNotification@CSlideshow@@AEAAXPEAVCFileSource@@@Z @ 0x1805EC3A4 (-_InstallFileChangeNotification@CSlideshow@@AEAAXPEAVCFileSource@@@Z.c)
 *     ?_QueueWorkItem@CSlideshow@@AEAAJP8CSlideshowWorker@@EAAJPEAK_N_J@Z2W4WORKITEMCALLBACK_FLAGS@@@Z @ 0x1805EC660 (-_QueueWorkItem@CSlideshow@@AEAAJP8CSlideshowWorker@@EAAJPEAK_N_J@Z2W4WORKITEMCALLBACK_FLAGS@@@Z.c)
 *     ?_StopWorkerThread@CSlideshow@@AEAAXXZ @ 0x1805ECA40 (-_StopWorkerThread@CSlideshow@@AEAAXXZ.c)
 *     ?Apply@CSlideshowSettings@@QEAAJ_N@Z @ 0x1805EE5D4 (-Apply@CSlideshowSettings@@QEAAJ_N@Z.c)
 *     ?SetFileSource@CSlideshowSettings@@QEAAJPEAVCFileSource@@@Z @ 0x1805EE8BC (-SetFileSource@CSlideshowSettings@@QEAAJPEAVCFileSource@@@Z.c)
 */

__int64 __fastcall CSlideshow::_Refresh(CSlideshow *this, struct CFileSource **a2)
{
  char v4; // r8
  int IsEnabled; // ebx
  unsigned int v6; // edx
  CFileSource *v7; // rsi
  struct CSlideshowWorker *Worker; // rax
  CSlideshowWorker *v9; // rsi
  CFileSource *v11; // rcx
  struct CFileSource *v12; // rcx
  struct CFileSource *v13; // [rsp+30h] [rbp-40h]
  __int128 v14; // [rsp+40h] [rbp-30h] BYREF
  struct CFileSource *v15; // [rsp+50h] [rbp-20h]
  __int64 v16; // [rsp+58h] [rbp-18h]
  int v17; // [rsp+60h] [rbp-10h]
  int v18; // [rsp+90h] [rbp+20h] BYREF

  CSlideshow::_UninstallFileChangeNotification(this);
  v4 = *((_BYTE *)this + 56) & 0x2B;
  IsEnabled = 0;
  v18 = v4 == 0;
  if ( (v4 & 0x2B) != 0 )
    goto LABEL_9;
  if ( !a2 )
  {
    *(_QWORD *)&v14 = 1800000LL;
    DWORD2(v14) = 1000;
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0;
    IsEnabled = CSlideshowSettings::Load((CSlideshowSettings *)&v14, 1);
    if ( IsEnabled >= 0
      && (IsEnabled = CSlideshowSettings::GetIsEnabled((CSlideshowSettings *)&v14, v6, &v18), IsEnabled >= 0)
      && v18 )
    {
      if ( !v15 )
        goto LABEL_9;
      _InterlockedIncrement((volatile signed __int32 *)v15);
      v7 = v15;
      CSlideshow::_InstallFileChangeNotification(this, v15);
      CFileSource::Release(v7);
    }
    else
    {
      v7 = v15;
    }
    if ( !v7 )
      goto LABEL_8;
    goto LABEL_15;
  }
  v12 = *a2;
  v18 = *a2 != 0LL;
  if ( v12 )
  {
    _InterlockedIncrement((volatile signed __int32 *)v12);
    v7 = *a2;
    if ( !*a2 )
      goto LABEL_9;
    CSlideshow::_InstallFileChangeNotification(this, *a2);
LABEL_15:
    v11 = v7;
LABEL_20:
    CFileSource::Release(v11);
    goto LABEL_8;
  }
  *(_QWORD *)&v14 = 1800000LL;
  DWORD2(v14) = 1000;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0;
  IsEnabled = CSlideshowSettings::Load((CSlideshowSettings *)&v14, 0);
  if ( IsEnabled >= 0 )
  {
    CSlideshowSettings::SetFileSource((CSlideshowSettings *)&v14, 0LL);
    HIDWORD(v16) = 4;
    CSlideshowSettings::Apply((CSlideshowSettings *)&v14, 0);
  }
  v11 = v15;
  if ( v15 )
    goto LABEL_20;
LABEL_8:
  if ( IsEnabled < 0 )
    goto LABEL_28;
LABEL_9:
  Worker = CSlideshow::_GetWorker(this);
  v9 = Worker;
  if ( v18 )
  {
    if ( Worker )
    {
      KillTimer(*((HWND *)this + 3), *((_QWORD *)this + 4));
      LODWORD(v13) = 0;
      v14 = (unsigned __int64)CSlideshowWorker::RefreshWorkItem;
      v15 = v13;
      IsEnabled = CSlideshow::_QueueWorkItem(this, &v14, a2, 0LL, CSlideshowWorker::RefreshWorkItem, 0LL, 0);
      CSlideshowWorker::Release(v9);
    }
    else
    {
      LODWORD(v13) = 0;
      v14 = (unsigned __int64)CSlideshowWorker::StartupWorkItem;
      v15 = v13;
      IsEnabled = CSlideshow::_QueueWorkItem(this, &v14, a2, 0LL, CSlideshowWorker::StartupWorkItem, 0LL, 0);
    }
LABEL_28:
    if ( v18 && IsEnabled >= 0 )
      return (unsigned int)IsEnabled;
    goto LABEL_12;
  }
  if ( Worker )
  {
    KillTimer(*((HWND *)this + 3), *((_QWORD *)this + 4));
    IsEnabled = 0;
    CSlideshow::_StopWorkerThread(this);
    CSlideshowWorker::Release(v9);
  }
LABEL_12:
  if ( a2 )
    CSetSlideshowState::`scalar deleting destructor'((CSetSlideshowState *)a2, v6);
  return (unsigned int)IsEnabled;
}
