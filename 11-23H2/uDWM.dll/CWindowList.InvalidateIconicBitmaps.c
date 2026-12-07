/*
 * XREFs of ?InvalidateIconicBitmaps@CWindowList@@AEAAJKPEBUMILCMD_DWM_REDIRECTION_INVALIDATEICONICBITMAPS@@@Z
 * Callers:
 *     ?ProcessSyncDwmMessage@CWindowList@@UEAAJW4DWMCMD@@PEAXI_NKPEBU_REMOTE_PORT_VIEW@@PEAJPEAI@Z
 * Callees:
 *     ?GetSyncedWindowDataByHwnd@CWindowList@@QEAAJPEAUHWND__@@PEAPEAVCWindowData@@@Z
 *     ?InvalidateBitmaps@CIconicBitmapRegistry@@QEAAJPEAVCWindowData@@K@Z
 *     ?IsImmersiveWindow@CWindowData@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::InvalidateIconicBitmaps(
        CWindowList *this,
        int a2,
        const struct MILCMD_DWM_REDIRECTION_INVALIDATEICONICBITMAPS *a3)
{
  __int64 v6; // r8
  CWindowData *v7; // rsi
  int SyncedWindowDataByHwnd; // eax
  __int64 v9; // r8
  unsigned int v10; // ebx
  HWND *v11; // rdi
  CWindowData *v13[2]; // [rsp+30h] [rbp-40h] BYREF
  _EVENT_DATA_DESCRIPTOR v14; // [rsp+40h] [rbp-30h] BYREF
  CWindowData **v15; // [rsp+50h] [rbp-20h]
  int v16; // [rsp+58h] [rbp-18h]
  int v17; // [rsp+5Ch] [rbp-14h]

  v13[1] = (CWindowData *)&CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v7 = *(CWindowData **)((char *)a3 + 4);
  if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
  {
    v13[0] = *(CWindowData **)((char *)a3 + 4);
    v15 = v13;
    v16 = 8;
    v17 = 0;
    McGenEventWrite_EtwEventWriteTransfer(
      Microsoft_Windows_Dwm_Udwm_Provider_Context,
      &UdwmProcessInvalidateIconicBitmaps_Start,
      v6,
      2u,
      &v14);
  }
  v13[0] = 0LL;
  SyncedWindowDataByHwnd = CWindowList::GetSyncedWindowDataByHwnd(this, (HWND)v7, v13);
  v10 = SyncedWindowDataByHwnd;
  if ( SyncedWindowDataByHwnd < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, SyncedWindowDataByHwnd, 0x1482u);
  }
  else
  {
    v11 = (HWND *)v13[0];
    if ( v13[0] && !CWindowData::IsImmersiveWindow(v13[0]) )
    {
      v10 = CIconicBitmapRegistry::InvalidateBitmaps(
              *((CIconicBitmapRegistry **)CDesktopManager::s_pDesktopManagerInstance + 29),
              v11,
              a2);
    }
    if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
    {
      v13[0] = v7;
      v15 = v13;
      v16 = 8;
      v17 = 0;
      McGenEventWrite_EtwEventWriteTransfer(
        Microsoft_Windows_Dwm_Udwm_Provider_Context,
        &UdwmProcessInvalidateIconicBitmaps_Stop,
        v9,
        2u,
        &v14);
    }
  }
  LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
  return v10;
}
