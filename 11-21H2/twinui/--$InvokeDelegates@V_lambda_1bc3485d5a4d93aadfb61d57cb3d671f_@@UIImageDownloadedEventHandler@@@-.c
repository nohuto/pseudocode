/*
 * XREFs of ??$InvokeDelegates@V_lambda_1bc3485d5a4d93aadfb61d57cb3d671f_@@UIImageDownloadedEventHandler@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_1bc3485d5a4d93aadfb61d57cb3d671f_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@UIImageDownloadedEventHandler@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x180195C10
 * Callers:
 *     ?Invoke@CConnectedSearchShellService@@UEAAJPEBG@Z @ 0x18019E4D0 (-Invoke@CConnectedSearchShellService@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@IEAAKXZ @ 0x180084F34 (-InternalRelease@-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@PEAVEventTargetArray@Details@12@@Z @ 0x1800E3D90 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@PEAVEventTarget.c)
 *     ?Remove@?$EventSource@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJUEventRegistrationToken@@@Z @ 0x1801A2F90 (-Remove@-$EventSource@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U-$InvokeModeOptions@$.c)
 */

__int64 __fastcall Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_1bc3485d5a4d93aadfb61d57cb3d671f_,IImageDownloadedEventHandler>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  unsigned int v3; // ebp
  unsigned int v5; // esi
  volatile signed __int32 *v7; // rbx
  volatile signed __int32 **v8; // r15
  _QWORD *i; // r14
  int v10; // eax
  int MatchingRestrictedErrorInfo; // ebx
  volatile signed __int32 *v13[7]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v14; // [rsp+78h] [rbp+20h] BYREF

  v3 = 0;
  v13[0] = 0LL;
  v5 = 0;
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(v13, a2);
  v7 = v13[0];
  v8 = (volatile signed __int32 **)*((_QWORD *)v13[0] + 4);
  for ( i = (_QWORD *)*((_QWORD *)v13[0] + 2); i != *((_QWORD **)v7 + 3); ++i )
  {
    v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*i + 24LL))(*i, *a1);
    v5 = v10;
    if ( v10 == -2147417848 || v10 == -2147023174 || v10 == -1996357631 || v10 == -2147418105 || v10 == -2147418094 )
    {
      RoTransformError((unsigned int)v10, 0LL, 0LL);
      Microsoft::WRL::EventSource<IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
        a3,
        *i);
    }
    else
    {
      if ( v10 >= 0 )
        goto LABEL_12;
      if ( (unsigned int)IsErrorPropagationEnabled() )
      {
        v13[1] = *v8;
        v14 = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
        MatchingRestrictedErrorInfo = RoGetMatchingRestrictedErrorInfo(v5, &v14);
        if ( MatchingRestrictedErrorInfo >= 0 )
          MatchingRestrictedErrorInfo = RoReportFailedDelegate(*i, v14);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
        if ( MatchingRestrictedErrorInfo < 0 )
          v3 = v5;
        v5 = v3;
        break;
      }
      RoTransformError(v5, 0LL, 0LL);
    }
    v5 = 0;
LABEL_12:
    ++v8;
  }
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease(v13);
  return v5;
}
