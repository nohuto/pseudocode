/*
 * XREFs of ?_FinishGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HHHH@Z
 * Callers:
 *     ?ProcessInteractionContextOutput@TouchpadGestureHandler@@UEAAJPEBUInteractionContextOutputInfo@@PEBUINTERACTION_CONTEXT_OUTPUT@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?get@?$static_lazy@VTouchPadGestureTelemetryImpl@@@details@wil@@QEAAPEAVTouchPadGestureTelemetryImpl@@P6AXXZ@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsEnabled@TouchPadGestureTelemetryImpl@@SA_NE_K@Z
 *     ?TouchPadGestureEnded_@TouchPadGestureTelemetryImpl@@QEBAXI@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
void __fastcall TouchpadGestureHandler::_FinishGesture(
        TouchpadGestureHandler *this,
        const struct InteractionContextOutputInfo *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        int a6)
{
  __int64 v10; // rdi
  __int64 (__fastcall *v11)(__int64, _QWORD, _QWORD, __int64 *); // rbx
  int v12; // eax
  __int64 v13; // rcx
  int v14; // ebx
  __int64 v15; // rcx
  TouchPadGestureTelemetryImpl *v16; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v18; // [rsp+60h] [rbp+8h] BYREF

  v18 = 0LL;
  v10 = *((_QWORD *)this + 7);
  v11 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v10 + 32LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  v12 = v11(v10, *((unsigned int *)this + 10), *((unsigned int *)this + 11), &v18);
  if ( v12 >= 0 )
  {
    v13 = v18;
    if ( v18 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, int, _DWORD))(*(_QWORD *)v18 + 40LL))(
        v18,
        a3,
        a4,
        a5,
        a6,
        *((_DWORD *)a2 + 1));
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      201LL,
      (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturehandler.cpp",
      (const char *)(unsigned int)v12);
  }
  v14 = *((_DWORD *)this + 10);
  if ( TouchPadGestureTelemetryImpl::IsEnabled(v13) )
  {
    wil::details::static_lazy<TouchPadGestureTelemetryImpl>::get(
      v15,
      (void (__cdecl *)())_lambda_848f026c7cdcfe47855eb2a40281f753_::_lambda_invoker_cdecl_);
    TouchPadGestureTelemetryImpl::TouchPadGestureEnded_(v16, v14);
  }
  *((_DWORD *)this + 10) = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
}
