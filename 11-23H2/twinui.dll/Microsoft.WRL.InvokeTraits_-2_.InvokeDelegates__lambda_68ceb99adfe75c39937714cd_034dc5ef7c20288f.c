/*
 * XREFs of ??$InvokeDelegates@V_lambda_68ceb99adfe75c39937714cd157bd911_@@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UArrangedWindowJointResizeCompletedEventArgs@2345@@Foundation@Windows@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_68ceb99adfe75c39937714cd157bd911_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UArrangedWindowJointResizeCompletedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z
 * Callers:
 *     ?OnShellWindowManagementNotify@WindowManagementEvents@@AEAAXQEBU_SHELL_WINDOWMANAGEMENT_NOTIFY_INFO@@@Z
 * Callees:
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@PEAVEventTargetArray@Details@12@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@IEAAKXZ
 *     ?Remove@?$EventSource@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UArrangedWindowJointResizeCompletedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJUEventRegistrationToken@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_68ceb99adfe75c39937714cd157bd911_,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::ArrangedWindowJointResizeCompletedEventArgs>>(
        __int64 a1,
        __int64 a2,
        RTL_SRWLOCK *a3)
{
  unsigned int v5; // edi
  volatile signed __int32 *v6; // rbx
  _QWORD *v7; // r15
  struct IUnknown **v8; // rsi
  __int128 *v9; // r12
  __int64 *v10; // r14
  struct IUnknown *v11; // rcx
  IUnknownVtbl *lpVtbl; // rax
  __int64 v13; // rdx
  int v14; // eax
  unsigned int v15; // ebx
  int MatchingRestrictedErrorInfo; // eax
  volatile signed __int32 *v18[2]; // [rsp+20h] [rbp-48h] BYREF
  __int128 v19[3]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v20; // [rsp+88h] [rbp+20h] BYREF

  v5 = 0;
  v18[0] = 0LL;
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(v18, a2);
  v6 = v18[0];
  v7 = (_QWORD *)*((_QWORD *)v18[0] + 4);
  v8 = (struct IUnknown **)*((_QWORD *)v18[0] + 2);
  if ( v8 == *((struct IUnknown ***)v18[0] + 3) )
  {
    goto LABEL_20;
  }
  v9 = *(__int128 **)(a1 + 8);
  v10 = *(__int64 **)a1;
  while ( 1 )
  {
    v11 = *v8;
    lpVtbl = (*v8)->lpVtbl;
    v13 = *v10;
    v19[0] = *v9;
    v14 = ((__int64 (__fastcall *)(struct IUnknown *, __int64, __int128 *))lpVtbl[1].QueryInterface)(
            v11,
            (v13 + 112) & -(__int64)(v13 != 0),
            v19);
    v5 = v14;
    if ( v14 == -2147417848 || v14 == -2147023174 || v14 == -1996357631 || v14 == -2147418105 || v14 == -2147418094 )
    {
      RoTransformError((unsigned int)v14, 0LL, 0LL);
      Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::ArrangedWindowJointResizeCompletedEventArgs>,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
        a3,
        *v8);
      goto LABEL_12;
    }
    if ( v14 < 0 )
    {
      break;
    }
LABEL_13:
    ++v7;
    if ( ++v8 == *((struct IUnknown ***)v6 + 3) )
    {
      goto LABEL_20;
    }
  }
  if ( !(unsigned int)IsErrorPropagationEnabled() )
  {
    RoTransformError(v5, 0LL, 0LL);
LABEL_12:
    v5 = 0;
    goto LABEL_13;
  }
  v15 = v5;
  *(_QWORD *)&v19[0] = *v7;
  v20 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
  MatchingRestrictedErrorInfo = RoGetMatchingRestrictedErrorInfo(v5, (__int64)&v20);
  if ( MatchingRestrictedErrorInfo >= 0 )
  {
    MatchingRestrictedErrorInfo = RoReportFailedDelegate((__int64)*v8, v20);
  }
  v5 = 0;
  if ( MatchingRestrictedErrorInfo < 0 )
  {
    v5 = v15;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
LABEL_20:
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease(v18);
  return v5;
}
