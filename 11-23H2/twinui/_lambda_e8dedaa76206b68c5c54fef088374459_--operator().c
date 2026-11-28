/*
 * XREFs of _lambda_e8dedaa76206b68c5c54fef088374459_::operator() @ 0x1803DAB0C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e8dedaa76206b68c5c54fef088374459___::Run @ 0x1803DB1E0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_e8dedaa76206b68c5c54fef088374459___--Run.c)
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F81C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsApp@_ApplicationCameraState@PrivacyFlyoutHelper@@QEBA_NPEBG@Z @ 0x1803DAEEC (-IsApp@_ApplicationCameraState@PrivacyFlyoutHelper@@QEBA_NPEBG@Z.c)
 *     ?_TryTriggerPrivacyUINotificationWithLock@PrivacyFlyoutHelper@@AEAAJXZ @ 0x1803DB664 (-_TryTriggerPrivacyUINotificationWithLock@PrivacyFlyoutHelper@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_e8dedaa76206b68c5c54fef088374459_::operator()(__int64 a1)
{
  RTL_SRWLOCK *v2; // rbx
  int v3; // ebp
  unsigned __int64 v4; // rbx
  __int64 v5; // rax
  PrivacyFlyoutHelper::_ApplicationCameraState *v6; // rsi
  PrivacyFlyoutHelper *v7; // rcx
  int v8; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK *v9; // [rsp+48h] [rbp+10h] BYREF

  v2 = (RTL_SRWLOCK *)(*(_QWORD *)(a1 + 8) + 88LL);
  AcquireSRWLockExclusive(v2);
  v9 = v2;
  v3 = 0;
  v4 = 0LL;
  v5 = *(_QWORD *)(a1 + 8);
  if ( *(_QWORD *)(v5 + 120) )
  {
    while ( v3 >= 0 )
    {
      if ( v4 >= *(_QWORD *)(v5 + 120) )
      {
        v3 = -2147316575;
      }
      else
      {
        v6 = *(PrivacyFlyoutHelper::_ApplicationCameraState **)(*(_QWORD *)(v5 + 112) + 8 * v4);
        v3 = 0;
        if ( PrivacyFlyoutHelper::_ApplicationCameraState::IsApp(v6, *(const unsigned __int16 **)a1) )
        {
          v8 = 0;
          (*(void (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 24) + 168LL))(*(_QWORD *)(a1 + 24), &v8);
          if ( *((_DWORD *)v6 + 14) && !v8 )
          {
            v7 = *(PrivacyFlyoutHelper **)(a1 + 8);
            *((_BYTE *)v7 + 96) = 1;
            PrivacyFlyoutHelper::_TryTriggerPrivacyUINotificationWithLock(v7);
          }
          break;
        }
      }
      ++v4;
      v5 = *(_QWORD *)(a1 + 8);
      if ( v4 >= *(_QWORD *)(v5 + 120) )
        break;
    }
  }
  CoTaskMemFree(*(LPVOID *)a1);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v9);
}
