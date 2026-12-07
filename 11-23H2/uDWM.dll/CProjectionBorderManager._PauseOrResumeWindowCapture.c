/*
 * XREFs of ?_PauseOrResumeWindowCapture@CProjectionBorderManager@@AEAAJPEAVCCaptureControllerProxy@@_N@Z
 * Callers:
 *     ?_SendBoundsToCaptureControllerFromWindow@CProjectionBorderManager@@AEAAJPEAUHWND__@@PEAVCCaptureControllerProxy@@@Z
 *     ?_UpdateCaptureControllerCaptureState@CProjectionBorderManager@@AEAAJPEAUHWND__@@_N@Z
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CProjectionBorderManager::_PauseOrResumeWindowCapture(
        _RTL_CRITICAL_SECTION *this,
        struct CCaptureControllerProxy *a2,
        char a3)
{
  __int64 v5; // r8
  int v6; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  _RTL_CRITICAL_SECTION *v10; // [rsp+30h] [rbp+8h] BYREF

  v10 = this;
  if ( a2 )
  {
    v10 = &CDesktopManager::s_csDwmInstance;
    EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
    LOBYTE(v5) = a3;
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(*((_QWORD *)a2 + 2) + 16LL) + 1000LL))(
           *(_QWORD *)(*((_QWORD *)a2 + 2) + 16LL),
           *(unsigned int *)(*((_QWORD *)a2 + 2) + 24LL),
           v5);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1426LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\projectionbordermanager.cpp",
        (const char *)(unsigned int)v6);
      CGuard<CDwmCS>::~CGuard<CDwmCS>(&v10);
      return v7;
    }
    CGuard<CDwmCS>::~CGuard<CDwmCS>(&v10);
  }
  return 0LL;
}
