/*
 * XREFs of ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z @ 0x1800C441C
 * Callers:
 *     ?SessionChanged@CSlideshow@@QEAAX_K@Z @ 0x1800691FC (-SessionChanged@CSlideshow@@QEAAX_K@Z.c)
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18007AAB0 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_FullyInitializeSlideshow@CDesktopWallpaper@@AEAAXXZ @ 0x1800EE4D8 (-_FullyInitializeSlideshow@CDesktopWallpaper@@AEAAXXZ.c)
 *     ?HandleSlideshowMessage@CDesktopWallpaper@@QEAA_JI_K_J@Z @ 0x18060D8C8 (-HandleSlideshowMessage@CDesktopWallpaper@@QEAA_JI_K_J@Z.c)
 *     ?_SetPosition@CDesktopWallpaper@@AEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x180612D8C (-_SetPosition@CDesktopWallpaper@@AEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 *     ?_SetSlideshowOptions@CDesktopWallpaper@@AEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z @ 0x180612F00 (-_SetSlideshowOptions@CDesktopWallpaper@@AEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z.c)
 *     ?SetSlideshow@CSlideshow@@QEAAJPEAVCFileSource@@PEAG@Z @ 0x180699364 (-SetSlideshow@CSlideshow@@QEAAJPEAVCFileSource@@PEAG@Z.c)
 * Callees:
 *     ?Load@CSlideshowSettings@@QEAAJ_N@Z @ 0x1800C3E1C (-Load@CSlideshowSettings@@QEAAJ_N@Z.c)
 *     ?_GetWorker@CSlideshow@@AEAAPEAVCSlideshowWorker@@XZ @ 0x1800C46C4 (-_GetWorker@CSlideshow@@AEAAPEAVCSlideshowWorker@@XZ.c)
 *     ?_UninstallFileChangeNotification@CSlideshow@@AEAAXXZ @ 0x1800C46E4 (-_UninstallFileChangeNotification@CSlideshow@@AEAAXXZ.c)
 *     ?GetIsEnabled@CSlideshowSettings@@QEBAJHPEAH@Z @ 0x1800C4714 (-GetIsEnabled@CSlideshowSettings@@QEBAJHPEAH@Z.c)
 *     ?Release@CSlideshowWorker@@QEAAKXZ @ 0x1801E0B1A (-Release@CSlideshowWorker@@QEAAKXZ.c)
 *     ?_InstallFileChangeNotification@CSlideshow@@AEAAXPEAVCFileSource@@@Z @ 0x1801E0FEE (-_InstallFileChangeNotification@CSlideshow@@AEAAXPEAVCFileSource@@@Z.c)
 *     ?Release@CFileSource@@QEAAKXZ @ 0x1801E1656 (-Release@CFileSource@@QEAAKXZ.c)
 *     ?SetFileSource@CSlideshowSettings@@QEAAJPEAVCFileSource@@@Z @ 0x1801E1BA0 (-SetFileSource@CSlideshowSettings@@QEAAJPEAVCFileSource@@@Z.c)
 *     ??_GCSetSlideshowState@@QEAAPEAXI@Z @ 0x180698A08 (--_GCSetSlideshowState@@QEAAPEAXI@Z.c)
 *     ?_QueueWorkItem@CSlideshow@@AEAAJP8CSlideshowWorker@@EAAJPEAK_N_J@Z2W4WORKITEMCALLBACK_FLAGS@@@Z @ 0x180699BF0 (-_QueueWorkItem@CSlideshow@@AEAAJP8CSlideshowWorker@@EAAJPEAK_N_J@Z2W4WORKITEMCALLBACK_FLAGS@@@Z.c)
 *     ?_StopWorkerThread@CSlideshow@@AEAAXXZ @ 0x180699FD0 (-_StopWorkerThread@CSlideshow@@AEAAXXZ.c)
 *     ?Apply@CSlideshowSettings@@QEAAJ_N@Z @ 0x18069B920 (-Apply@CSlideshowSettings@@QEAAJ_N@Z.c)
 */

__int64 __fastcall CSlideshow::_Refresh(CSlideshow *this, struct CFileSource **a2, int *a3)
{
  int IsEnabled; // edi
  bool v6; // zf
  unsigned int v7; // edx
  CFileSource *v8; // rbx
  struct CSlideshowWorker *Worker; // rax
  CSlideshowWorker *v10; // rbx
  CFileSource *v12; // rcx
  struct CFileSource *v13; // rcx
  struct CFileSource *v14; // [rsp+30h] [rbp-40h]
  __int128 v15; // [rsp+40h] [rbp-30h] BYREF
  struct CFileSource *v16; // [rsp+50h] [rbp-20h]
  __int64 v17; // [rsp+58h] [rbp-18h]
  int v18; // [rsp+60h] [rbp-10h]
  int *v19; // [rsp+A0h] [rbp+30h] BYREF

  v19 = a3;
  CSlideshow::_UninstallFileChangeNotification(this);
  IsEnabled = 0;
  v6 = (*((_BYTE *)this + 56) & 0x2B) == 0;
  LODWORD(v19) = v6;
  if ( !v6 )
    goto LABEL_9;
  if ( !a2 )
  {
    *(_QWORD *)&v15 = 1800000LL;
    DWORD2(v15) = 1000;
    v16 = 0LL;
    v17 = 0LL;
    v18 = 0;
    IsEnabled = CSlideshowSettings::Load((CSlideshowSettings *)&v15, 1);
    if ( IsEnabled >= 0
      && (IsEnabled = CSlideshowSettings::GetIsEnabled((CSlideshowSettings *)&v15, v7, (int *)&v19), IsEnabled >= 0)
      && (_DWORD)v19 )
    {
      if ( !v16 )
        goto LABEL_9;
      _InterlockedIncrement((volatile signed __int32 *)v16);
      v8 = v16;
      if ( !v16 )
        goto LABEL_9;
      CSlideshow::_InstallFileChangeNotification(this, v16);
      CFileSource::Release(v8);
    }
    else
    {
      v8 = v16;
    }
    if ( !v8 )
      goto LABEL_8;
    goto LABEL_15;
  }
  v13 = *a2;
  LODWORD(v19) = *a2 != 0LL;
  if ( v13 )
  {
    _InterlockedIncrement((volatile signed __int32 *)v13);
    v8 = *a2;
    if ( !*a2 )
      goto LABEL_9;
    CSlideshow::_InstallFileChangeNotification(this, *a2);
LABEL_15:
    v12 = v8;
LABEL_20:
    CFileSource::Release(v12);
    goto LABEL_8;
  }
  *(_QWORD *)&v15 = 1800000LL;
  DWORD2(v15) = 1000;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0;
  IsEnabled = CSlideshowSettings::Load((CSlideshowSettings *)&v15, 0);
  if ( IsEnabled >= 0 )
  {
    CSlideshowSettings::SetFileSource((CSlideshowSettings *)&v15, 0LL);
    HIDWORD(v17) = 4;
    CSlideshowSettings::Apply((CSlideshowSettings *)&v15, 0);
  }
  v12 = v16;
  if ( v16 )
    goto LABEL_20;
LABEL_8:
  if ( IsEnabled < 0 )
    goto LABEL_29;
LABEL_9:
  Worker = CSlideshow::_GetWorker(this);
  v10 = Worker;
  if ( (_DWORD)v19 )
  {
    if ( Worker )
    {
      KillTimer(*((HWND *)this + 3), *((_QWORD *)this + 4));
      LODWORD(v14) = 0;
      v15 = (unsigned __int64)CSlideshowWorker::RefreshWorkItem;
      v16 = v14;
      IsEnabled = CSlideshow::_QueueWorkItem(this, &v15, a2, 0LL, CSlideshowWorker::RefreshWorkItem, 0LL, 0);
      CSlideshowWorker::Release(v10);
    }
    else
    {
      LODWORD(v14) = 0;
      v15 = (unsigned __int64)CSlideshowWorker::StartupWorkItem;
      v16 = v14;
      IsEnabled = CSlideshow::_QueueWorkItem(this, &v15, a2, 0LL, CSlideshowWorker::StartupWorkItem, 0LL, 0);
    }
LABEL_29:
    if ( (_DWORD)v19 && IsEnabled >= 0 )
      return (unsigned int)IsEnabled;
    goto LABEL_12;
  }
  if ( Worker )
  {
    KillTimer(*((HWND *)this + 3), *((_QWORD *)this + 4));
    IsEnabled = 0;
    CSlideshow::_StopWorkerThread(this);
    CSlideshowWorker::Release(v10);
  }
LABEL_12:
  if ( a2 )
    CSetSlideshowState::`scalar deleting destructor'((CSetSlideshowState *)a2, v7);
  return (unsigned int)IsEnabled;
}
