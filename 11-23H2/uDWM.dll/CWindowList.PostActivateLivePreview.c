/*
 * XREFs of ?PostActivateLivePreview@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_ACTIVATELIVEPREVIEW@@@Z
 * Callers:
 *     ?ProcessSyncDwmMessage@CWindowList@@UEAAJW4DWMCMD@@PEAXI_NKPEBU_REMOTE_PORT_VIEW@@PEAJPEAI@Z
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?GetMDIOwner@CWindowData@@QEAAPEAV1@XZ
 *     ?GetSyncedWindowDataByHwnd@CWindowList@@QEAAJPEAUHWND__@@PEAPEAVCWindowData@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PostActivateLivePreview@CDesktopManager@@QEAAJPEBUMILCMD_DWM_REDIRECTION_ACTIVATELIVEPREVIEW@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::PostActivateLivePreview(CWindowList *this, HWND *a2)
{
  __int64 v4; // rsi
  int SyncedWindowDataByHwnd; // eax
  unsigned int v6; // ebx
  CWindowData *v7; // rbx
  int v8; // eax
  struct CWindowData *MDIOwner; // rax
  CWindowData *v11; // [rsp+58h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v12; // [rsp+60h] [rbp+18h] BYREF

  v12 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v11 = 0LL;
  v4 = 0LL;
  if ( *((_DWORD *)a2 + 2) )
  {
    while ( 1 )
    {
      SyncedWindowDataByHwnd = CWindowList::GetSyncedWindowDataByHwnd(this, a2[v4 + 4], &v11);
      v6 = SyncedWindowDataByHwnd;
      if ( SyncedWindowDataByHwnd < 0 )
      {
        break;
      }
      if ( !*((_DWORD *)a2 + 1) )
      {
        v7 = v11;
        if ( v11 )
        {
          if ( (*((_BYTE *)v11 + 673) & 1) != 0 )
          {
            MDIOwner = CWindowData::GetMDIOwner((HWND *)v11);
            if ( MDIOwner )
            {
              v7 = MDIOwner;
            }
            v11 = v7;
          }
          if ( (*((_DWORD *)v7 + 29) & 0x20000000) != 0 )
          {
            *((_BYTE *)v7 + 675) |= 8u;
          }
        }
      }
      v4 = (unsigned int)(v4 + 1);
      if ( (unsigned int)v4 >= *((_DWORD *)a2 + 2) )
      {
        goto LABEL_6;
      }
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, SyncedWindowDataByHwnd, 0x1D90u);
  }
  else
  {
LABEL_6:
    v8 = CDesktopManager::PostActivateLivePreview(
           CDesktopManager::s_pDesktopManagerInstance,
           (const struct MILCMD_DWM_REDIRECTION_ACTIVATELIVEPREVIEW *)a2);
    v6 = v8;
    if ( v8 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, 0x1DA7u);
    }
  }
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v12);
  return v6;
}
