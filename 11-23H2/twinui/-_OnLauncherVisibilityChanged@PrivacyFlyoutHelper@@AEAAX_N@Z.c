/*
 * XREFs of ?_OnLauncherVisibilityChanged@PrivacyFlyoutHelper@@AEAAX_N@Z @ 0x18007C144
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8ea243d23dfd2dcc646152707aba9fcf___::Run @ 0x18007C130 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_8ea243d23dfd2dcc646152707aba9fcf___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014F98 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059224 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F81C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_TryTriggerPrivacyUINotificationWithLock@PrivacyFlyoutHelper@@AEAAJXZ @ 0x1803DB664 (-_TryTriggerPrivacyUINotificationWithLock@PrivacyFlyoutHelper@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall PrivacyFlyoutHelper::_OnLauncherVisibilityChanged(PrivacyFlyoutHelper *this, char a2)
{
  __int64 v3; // rdi
  __int64 (__fastcall *v4)(__int64, RTL_SRWLOCK **); // rbx
  int v5; // eax
  wil::details::in1diag3 *v6; // rcx
  RTL_SRWLOCK *v7; // rbx
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v10; // [rsp+38h] [rbp+10h] BYREF
  RTL_SRWLOCK *v11; // [rsp+40h] [rbp+18h] BYREF

  if ( !a2 )
  {
    v11 = 0LL;
    v3 = *((_QWORD *)this + 24);
    v4 = *(__int64 (__fastcall **)(__int64, RTL_SRWLOCK **))(*(_QWORD *)v3 + 88LL);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v11);
    v5 = v4(v3, &v11);
    v6 = retaddr;
    if ( v5 < 0 )
    {
      v8 = 439LL;
    }
    else
    {
      v5 = (*(__int64 (__fastcall **)(_QWORD, RTL_SRWLOCK *, int *))(**((_QWORD **)this + 22) + 24LL))(
             *((_QWORD *)this + 22),
             v11,
             &v10);
      v6 = retaddr;
      if ( v5 >= 0 )
      {
        if ( !v10 )
        {
LABEL_6:
          Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v11);
          return;
        }
LABEL_5:
        _InterlockedExchange((volatile __int32 *)this + 26, 1);
        goto LABEL_6;
      }
      v8 = 444LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v6,
      (void *)v8,
      (int)"shell\\twinui\\tdbn\\lib\\privacyflyouthelper.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_5;
  }
  if ( _InterlockedExchange((volatile __int32 *)this + 26, 0) == 1 )
  {
    v7 = (RTL_SRWLOCK *)((char *)this + 88);
    AcquireSRWLockExclusive((PSRWLOCK)this + 11);
    v11 = v7;
    if ( *((_BYTE *)this + 100) )
    {
      *((_BYTE *)this + 96) = 1;
      PrivacyFlyoutHelper::_TryTriggerPrivacyUINotificationWithLock(this);
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v11);
  }
}
