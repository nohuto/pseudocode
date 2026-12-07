/*
 * XREFs of ?GetWindowAttribute@CWindowList@@AEAAJPEAUMILCMD_DWM_WINDOWATTRIBUTE@@@Z
 * Callers:
 *     ?ProcessSyncDwmMessage@CWindowList@@UEAAJW4DWMCMD@@PEAXI_NKPEBU_REMOTE_PORT_VIEW@@PEAJPEAI@Z
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?GetCaptionButtonBounds@CWindowList@@AEAAJPEAUHWND__@@_NPEAUtagRECT@@@Z
 *     ?GetNcAdornmentInfoAttribute@CWindowList@@AEAAJPEAUHWND__@@PEAUNCADORNMENT_INFO@@@Z
 *     ?IsVailContainer@@YA_NXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::GetWindowAttribute(CWindowList *this, struct MILCMD_DWM_WINDOWATTRIBUTE *a2)
{
  int CaptionButtonBounds; // ebx
  HWND v5; // rbp
  _RTL_CRITICAL_SECTION *v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  CaptionButtonBounds = -2147024872;
  v5 = (HWND)*((_QWORD *)a2 + 1);
  if ( *((_DWORD *)a2 + 4) == 5 )
  {
    if ( *((_DWORD *)a2 + 5) == 16 )
    {
      if ( *((_DWORD *)CDesktopManager::s_pDesktopManagerInstance + 8) == 6 )
      {
        IsVailContainer();
      }
      CaptionButtonBounds = CWindowList::GetCaptionButtonBounds(this, v5, 0, (struct tagRECT *)((char *)a2 + 24));
    }
  }
  else if ( *((_DWORD *)a2 + 4) == 12 )
  {
    if ( *((_DWORD *)a2 + 5) == 20 )
    {
      CaptionButtonBounds = CWindowList::GetNcAdornmentInfoAttribute(
                              this,
                              *((HWND *)a2 + 1),
                              (struct MILCMD_DWM_WINDOWATTRIBUTE *)((char *)a2 + 24));
      if ( CaptionButtonBounds >= 0 && *((_DWORD *)CDesktopManager::s_pDesktopManagerInstance + 8) == 6 )
      {
        IsVailContainer();
      }
    }
  }
  else
  {
    CaptionButtonBounds = -2147024809;
  }
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v7);
  return (unsigned int)CaptionButtonBounds;
}
