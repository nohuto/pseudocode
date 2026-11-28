/*
 * XREFs of ??$InvokeDelegates@V_lambda_b67dfb3b7eb9416405382b8b79c5a836_@@UISettingChangedEventHandler@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_b67dfb3b7eb9416405382b8b79c5a836_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@UISettingChangedEventHandler@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x1801B132C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_030fbe7db36651955e73d30c4f56a899___::Run @ 0x1801BEB10 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_030fbe7db36651955e73d30c4f56a899___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@PEAVEventTargetArray@Details@12@@Z @ 0x18000FB08 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@PEAVEventTarget.c)
 *     ?InternalRelease@?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@IEAAKXZ @ 0x18006C6E8 (-InternalRelease@-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Remove@?$EventSource@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJUEventRegistrationToken@@@Z @ 0x1801BE740 (-Remove@-$EventSource@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U-$InvokeModeOptions@$.c)
 */

__int64 __fastcall Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_b67dfb3b7eb9416405382b8b79c5a836_,ISettingChangedEventHandler>(
        unsigned int **a1,
        __int64 a2,
        __int64 a3)
{
  unsigned int v4; // edi
  volatile signed __int32 *v6; // rbx
  _QWORD *v7; // rsi
  volatile signed __int32 **v8; // r15
  unsigned int *v9; // rbp
  unsigned int *v10; // r14
  int v11; // eax
  volatile signed __int32 *v12; // rax
  unsigned int v13; // ebp
  int MatchingRestrictedErrorInfo; // ebx
  volatile signed __int32 *v16[7]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v17; // [rsp+78h] [rbp+20h] BYREF

  v4 = 0;
  v16[0] = 0LL;
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=((__int64 *)v16, a2);
  v6 = v16[0];
  v7 = (_QWORD *)*((_QWORD *)v16[0] + 2);
  v8 = (volatile signed __int32 **)*((_QWORD *)v16[0] + 4);
  if ( v7 == *((_QWORD **)v16[0] + 3) )
    goto LABEL_19;
  v9 = a1[1];
  v10 = *a1;
  while ( 1 )
  {
    v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)*v7 + 24LL))(*v7, *v10, *v9);
    v4 = v11;
    if ( v11 == -2147417848 || v11 == -2147023174 || v11 == -1996357631 || v11 == -2147418105 || v11 == -2147418094 )
    {
      RoTransformError((unsigned int)v11, 0LL, 0LL);
      Microsoft::WRL::EventSource<IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
        a3,
        *v7);
      goto LABEL_12;
    }
    if ( v11 < 0 )
      break;
LABEL_13:
    ++v8;
    if ( ++v7 == *((_QWORD **)v6 + 3) )
      goto LABEL_19;
  }
  if ( !(unsigned int)IsErrorPropagationEnabled() )
  {
    RoTransformError(v4, 0LL, 0LL);
LABEL_12:
    v4 = 0;
    goto LABEL_13;
  }
  v12 = *v8;
  v17 = 0LL;
  v13 = v4;
  v16[1] = v12;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
  MatchingRestrictedErrorInfo = RoGetMatchingRestrictedErrorInfo(v4, &v17);
  if ( MatchingRestrictedErrorInfo >= 0 )
    MatchingRestrictedErrorInfo = RoReportFailedDelegate(*v7, v17);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
  v4 = 0;
  if ( MatchingRestrictedErrorInfo < 0 )
    v4 = v13;
LABEL_19:
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease(v16);
  return v4;
}
