/*
 * XREFs of ?TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetTransitionAnimationDuration@CSlideshowWorker@@CAKXZ
 *     ?_RoundNextTick@CSlideshowWorker@@AEAAKK@Z
 *     ?_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z
 *     ?GetInterval@CSlideshowSettings@@QEBAJPEAK@Z
 *     ?GetIsEnabled@CSlideshowSettings@@QEBAJHPEAH@Z
 *     ?PostSlideshowMessage@@YAJI_K_J@Z
 *     ?s_GetCurrentWallpaper@CSlideshow@@SAJPEAGK@Z
 *     ?SetLastTickTime@CSlideshowSettings@@QEAAJ_K@Z
 *     ?UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 *     McTemplateU0zqqq_EtwEventWriteTransfer
 */

__int64 __fastcall CSlideshowWorker::TickWorkItem(CSlideshowWorker *this, unsigned int *a2, __int64 a3)
{
  char v3; // r13
  __int64 v6; // rcx
  int IsEnabled; // esi
  __int64 v8; // r8
  bool v9; // r14
  int v10; // r14d
  LPARAM TransitionAnimationDuration; // rdx
  CSlideshowSettings *v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned int v16; // [rsp+30h] [rbp-278h] BYREF
  int v17; // [rsp+34h] [rbp-274h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+38h] [rbp-270h] BYREF
  unsigned __int64 v19; // [rsp+40h] [rbp-268h]
  _EVENT_DATA_DESCRIPTOR v20; // [rsp+48h] [rbp-260h] BYREF
  WCHAR pszPath[264]; // [rsp+60h] [rbp-248h] BYREF

  v3 = a3;
  *a2 = 0;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)this, &Shell_DesktopBackgroundSlideshow_Tick_Start, a3, 1u, &v20);
  }
  IsEnabled = CSlideshowSettings::GetIsEnabled((CSlideshowWorker *)((char *)this + 16), (__int64)a2, &v17);
  if ( IsEnabled >= 0 )
  {
    if ( v17 )
    {
      if ( (int)CSlideshow::s_GetCurrentWallpaper((char *)pszPath) < 0 || !PathFileExistsW(pszPath) )
      {
        pszPath[0] = 0;
      }
      v9 = 0;
      if ( !(unsigned int)UpdateWallpaperTransition(4, 0LL) )
      {
        v9 = (int)UpdateWallpaperTransition(2, 0LL) >= 0;
      }
      CSlideshowWorker::_SendImages(this, (char *)pszPath);
      if ( v9 )
      {
        v10 = 3;
        TransitionAnimationDuration = (unsigned int)CSlideshowWorker::_GetTransitionAnimationDuration();
      }
      else
      {
        v10 = 14;
        TransitionAnimationDuration = 0LL;
      }
      UpdateWallpaperTransition(v10, TransitionAnimationDuration);
      PostSlideshowMessage();
      if ( !v3 )
      {
        IsEnabled = CSlideshowSettings::GetInterval((CSlideshowWorker *)((char *)this + 16), &v16);
        if ( IsEnabled >= 0 )
        {
          if ( v16 >= 0x493E0 )
          {
            GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
            v19 = (unsigned __int64)SystemTimeAsFileTime;
            CSlideshowSettings::SetLastTickTime(v12, *(_QWORD *)&SystemTimeAsFileTime);
          }
          *a2 = CSlideshowWorker::_RoundNextTick(this, v16);
        }
      }
    }
    else
    {
      *((_BYTE *)this + 592) = 1;
    }
  }
  _InterlockedExchange((volatile __int32 *)this + 1, 0);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v6, &Shell_DesktopBackgroundSlideshow_Tick_Stop, v8, 1u, &v20);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      McTemplateU0zqqq_EtwEventWriteTransfer(v14, v13, L"CSlideshowWorker::TickWorkItem", IsEnabled, *a2, v3);
    }
  }
  return (unsigned int)IsEnabled;
}
