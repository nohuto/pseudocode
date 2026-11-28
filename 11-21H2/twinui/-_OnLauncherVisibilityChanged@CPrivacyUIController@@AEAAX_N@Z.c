/*
 * XREFs of ?_OnLauncherVisibilityChanged@CPrivacyUIController@@AEAAX_N@Z @ 0x1803EF120
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e1936ee1ec3f316f4d0b27eb181c6f1c___::Run @ 0x1803EE490 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_e1936ee1ec3f316f4d0b27eb181c6f1c___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18007679C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x18016A780 (WPP_SF_.c)
 *     WPP_SF_l @ 0x18016A7AC (WPP_SF_l.c)
 *     ?_TryTriggerPrivacyUINotificationWithLock@CPrivacyUIController@@AEAAJXZ @ 0x1803EF6BC (-_TryTriggerPrivacyUINotificationWithLock@CPrivacyUIController@@AEAAJXZ.c)
 *     WPP_SF_L @ 0x1803EFB60 (WPP_SF_L_ea_1803EFB60.c)
 */

void __fastcall CPrivacyUIController::_OnLauncherVisibilityChanged(
        CPrivacyUIController *this,
        unsigned __int8 a2,
        __int64 a3)
{
  PVOID *v5; // rcx
  unsigned __int32 v6; // ebx
  bool v7; // zf
  __int64 v8; // rdi
  int (__fastcall *v9)(__int64, RTL_SRWLOCK **); // rbx
  int v10; // [rsp+48h] [rbp+10h] BYREF
  RTL_SRWLOCK *v11; // [rsp+50h] [rbp+18h] BYREF

  v5 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x22u, (__int64)&WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids, a2);
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( a2 )
  {
    v6 = _InterlockedExchange((volatile __int32 *)this + 28, 0);
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_L(*((_QWORD *)WPP_GLOBAL_Control + 2), 35LL, a3, v6);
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
    if ( v5 != &WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 1) != 0 && *((_BYTE *)v5 + 25) >= 5u )
      WPP_SF_((__int64)v5[2], 0x24u, (__int64)&WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids);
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
