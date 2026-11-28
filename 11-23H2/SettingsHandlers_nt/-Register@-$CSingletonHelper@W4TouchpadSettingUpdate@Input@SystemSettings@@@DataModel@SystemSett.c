/*
 * XREFs of ?Register@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801A02F0
 * Callers:
 *     ??0CInputTouchPadAdvancedGestureHandler@Input@SystemSettings@@QEAA@XZ @ 0x18019F944 (--0CInputTouchPadAdvancedGestureHandler@Input@SystemSettings@@QEAA@XZ.c)
 *     ??0CInputTouchPadKeyRecorderHandler@Input@SystemSettings@@QEAA@XZ @ 0x1801A0D40 (--0CInputTouchPadKeyRecorderHandler@Input@SystemSettings@@QEAA@XZ.c)
 *     ??0CInputTouchPadEnableTouchPad@Input@SystemSettings@@QEAA@XZ @ 0x1801A1AF4 (--0CInputTouchPadEnableTouchPad@Input@SystemSettings@@QEAA@XZ.c)
 *     ??0CInputTouchPadFeedbackEnabled@Input@SystemSettings@@QEAA@XZ @ 0x1801A1B8C (--0CInputTouchPadFeedbackEnabled@Input@SystemSettings@@QEAA@XZ.c)
 *     ??0CInputTouchPadFeedbackIntensity@Input@SystemSettings@@QEAA@XZ @ 0x1801A1C20 (--0CInputTouchPadFeedbackIntensity@Input@SystemSettings@@QEAA@XZ.c)
 *     ??0CInputTouchPadLeaveOnWithMouse@Input@SystemSettings@@QEAA@XZ @ 0x1801A1CC4 (--0CInputTouchPadLeaveOnWithMouse@Input@SystemSettings@@QEAA@XZ.c)
 *     ??0CInputTouchPadMouseConnectionStatus@Input@SystemSettings@@QEAA@XZ @ 0x1801A1D58 (--0CInputTouchPadMouseConnectionStatus@Input@SystemSettings@@QEAA@XZ.c)
 *     ??0CInputTouchPadPanEnabled@Input@SystemSettings@@QEAA@XZ @ 0x1801A1DF0 (--0CInputTouchPadPanEnabled@Input@SystemSettings@@QEAA@XZ.c)
 *     ??0CInputTouchPadRightClickZoneEnabled@Input@SystemSettings@@QEAA@XZ @ 0x1801A1E84 (--0CInputTouchPadRightClickZoneEnabled@Input@SystemSettings@@QEAA@XZ.c)
 *     ??0CInputTouchPadRotateEnabled@Input@SystemSettings@@QEAA@XZ @ 0x1801A1F1C (--0CInputTouchPadRotateEnabled@Input@SystemSettings@@QEAA@XZ.c)
 *     ??0CInputTouchPadSetActivationTimeout@Input@SystemSettings@@QEAA@XZ @ 0x1801A1FB0 (--0CInputTouchPadSetActivationTimeout@Input@SystemSettings@@QEAA@XZ.c)
 *     ??0CInputTouchPadSetCursorSpeed@Input@SystemSettings@@QEAA@XZ @ 0x1801A2088 (--0CInputTouchPadSetCursorSpeed@Input@SystemSettings@@QEAA@XZ.c)
 *     ??0CInputTouchPadSetScrollDirection@Input@SystemSettings@@QEAA@XZ @ 0x1801A212C (--0CInputTouchPadSetScrollDirection@Input@SystemSettings@@QEAA@XZ.c)
 *     ??0CInputTouchPadTapAndDrag@Input@SystemSettings@@QEAA@XZ @ 0x1801A21FC (--0CInputTouchPadTapAndDrag@Input@SystemSettings@@QEAA@XZ.c)
 *     ??0CInputTouchPadTapEnabled@Input@SystemSettings@@QEAA@XZ @ 0x1801A2290 (--0CInputTouchPadTapEnabled@Input@SystemSettings@@QEAA@XZ.c)
 *     ??0CInputTouchPadTwoFingerTapEnabled@Input@SystemSettings@@QEAA@XZ @ 0x1801A2324 (--0CInputTouchPadTwoFingerTapEnabled@Input@SystemSettings@@QEAA@XZ.c)
 *     ??0CInputTouchPadZoomEnabled@Input@SystemSettings@@QEAA@XZ @ 0x1801A23B8 (--0CInputTouchPadZoomEnabled@Input@SystemSettings@@QEAA@XZ.c)
 *     ??0CInputTouchpadResetAction@Input@SystemSettings@@QEAA@XZ @ 0x1801A244C (--0CInputTouchpadResetAction@Input@SystemSettings@@QEAA@XZ.c)
 *     ??0CInputTouchpadIllustration@Input@SystemSettings@@QEAA@XZ @ 0x1801A5A78 (--0CInputTouchpadIllustration@Input@SystemSettings@@QEAA@XZ.c)
 *     ??0CInputMultiFingerGestureSetting@Input@SystemSettings@@QEAA@XZ @ 0x1801A67FC (--0CInputMultiFingerGestureSetting@Input@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180026C78 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x1800275F0 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?_Initialization@?$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x180028A38 (-_Initialization@-$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::Register(
        _RTL_CRITICAL_SECTION *a1,
        __int64 a2)
{
  char v3; // bl
  HANDLE EventW; // rdi
  _QWORD *v5; // rax
  __int64 v6; // rcx
  _RTL_CRITICAL_SECTION *v7; // [rsp+50h] [rbp+8h] BYREF
  DWORD dwindex; // [rsp+58h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v9; // [rsp+60h] [rbp+18h] BYREF

  v7 = a1;
  v3 = 0;
  EnterCriticalSection(&stru_180389C00);
  v9 = &stru_180389C00;
  _InterlockedIncrement(&dword_180389C28);
  if ( byte_180389C60 && qword_180389C58 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180389C58, &dwindex);
  if ( !byte_180389BFA && !(_BYTE)word_180389BF8 )
  {
    if ( (LOBYTE(word_180389BF8) = 1, !dword_180389BD8)
      || (EventW = qword_180389BE0) == 0LL
      && (EventW = CreateEventW(0LL, 1, 0, 0LL),
          CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&qword_180389BE0),
          (qword_180389BE0 = EventW) == 0LL)
      || (dword_180389C70 = -2147483638,
          ResetEvent(EventW),
          !SHCreateThread(
             (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>::s_InitializationThread,
             &SystemSettings::Input::g_InputTouchPadSingleton,
             4u,
             0LL)) )
    {
      v3 = 1;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  EnterCriticalSection(&stru_180389C30);
  v7 = &stru_180389C30;
  v5 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v5 == v5 )
  {
    v6 = qword_180389BE8;
    if ( *(__int64 **)(qword_180389BE8 + 8) != &qword_180389BE8 )
      __fastfail(3u);
    *v5 = qword_180389BE8;
    *(_QWORD *)(a2 + 16) = &qword_180389BE8;
    *(_QWORD *)(v6 + 8) = v5;
    qword_180389BE8 = a2 + 8;
  }
  _InterlockedDecrement(&dword_180389C28);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v7);
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::_Initialization((__int64)&SystemSettings::Input::g_InputTouchPadSingleton);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v7);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
}
