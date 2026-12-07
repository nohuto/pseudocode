/*
 * XREFs of ??$InvokeDelegates@V_lambda_6079ae4647c357f81573b2312ff27029_@@UIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_6079ae4647c357f81573b2312ff27029_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@UIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z
 * Callers:
 *     ??$DoInvoke@V_lambda_6079ae4647c357f81573b2312ff27029_@@@?$EventSource@UIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AEAAJV_lambda_6079ae4647c357f81573b2312ff27029_@@@Z
 * Callees:
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@PEAVEventTargetArray@Details@12@@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Remove@?$EventSource@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJUEventRegistrationToken@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_6079ae4647c357f81573b2312ff27029_,Windows::UI::Xaml::Interop::IBindableVectorChangedEventHandler>(
        __int64 a1,
        volatile int *a2,
        RTL_SRWLOCK *a3)
{
  unsigned int v5; // edi
  volatile int *v6; // rdx
  __int64 v7; // rbx
  __int64 *v8; // r15
  struct IUnknown **v9; // rsi
  _QWORD *v10; // rbp
  _QWORD *v11; // r14
  int v12; // eax
  unsigned int v13; // ebx
  int MatchingRestrictedErrorInfo; // eax
  __int64 v16[2]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v17; // [rsp+30h] [rbp-48h] BYREF

  v5 = 0;
  v16[0] = 0LL;
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(v16, a2);
  v7 = v16[0];
  v8 = *(__int64 **)(v16[0] + 32);
  v9 = *(struct IUnknown ***)(v16[0] + 16);
  if ( v9 == *(struct IUnknown ***)(v16[0] + 24) )
  {
    goto LABEL_20;
  }
  v10 = *(_QWORD **)(a1 + 8);
  v11 = *(_QWORD **)a1;
  while ( 1 )
  {
    v12 = ((__int64 (__fastcall *)(struct IUnknown *, __int64, _QWORD))(*v9)->lpVtbl[1].QueryInterface)(
            *v9,
            (*v11 + 16LL) & -(__int64)(*v11 != 0LL),
            *v10);
    v5 = v12;
    if ( v12 == -2147417848 || v12 == -2147023174 || v12 == -1996357631 || v12 == -2147418105 || v12 == -2147418094 )
    {
      RoTransformError((unsigned int)v12, 0LL, 0LL);
      Microsoft::WRL::EventSource<Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
        a3,
        *v9);
      goto LABEL_12;
    }
    if ( v12 < 0 )
    {
      break;
    }
LABEL_13:
    ++v8;
    if ( ++v9 == *(struct IUnknown ***)(v7 + 24) )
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
  v13 = v5;
  v16[1] = *v8;
  v17 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
  MatchingRestrictedErrorInfo = RoGetMatchingRestrictedErrorInfo(v5, (__int64)&v17);
  if ( MatchingRestrictedErrorInfo >= 0 )
  {
    MatchingRestrictedErrorInfo = RoReportFailedDelegate((__int64)*v9, v17);
  }
  v5 = 0;
  if ( MatchingRestrictedErrorInfo < 0 )
  {
    v5 = v13;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
  v7 = v16[0];
LABEL_20:
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v7, v6);
  return v5;
}
