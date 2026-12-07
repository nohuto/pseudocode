/*
 * XREFs of ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z
 * Callers:
 *     ?_FullyInitializeSlideshow@CDesktopWallpaper@@AEAAXXZ
 *     ?_SetPosition@CDesktopWallpaper@@AEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z
 *     ?_SetSlideshowOptions@CDesktopWallpaper@@AEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z
 *     ?HandleSlideshowMessage@CDesktopWallpaper@@QEAA_JI_K_J@Z
 *     ?SessionChanged@CSlideshow@@QEAAX_K@Z
 *     ?SetSlideshow@CSlideshow@@QEAAJPEAVCFileSource@@PEAG@Z
 * Callees:
 *     ??_GCSetSlideshowState@@QEAAPEAXI@Z
 *     ?_GetWorker@CSlideshow@@AEAAPEAVCSlideshowWorker@@XZ
 *     ?_InstallFileChangeNotification@CSlideshow@@AEAAXPEAVCFileSource@@@Z
 *     ?_QueueWorkItem@CSlideshow@@AEAAJP8CSlideshowWorker@@EAAJPEAK_N_J@Z2W4WORKITEMCALLBACK_FLAGS@@@Z
 *     ?_StopWorkerThread@CSlideshow@@AEAAXXZ
 *     ?_UninstallFileChangeNotification@CSlideshow@@AEAAXXZ
 *     ?Apply@CSlideshowSettings@@QEAAJ_N@Z
 *     ?GetIsEnabled@CSlideshowSettings@@QEBAJHPEAH@Z
 *     ?Load@CSlideshowSettings@@QEAAJ_N@Z
 *     ?Release@CFileSource@@QEAAKXZ
 *     ?Release@CSlideshowWorker@@QEAAKXZ
 *     ?SetFileSource@CSlideshowSettings@@QEAAJPEAVCFileSource@@@Z
 */

__int64 __fastcall CSlideshow::_Refresh(CSlideshow *this, struct CFileSource **a2, int *a3)
{
  int IsEnabled; // edi
  bool v6; // zf
  __int64 v7; // rdx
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
  {
    goto LABEL_9;
  }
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
      {
        goto LABEL_9;
      }
      _InterlockedIncrement((volatile signed __int32 *)v16);
      v8 = v16;
      if ( !v16 )
      {
        goto LABEL_9;
      }
      CSlideshow::_InstallFileChangeNotification(this, v16);
      CFileSource::Release(v8);
    }
    else
    {
      v8 = v16;
    }
    if ( !v8 )
    {
      goto LABEL_8;
    }
    goto LABEL_15;
  }
  v13 = *a2;
  LODWORD(v19) = *a2 != 0LL;
  if ( v13 )
  {
    _InterlockedIncrement((volatile signed __int32 *)v13);
    v8 = *a2;
    if ( !*a2 )
    {
      goto LABEL_9;
    }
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
  {
    goto LABEL_20;
  }
LABEL_8:
  if ( IsEnabled < 0 )
  {
    goto LABEL_29;
  }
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
      IsEnabled = CSlideshow::_QueueWorkItem(
                    (__int64)this,
                    &v15,
                    (__int64)a2,
                    0,
                    CSlideshowWorker::RefreshWorkItem,
                    0LL,
                    0);
      CSlideshowWorker::Release(v10);
    }
    else
    {
      LODWORD(v14) = 0;
      v15 = (unsigned __int64)CSlideshowWorker::StartupWorkItem;
      v16 = v14;
      IsEnabled = CSlideshow::_QueueWorkItem(
                    (__int64)this,
                    &v15,
                    (__int64)a2,
                    0,
                    CSlideshowWorker::StartupWorkItem,
                    0LL,
                    0);
    }
LABEL_29:
    if ( (_DWORD)v19 && IsEnabled >= 0 )
    {
      return (unsigned int)IsEnabled;
    }
    goto LABEL_12;
  }
  if ( Worker )
  {
    KillTimer(*((HWND *)this + 3), *((_QWORD *)this + 4));
    IsEnabled = 0;
    CSlideshow::_StopWorkerThread((CSlideshowWorker **)this);
    CSlideshowWorker::Release(v10);
  }
LABEL_12:
  if ( a2 )
  {
    CSetSlideshowState::`scalar deleting destructor'((CSetSlideshowState *)a2);
  }
  return (unsigned int)IsEnabled;
}
