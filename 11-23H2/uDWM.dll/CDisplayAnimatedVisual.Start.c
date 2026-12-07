/*
 * XREFs of ?Start@CDisplayAnimatedVisual@@QEAAJXZ
 * Callers:
 *     ?CreateMonitorRenderTargets@CDesktopManager@@AEAAJXZ
 * Callees:
 *     ?AbortAllAnimations@CAnimationScheduler@@QEAAXXZ
 *     ?AddInstructionsForBackgroundInNewVirtualScreen@CDisplayAnimatedVisual@@IEAAJXZ
 *     ?EnsureGlobalTimeChangeNotificationRegistered@CDisplayAnimatedVisual@@AEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reset@?$com_ptr_t@VIDCompositionAnimationStats@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Stop@CDisplayAnimatedVisual@@QEAAJW4StopOption@1@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDisplayAnimatedVisual::Start(CDisplayAnimatedVisual *this)
{
  _QWORD *v2; // rdi
  bool v3; // zf
  int v4; // edi
  __int64 v5; // rax
  unsigned int v7; // eax

  *((_DWORD *)this + 88) = 97;
  v2 = (_QWORD *)((char *)this + 416);
  *((_DWORD *)this + 90) = 1;
  v3 = *((_QWORD *)this + 52) == 0LL;
  *((_DWORD *)this + 89) = 2;
  *((_DWORD *)this + 94) = 2;
  *((_DWORD *)this + 91) = 96;
  *((_DWORD *)this + 92) = 1;
  *((_DWORD *)this + 93) = 108;
  *((_DWORD *)this + 95) = 1;
  if ( v3 )
  {
    wil::com_ptr_t<IDCompositionAnimationStats,wil::err_returncode_policy>::reset((__int64 *)this + 52);
    if ( (int)DCompositionCreateAnimationStats((__int64)this + 416) >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v2 + 24LL))(*v2, 0LL);
    }
  }
  CAnimationScheduler::AbortAllAnimations(*((CAnimationScheduler **)CDesktopManager::s_pDesktopManagerInstance + 23));
  v4 = CDisplayAnimatedVisual::AddInstructionsForBackgroundInNewVirtualScreen(this);
  if ( v4 < 0 )
  {
    v7 = 120;
LABEL_11:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v4, v7);
    CDisplayAnimatedVisual::Stop(this, 0);
    goto LABEL_7;
  }
  v4 = CDisplayAnimatedVisual::EnsureGlobalTimeChangeNotificationRegistered(this);
  if ( v4 < 0 )
  {
    v7 = 125;
    goto LABEL_11;
  }
  v4 = (*(__int64 (__fastcall **)(CDisplayAnimatedVisual *))(*(_QWORD *)this + 216LL))(this);
  if ( v4 < 0 )
  {
    v7 = 127;
    goto LABEL_11;
  }
LABEL_7:
  v5 = *((_QWORD *)this + 41);
  *((_QWORD *)this + 40) = 0LL;
  *((_QWORD *)this + 42) = v5;
  return (unsigned int)v4;
}
