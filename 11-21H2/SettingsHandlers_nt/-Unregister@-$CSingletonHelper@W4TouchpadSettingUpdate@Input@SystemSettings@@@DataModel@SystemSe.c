/*
 * XREFs of ?Unregister@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180170964
 * Callers:
 *     ??1CInputTouchPadAdvancedGestureHandler@Input@SystemSettings@@UEAA@XZ @ 0x18016F6C0 (--1CInputTouchPadAdvancedGestureHandler@Input@SystemSettings@@UEAA@XZ.c)
 *     ??1CInputTouchPadKeyRecorderHandler@Input@SystemSettings@@UEAA@XZ @ 0x180170F00 (--1CInputTouchPadKeyRecorderHandler@Input@SystemSettings@@UEAA@XZ.c)
 *     ??1CInputTouchPadEnableTouchPad@Input@SystemSettings@@UEAA@XZ @ 0x180172480 (--1CInputTouchPadEnableTouchPad@Input@SystemSettings@@UEAA@XZ.c)
 *     ??1CInputTouchPadFeedbackEnabled@Input@SystemSettings@@UEAA@XZ @ 0x180172520 (--1CInputTouchPadFeedbackEnabled@Input@SystemSettings@@UEAA@XZ.c)
 *     ??1CInputTouchPadFeedbackIntensity@Input@SystemSettings@@UEAA@XZ @ 0x1801725C0 (--1CInputTouchPadFeedbackIntensity@Input@SystemSettings@@UEAA@XZ.c)
 *     ??1CInputTouchPadLeaveOnWithMouse@Input@SystemSettings@@UEAA@XZ @ 0x1801726AC (--1CInputTouchPadLeaveOnWithMouse@Input@SystemSettings@@UEAA@XZ.c)
 *     ??1CInputTouchPadMouseConnectionStatus@Input@SystemSettings@@UEAA@XZ @ 0x18017274C (--1CInputTouchPadMouseConnectionStatus@Input@SystemSettings@@UEAA@XZ.c)
 *     ??1CInputTouchPadPanEnabled@Input@SystemSettings@@UEAA@XZ @ 0x1801727EC (--1CInputTouchPadPanEnabled@Input@SystemSettings@@UEAA@XZ.c)
 *     ??1CInputTouchPadRightClickZoneEnabled@Input@SystemSettings@@UEAA@XZ @ 0x18017288C (--1CInputTouchPadRightClickZoneEnabled@Input@SystemSettings@@UEAA@XZ.c)
 *     ??1CInputTouchPadRotateEnabled@Input@SystemSettings@@UEAA@XZ @ 0x18017292C (--1CInputTouchPadRotateEnabled@Input@SystemSettings@@UEAA@XZ.c)
 *     ??1CInputTouchPadSetActivationTimeout@Input@SystemSettings@@UEAA@XZ @ 0x1801729CC (--1CInputTouchPadSetActivationTimeout@Input@SystemSettings@@UEAA@XZ.c)
 *     ??1CInputTouchPadSetCursorSpeed@Input@SystemSettings@@UEAA@XZ @ 0x180172A88 (--1CInputTouchPadSetCursorSpeed@Input@SystemSettings@@UEAA@XZ.c)
 *     ??1CInputTouchPadSetScrollDirection@Input@SystemSettings@@UEAA@XZ @ 0x180172B74 (--1CInputTouchPadSetScrollDirection@Input@SystemSettings@@UEAA@XZ.c)
 *     ??1CInputTouchPadTapAndDrag@Input@SystemSettings@@UEAA@XZ @ 0x180172C30 (--1CInputTouchPadTapAndDrag@Input@SystemSettings@@UEAA@XZ.c)
 *     ??1CInputTouchPadTapEnabled@Input@SystemSettings@@UEAA@XZ @ 0x180172CD0 (--1CInputTouchPadTapEnabled@Input@SystemSettings@@UEAA@XZ.c)
 *     ??1CInputTouchPadTwoFingerTapEnabled@Input@SystemSettings@@UEAA@XZ @ 0x180172D70 (--1CInputTouchPadTwoFingerTapEnabled@Input@SystemSettings@@UEAA@XZ.c)
 *     ??1CInputTouchPadZoomEnabled@Input@SystemSettings@@UEAA@XZ @ 0x180172E10 (--1CInputTouchPadZoomEnabled@Input@SystemSettings@@UEAA@XZ.c)
 *     ??1CInputTouchpadResetAction@Input@SystemSettings@@UEAA@XZ @ 0x180172EB0 (--1CInputTouchpadResetAction@Input@SystemSettings@@UEAA@XZ.c)
 *     ??1CInputTouchpadIllustration@Input@SystemSettings@@UEAA@XZ @ 0x18017642C (--1CInputTouchpadIllustration@Input@SystemSettings@@UEAA@XZ.c)
 *     ??1CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAA@XZ @ 0x18017743C (--1CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::Unregister(
        _RTL_CRITICAL_SECTION *a1,
        RTL_SRWLOCK *a2)
{
  char v3; // r15
  __int64 *i; // rdi
  HANDLE EventW; // rdi
  char *v6; // rcx
  __int64 v7; // rcx
  __int64 **v8; // rax
  RTL_SRWLOCK *result; // rax
  _RTL_CRITICAL_SECTION *v10; // [rsp+60h] [rbp+8h] BYREF
  RTL_SRWLOCK *v11; // [rsp+68h] [rbp+10h]
  __int64 v12; // [rsp+70h] [rbp+18h]

  v11 = a2;
  v10 = a1;
  if ( !byte_18033713A && qword_180337120 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180337120, (LPDWORD)&v10);
  v3 = 0;
  EnterCriticalSection(&stru_180337170);
  v10 = &stru_180337170;
  for ( i = (__int64 *)qword_180337128; i != &qword_180337128; i = (__int64 *)*i )
  {
    if ( i - 1 == (__int64 *)a2 )
    {
      AcquireSRWLockExclusive(a2 + 3);
      v7 = *i;
      v8 = (__int64 **)i[1];
      if ( *(__int64 **)(*i + 8) != i || *v8 != i )
        __fastfail(3u);
      *v8 = (__int64 *)v7;
      *(_QWORD *)(v7 + 8) = v8;
      if ( a2 != (RTL_SRWLOCK *)-24LL )
        ReleaseSRWLockExclusive(a2 + 3);
      break;
    }
  }
  LeaveCriticalSection(&stru_180337170);
  v10 = 0LL;
  EnterCriticalSection(&stru_180337140);
  if ( !dword_180337168 && (__int64 *)qword_180337128 == &qword_180337128 && !byte_1803371A0 && dword_1803371B0 >= 0 )
  {
    v3 = 1;
    byte_1803371A0 = 1;
    EventW = qword_180337198;
    if ( qword_180337198 )
      goto LABEL_16;
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    v6 = (char *)qword_180337198;
    qword_180337198 = 0LL;
    if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v6);
    qword_180337198 = EventW;
    if ( EventW )
LABEL_16:
      ResetEvent(EventW);
  }
  LeaveCriticalSection(&stru_180337140);
  v12 = 0LL;
  if ( v3 )
  {
    ((void (__fastcall *)(void ***))SystemSettings::Input::g_InputTouchPadSingleton[2])(&SystemSettings::Input::g_InputTouchPadSingleton);
    byte_18033713A = 0;
    dword_1803371B0 = -2147418113;
    if ( qword_1803371A8 )
    {
      CoDecrementMTAUsage(qword_1803371A8);
      qword_1803371A8 = 0LL;
    }
    byte_1803371A0 = 0;
    if ( qword_180337198 )
      SetEvent(qword_180337198);
  }
  result = a2 + 1;
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  return result;
}
