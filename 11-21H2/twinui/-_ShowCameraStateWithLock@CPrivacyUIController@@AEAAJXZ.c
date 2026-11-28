/*
 * XREFs of ?_ShowCameraStateWithLock@CPrivacyUIController@@AEAAJXZ @ 0x1803EF3B0
 * Callers:
 *     _lambda_19fd8bb47ba0b1d2d77b59749feb3ff4_::operator() @ 0x1803ED9CC (_lambda_19fd8bb47ba0b1d2d77b59749feb3ff4_--operator().c)
 *     ?_OnLockUIChangesTimeout@CPrivacyUIController@@AEAAXXZ @ 0x1803EF2AC (-_OnLockUIChangesTimeout@CPrivacyUIController@@AEAAXXZ.c)
 *     ?_TryTriggerPrivacyUINotificationWithLock@CPrivacyUIController@@AEAAJXZ @ 0x1803EF6BC (-_TryTriggerPrivacyUINotificationWithLock@CPrivacyUIController@@AEAAJXZ.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18002045C (-ResultFromKnownLastError@@YAJXZ.c)
 *     WPP_SF_S @ 0x1801729F8 (WPP_SF_S.c)
 *     WPP_SF_d @ 0x180172B50 (WPP_SF_d.c)
 */

__int64 __fastcall CPrivacyUIController::_ShowCameraStateWithLock(CPrivacyUIController *this)
{
  unsigned int v2; // ebx
  unsigned int v3; // ebx
  signed int Error; // eax

  if ( *((_BYTE *)this + 116) )
    v2 = 4;
  else
    v2 = *((_BYTE *)this + 104) != 0;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Eu,
      (__int64)&WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids,
      `CPrivacyUIController::_s_CameraPrivacyUIEventToString'::`2'::rgCameraStreamState[v2]);
  }
  if ( PostMessageW(*((HWND *)this + 8), 0x423u, v2, 0LL) )
  {
    return 0;
  }
  else
  {
    Error = ResultFromKnownLastError();
    v3 = Error;
    if ( Error < 0
      && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Fu,
        (__int64)&WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids,
        Error);
    }
  }
  return v3;
}
