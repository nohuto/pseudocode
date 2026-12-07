/*
 * XREFs of ??$DoInvokeVoid@V?$VectorChangedEventHandler@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@@Collections@Foundation@Windows@@V_lambda_0185f2fcaf29182e01e5e20f55c595fb_@@@EventSource@Platform@@AEAAXPEAUEventLock@Details@1@V_lambda_0185f2fcaf29182e01e5e20f55c595fb_@@@Z
 * Callers:
 *     ??$InvokeVoid@V?$VectorChangedEventHandler@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@@Collections@Foundation@Windows@@PE$AAU?$IObservableVector@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@@234@PE$AAUIVectorChangedEventArgs@234@@EventSource@Platform@@QEAAXPEAUEventLock@Details@1@PE$AAU?$IObservableVector@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@@Collections@Foundation@Windows@@PE$AAUIVectorChangedEventArgs@567@@Z
 * Callees:
 *     ?__abi_WinRTraiseException@@YAXJ@Z
 *     __Platform_AcquireSRWLockShared
 *     __Platform_ReleaseSRWLockShared
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
void __fastcall Platform::EventSource::DoInvokeVoid<Windows::Foundation::Collections::VectorChangedEventHandler<WindowsInternal::ComposableShell::Experiences::Switcher::ISwitchItemContextMenuMetadata __gc *>,_lambda_0185f2fcaf29182e01e5e20f55c595fb_>(
        __int64 *a1,
        RTL_SRWLOCK *a2,
        _QWORD *a3)
{
  _QWORD *v3; // r14
  __int64 TargetArray; // rsi
  unsigned int TargetArraySize; // r15d
  unsigned int i; // ebx
  _QWORD **TargetArrayEvent; // rdi
  __int64 v10; // r8
  int v11; // eax
  __int64 v12; // rcx
  unsigned int v13; // [rsp+20h] [rbp-68h]
  __int64 v14; // [rsp+28h] [rbp-60h] BYREF
  __int64 v15; // [rsp+30h] [rbp-58h]
  _QWORD **v16; // [rsp+38h] [rbp-50h]
  _OWORD v17[3]; // [rsp+50h] [rbp-38h] BYREF

  v3 = a3;
  v15 = 0LL;
  v17[0] = 0LL;
  _Platform_AcquireSRWLockShared(a2);
  TargetArray = Platform::Details::EventSourceGetTargetArray(*a1, (__int64)v17);
  _Platform_ReleaseSRWLockShared(a2);
  v15 = TargetArray;
  if ( TargetArray )
  {
    TargetArraySize = Platform::Details::EventSourceGetTargetArraySize(TargetArray);
    v13 = TargetArraySize;
    for ( i = 0; ; ++i )
    {
      if ( i >= TargetArraySize )
      {
        goto LABEL_10;
      }
      v14 = 0LL;
      v16 = 0LL;
      TargetArrayEvent = (_QWORD **)Platform::Details::EventSourceGetTargetArrayEvent(
                                      TargetArray,
                                      i,
                                      (__int64)&_uuidof__AV__VectorChangedEventHandler_PE_AAUISwitchItemContextMenuMetadata_Switcher_Experiences_ComposableShell_WindowsInternal___Collections_Foundation_Windows__,
                                      (__int64)&v14);
      v16 = TargetArrayEvent;
      v10 = v3[1];
      if ( *TargetArrayEvent == &Windows::Foundation::Collections::VectorChangedEventHandler<WindowsInternal::ComposableShell::Experiences::Switcher::ISwitchItemContextMenuMetadata __gc *>::`vftable'{for `__abi_IUnknown'} )
      {
        break;
      }
      v11 = ((__int64 (__fastcall *)(_QWORD **, _QWORD, __int64))(*TargetArrayEvent)[3])(TargetArrayEvent, *v3, v10);
      if ( v11 >= 0 )
      {
        goto LABEL_6;
      }
      __abi_WinRTraiseException(v11);
      v3 = a3;
      TargetArray = v15;
      TargetArraySize = v13;
LABEL_9:
      ;
    }
    (*(void (__fastcall **)(_QWORD *, _QWORD, __int64))(*TargetArrayEvent[37] + 8LL))(TargetArrayEvent[37], *v3, v10);
LABEL_6:
    ((void (__fastcall *)(_QWORD **))(*TargetArrayEvent)[2])(TargetArrayEvent);
    goto LABEL_9;
  }
LABEL_10:
  if ( TargetArray )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)TargetArray + 16LL))(TargetArray);
  }
  v12 = v3[1];
  if ( v12 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  if ( *v3 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v3 + 16LL))(*v3);
  }
}
