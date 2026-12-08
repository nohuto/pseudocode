/*
 * XREFs of ?_OnLauncherVisibilityChanged@CPrivacyUIController@@AEAAX_N@Z
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e1936ee1ec3f316f4d0b27eb181c6f1c___::Run
 * Callees:
 *     ?_TryTriggerPrivacyUINotificationWithLock@CPrivacyUIController@@AEAAJXZ
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 *     WPP_SF_
 *     WPP_SF_L
 *     WPP_SF_l
 */

void __fastcall CPrivacyUIController::_OnLauncherVisibilityChanged(
        CPrivacyUIController *this,
        unsigned __int8 a2,
        __int64 a3)
{
  WPP_TRACE_CONTROL_BLOCK *v5; // rcx
  int v6; // ebx
  bool v7; // zf
  __int64 v8; // rdi
  int (__fastcall *v9)(__int64, RTL_SRWLOCK **); // rbx
  int v10; // [rsp+48h] [rbp+10h] BYREF
  RTL_SRWLOCK *v11; // [rsp+50h] [rbp+18h] BYREF

  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 5u )
  {
    WPP_SF_l(WPP_GLOBAL_Control->Logger, 0x22u, (__int64)&WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids, a2);
    v5 = WPP_GLOBAL_Control;
  }
  if ( a2 )
  {
    v6 = _InterlockedExchange((volatile __int32 *)this + 28, 0);
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 5u )
    {
      WPP_SF_L(WPP_GLOBAL_Control->Logger, 0x23u, a3, v6);
    }
    if ( v6 == 1 )
    {
      AcquireSRWLockExclusive((PSRWLOCK)this + 12);
      v7 = *((_BYTE *)this + 108) == 0;
      v11 = (RTL_SRWLOCK *)((char *)this + 96);
      if ( !v7 )
      {
        *((_BYTE *)this + 104) = 1;
        CPrivacyUIController::_TryTriggerPrivacyUINotificationWithLock(this);
      }
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v11);
    }
  }
  else
  {
    if ( v5 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v5->Flags[0] & 1) != 0 && v5->Level >= 5u )
    {
      WPP_SF_(v5->Logger, 0x24u, (__int64)&WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids);
    }
    v8 = *((_QWORD *)this + 26);
    v11 = 0LL;
    v9 = *(int (__fastcall **)(__int64, RTL_SRWLOCK **))(*(_QWORD *)v8 + 88LL);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v11);
    if ( v9(v8, &v11) < 0
      || (*(int (__fastcall **)(_QWORD, RTL_SRWLOCK *, int *))(**((_QWORD **)this + 23) + 24LL))(
           *((_QWORD *)this + 23),
           v11,
           &v10) < 0
      || v10 )
    {
      _InterlockedExchange((volatile __int32 *)this + 28, 1);
    }
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v11);
  }
}
