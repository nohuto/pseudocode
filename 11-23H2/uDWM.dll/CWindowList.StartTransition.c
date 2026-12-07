/*
 * XREFs of ?StartTransition@CWindowList@@AEAAJPEAUMILCMD_DWM_REDIRECTION_STARTTRANSITION@@@Z
 * Callers:
 *     ?ProcessSyncDwmMessage@CWindowList@@UEAAJW4DWMCMD@@PEAXI_NKPEBU_REMOTE_PORT_VIEW@@PEAJPEAI@Z
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnBeginTransitionRequestFromStoryboard@CAnimationScheduler@@QEAAJHPEBU_GUID@@PEAVCStoryboard@@PEAU2@@Z
 *     McTemplateU0d_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CWindowList::StartTransition(
        _RTL_CRITICAL_SECTION *this,
        struct MILCMD_DWM_REDIRECTION_STARTTRANSITION *a2)
{
  __int64 v3; // rcx
  CAnimationScheduler *v4; // rdi
  unsigned int v5; // ebx
  const struct _GUID *v6; // r8
  int v7; // ebx
  _RTL_CRITICAL_SECTION *v9; // [rsp+50h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v10; // [rsp+58h] [rbp+10h] BYREF

  v9 = this;
  v10 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
  {
    McTemplateU0d_EtwEventWriteTransfer(v3, &UdwmBeginTransitionRequest, *((unsigned int *)a2 + 1));
  }
  v4 = (CAnimationScheduler *)*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 23);
  v5 = *((_DWORD *)a2 + 1);
  v9 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v7 = CAnimationScheduler::OnBeginTransitionRequestFromStoryboard(v4, v5, v6, 0LL, (struct _GUID *)((char *)a2 + 24));
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v9);
  if ( v7 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, 0x14ACu);
  }
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v10);
  return (unsigned int)v7;
}
