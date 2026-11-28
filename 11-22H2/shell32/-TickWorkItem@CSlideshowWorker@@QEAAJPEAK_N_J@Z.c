/*
 * XREFs of ?TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x1801E0BC0
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800AEF34 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?GetIsEnabled@CSlideshowSettings@@QEBAJHPEAH@Z @ 0x1800C4714 (-GetIsEnabled@CSlideshowSettings@@QEBAJHPEAH@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z @ 0x1801D7870 (-UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z.c)
 *     ?_GetTransitionAnimationDuration@CSlideshowWorker@@CAKXZ @ 0x1801E0FA4 (-_GetTransitionAnimationDuration@CSlideshowWorker@@CAKXZ.c)
 *     ?_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z @ 0x1801E112C (-_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z.c)
 *     ?GetInterval@CSlideshowSettings@@QEBAJPEAK@Z @ 0x1801E1B86 (-GetInterval@CSlideshowSettings@@QEBAJPEAK@Z.c)
 *     ?_RoundNextTick@CSlideshowWorker@@AEAAKK@Z @ 0x180699E70 (-_RoundNextTick@CSlideshowWorker@@AEAAKK@Z.c)
 *     ?s_GetCurrentWallpaper@CSlideshow@@SAJPEAGK@Z @ 0x18069A040 (-s_GetCurrentWallpaper@CSlideshow@@SAJPEAGK@Z.c)
 *     McTemplateU0zqqq_EtwEventWriteTransfer @ 0x18069A3E0 (McTemplateU0zqqq_EtwEventWriteTransfer.c)
 *     ?SetLastTickTime@CSlideshowSettings@@QEAAJ_K@Z @ 0x18069BC34 (-SetLastTickTime@CSlideshowSettings@@QEAAJ_K@Z.c)
 *     ?PostSlideshowMessage@@YAJI_K_J@Z @ 0x18069C230 (-PostSlideshowMessage@@YAJI_K_J@Z.c)
 */

__int64 __fastcall CSlideshowWorker::TickWorkItem(CSlideshowWorker *this, unsigned int *a2, __int64 a3)
{
  char v3; // r13
  unsigned int v6; // edx
  __int64 v7; // rcx
  int IsEnabled; // esi
  __int64 v9; // r8
  bool v10; // r14
  bool v11; // r8
  int v12; // r14d
  LPARAM TransitionAnimationDuration; // rdx
  unsigned __int64 v14; // rdx
  unsigned int v15; // ecx
  __int64 v16; // r8
  CSlideshowSettings *v17; // rcx
  int v18; // edx
  int v19; // ecx
  unsigned int v21; // [rsp+30h] [rbp-278h] BYREF
  int v22; // [rsp+34h] [rbp-274h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+38h] [rbp-270h] BYREF
  unsigned __int64 v24; // [rsp+40h] [rbp-268h]
  _BYTE v25[24]; // [rsp+48h] [rbp-260h] BYREF
  WCHAR pszPath[264]; // [rsp+60h] [rbp-248h] BYREF

  v3 = a3;
  *a2 = 0;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Shell_DesktopBackgroundSlideshow_Tick_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v25);
  IsEnabled = CSlideshowSettings::GetIsEnabled((CSlideshowWorker *)((char *)this + 16), (__int64)a2, &v22);
  if ( IsEnabled >= 0 )
  {
    if ( v22 )
    {
      if ( (int)CSlideshow::s_GetCurrentWallpaper(pszPath, v6) < 0 || !PathFileExistsW(pszPath) )
        pszPath[0] = 0;
      v10 = 0;
      if ( !(unsigned int)UpdateWallpaperTransition(4, 0LL) )
        v10 = (int)UpdateWallpaperTransition(2, 0LL) >= 0;
      CSlideshowWorker::_SendImages(this, pszPath, v11);
      if ( v10 )
      {
        v12 = 3;
        TransitionAnimationDuration = CSlideshowWorker::_GetTransitionAnimationDuration();
      }
      else
      {
        v12 = 14;
        TransitionAnimationDuration = 0LL;
      }
      UpdateWallpaperTransition(v12, TransitionAnimationDuration);
      PostSlideshowMessage(v15, v14, v16);
      if ( !v3 )
      {
        IsEnabled = CSlideshowSettings::GetInterval((CSlideshowWorker *)((char *)this + 16), &v21);
        if ( IsEnabled >= 0 )
        {
          if ( v21 >= 0x493E0 )
          {
            GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
            v24 = (unsigned __int64)SystemTimeAsFileTime;
            CSlideshowSettings::SetLastTickTime(v17, *(_QWORD *)&SystemTimeAsFileTime);
          }
          *a2 = CSlideshowWorker::_RoundNextTick(this, v21);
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
    McGenEventWrite_EtwEventWriteTransfer(
      v7,
      &Shell_DesktopBackgroundSlideshow_Tick_Stop,
      v9,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v25);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0zqqq_EtwEventWriteTransfer(
        v19,
        v18,
        (unsigned int)L"CSlideshowWorker::TickWorkItem",
        IsEnabled,
        *a2,
        v3);
  }
  return (unsigned int)IsEnabled;
}
