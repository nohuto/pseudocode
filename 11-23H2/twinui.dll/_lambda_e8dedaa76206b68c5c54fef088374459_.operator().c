/*
 * XREFs of _lambda_e8dedaa76206b68c5c54fef088374459_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e8dedaa76206b68c5c54fef088374459___::Run
 * Callees:
 *     ?_TryTriggerPrivacyUINotificationWithLock@PrivacyFlyoutHelper@@AEAAJXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?IsApp@_ApplicationCameraState@PrivacyFlyoutHelper@@QEBA_NPEBG@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_e8dedaa76206b68c5c54fef088374459_::operator()(__int64 a1)
{
  RTL_SRWLOCK *v2; // rbx
  int v3; // ebp
  unsigned __int64 v4; // rbx
  __int64 v5; // rax
  PrivacyFlyoutHelper::_ApplicationCameraState *v6; // rsi
  __int64 v7; // rdx
  __int64 v8; // r8
  int *v9; // r9
  PrivacyFlyoutHelper *v10; // rcx
  int v11; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK *v12; // [rsp+48h] [rbp+10h] BYREF

  v2 = (RTL_SRWLOCK *)(*(_QWORD *)(a1 + 8) + 88LL);
  AcquireSRWLockExclusive(v2);
  v12 = v2;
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
          v11 = 0;
          (*(void (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 24) + 168LL))(*(_QWORD *)(a1 + 24), &v11);
          if ( *((_DWORD *)v6 + 14) && !v11 )
          {
            v10 = *(PrivacyFlyoutHelper **)(a1 + 8);
            *((_BYTE *)v10 + 96) = 1;
            PrivacyFlyoutHelper::_TryTriggerPrivacyUINotificationWithLock(v10, v7, v8, v9);
          }
          break;
        }
      }
      ++v4;
      v5 = *(_QWORD *)(a1 + 8);
      if ( v4 >= *(_QWORD *)(v5 + 120) )
      {
        break;
      }
    }
  }
  CoTaskMemFree(*(LPVOID *)a1);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v12);
}
