/*
 * XREFs of _lambda_a9005cedfc79e9258bf70649fd3120c6_::operator() @ 0x1803EDA68
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a9005cedfc79e9258bf70649fd3120c6___::Run @ 0x1803EE400 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a9005cedfc79e9258bf70649fd3120c6___--Run.c)
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18007679C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x18016A780 (WPP_SF_.c)
 *     ?HasActiveCameraStream@_ApplicationCameraState@CPrivacyUIController@@QEBA_NXZ @ 0x1803EDF84 (-HasActiveCameraStream@_ApplicationCameraState@CPrivacyUIController@@QEBA_NXZ.c)
 *     ?IsApp@_ApplicationCameraState@CPrivacyUIController@@QEBA_NPEBG@Z @ 0x1803EE068 (-IsApp@_ApplicationCameraState@CPrivacyUIController@@QEBA_NPEBG@Z.c)
 *     ?_TryTriggerPrivacyUINotificationWithLock@CPrivacyUIController@@AEAAJXZ @ 0x1803EF6BC (-_TryTriggerPrivacyUINotificationWithLock@CPrivacyUIController@@AEAAJXZ.c)
 */

void __fastcall lambda_a9005cedfc79e9258bf70649fd3120c6_::operator()(__int64 a1)
{
  RTL_SRWLOCK *v2; // rbx
  __int64 v3; // rax
  int v4; // ebp
  unsigned __int64 v5; // rbx
  CPrivacyUIController::_ApplicationCameraState *v6; // rsi
  __int64 v7; // rcx
  CPrivacyUIController *v8; // rcx
  int v9; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK *v10; // [rsp+48h] [rbp+10h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Eu, (__int64)&WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids);
  }
  v2 = (RTL_SRWLOCK *)(*(_QWORD *)(a1 + 8) + 96LL);
  AcquireSRWLockExclusive(v2);
  v3 = *(_QWORD *)(a1 + 8);
  v4 = 0;
  v10 = v2;
  v5 = 0LL;
  if ( *(_QWORD *)(v3 + 128) )
  {
    while ( v4 >= 0 )
    {
      if ( v5 >= *(_QWORD *)(v3 + 128) )
      {
        v4 = -2147316575;
      }
      else
      {
        v4 = 0;
        v6 = *(CPrivacyUIController::_ApplicationCameraState **)(*(_QWORD *)(v3 + 120) + 8 * v5);
        if ( CPrivacyUIController::_ApplicationCameraState::IsApp(v6, *(const unsigned __int16 **)a1) )
        {
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x2Fu,
              (__int64)&WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids);
          }
          v7 = *(_QWORD *)(a1 + 24);
          v9 = 0;
          (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v7 + 168LL))(v7, &v9);
          if ( CPrivacyUIController::_ApplicationCameraState::HasActiveCameraStream(v6) && !v9 )
          {
            if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x30u,
                (__int64)&WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids);
            }
            v8 = *(CPrivacyUIController **)(a1 + 8);
            *((_BYTE *)v8 + 104) = 1;
            CPrivacyUIController::_TryTriggerPrivacyUINotificationWithLock(v8);
          }
          break;
        }
      }
      v3 = *(_QWORD *)(a1 + 8);
      if ( ++v5 >= *(_QWORD *)(v3 + 128) )
        break;
    }
  }
  CoTaskMemFree(*(LPVOID *)a1);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v10);
}
