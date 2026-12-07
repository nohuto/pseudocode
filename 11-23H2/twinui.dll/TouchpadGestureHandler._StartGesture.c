/*
 * XREFs of ?_StartGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HH@Z
 * Callers:
 *     ?ProcessInteractionContextOutput@TouchpadGestureHandler@@UEAAJPEBUInteractionContextOutputInfo@@PEBUINTERACTION_CONTEXT_OUTPUT@@@Z
 * Callees:
 *     ?_GetGestureDirection@TouchpadGestureHandler@@AEAA?AW4TOUCHPAD_GESTURE_DIRECTION@@HH@Z
 *     ?_GetGestureType@TouchpadGestureHandler@@AEAA?AW4TOUCHPAD_GESTURE_TYPE@@H@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?get@?$static_lazy@VTouchPadGestureTelemetryImpl@@@details@wil@@QEAAPEAVTouchPadGestureTelemetryImpl@@P6AXXZ@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsEnabled@TouchPadGestureTelemetryImpl@@SA_NE_K@Z
 *     ?TouchPadGestureStarted_@TouchPadGestureTelemetryImpl@@QEBAXI@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
void __fastcall TouchpadGestureHandler::_StartGesture(
        TouchpadGestureHandler *this,
        const struct InteractionContextOutputInfo *a2,
        unsigned int a3,
        unsigned int a4)
{
  int GestureType; // eax
  __int64 v9; // rcx
  int v10; // r9d
  __int64 v11; // rcx
  int v12; // r10d
  __int64 v13; // rdi
  __int64 (__fastcall *v14)(__int64, _QWORD, _QWORD, __int64 *); // rbx
  int v15; // eax
  int v16; // ebx
  __int64 v17; // rcx
  TouchPadGestureTelemetryImpl *v18; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v20; // [rsp+60h] [rbp+8h] BYREF
  __int64 v21; // [rsp+68h] [rbp+10h]

  GestureType = TouchpadGestureHandler::_GetGestureType((__int64)this, *(_DWORD *)a2);
  *(_DWORD *)(v9 + 40) = GestureType;
  *((_DWORD *)this + 11) = TouchpadGestureHandler::_GetGestureDirection(v9, a3, v10);
  v20 = 0LL;
  if ( v12 )
  {
    v13 = *((_QWORD *)this + 7);
    v14 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v13 + 32LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    v15 = v14(v13, *((unsigned int *)this + 10), *((unsigned int *)this + 11), &v20);
    if ( v15 >= 0 )
    {
      v11 = v20;
      if ( v20 )
      {
        v21 = *((_QWORD *)this + 5);
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, __int64))(*(_QWORD *)v20 + 24LL))(
          v20,
          a3,
          a4,
          *((unsigned int *)a2 + 1),
          v21);
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        158LL,
        (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturehandler.cpp",
        (const char *)(unsigned int)v15);
    }
  }
  v16 = *((_DWORD *)this + 10);
  if ( TouchPadGestureTelemetryImpl::IsEnabled(v11) )
  {
    wil::details::static_lazy<TouchPadGestureTelemetryImpl>::get(
      v17,
      (void (__cdecl *)())_lambda_848f026c7cdcfe47855eb2a40281f753_::_lambda_invoker_cdecl_);
    TouchPadGestureTelemetryImpl::TouchPadGestureStarted_(v18, v16);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
}
