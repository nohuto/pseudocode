/*
 * XREFs of ??$InvokeDelegates@V_lambda_0220c90800a49e556bbaf8f5abd7d468_@@UIMiracastConnectionEventHandlerAdapter@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_0220c90800a49e556bbaf8f5abd7d468_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@UIMiracastConnectionEventHandlerAdapter@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x1803802FC
 * Callers:
 *     ?Shutdown@MiracastConnection@@QEAAXXZ @ 0x180382C4C (-Shutdown@MiracastConnection@@QEAAXXZ.c)
 *     ?TryUpdateState@MiracastConnection@@QEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x1803839E4 (-TryUpdateState@MiracastConnection@@QEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@PEAVEventTargetArray@Details@12@@Z @ 0x18000FB08 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@PEAVEventTarget.c)
 *     ?InternalRelease@?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@IEAAKXZ @ 0x18006C7F8 (-InternalRelease@-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Remove@?$EventSource@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJUEventRegistrationToken@@@Z @ 0x1801BECB0 (-Remove@-$EventSource@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U-$InvokeModeOptions@$.c)
 */

__int64 __fastcall Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_0220c90800a49e556bbaf8f5abd7d468_,IMiracastConnectionEventHandlerAdapter>(
        __int64 a1,
        __int64 a2,
        RTL_SRWLOCK *a3)
{
  unsigned int v3; // edi
  volatile signed __int32 *v5; // rbx
  volatile signed __int32 **v6; // r14
  struct IUnknown **i; // rsi
  int v8; // eax
  volatile signed __int32 *v9; // rax
  unsigned int v10; // ebp
  int MatchingRestrictedErrorInfo; // ebx
  volatile signed __int32 *v13[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v14; // [rsp+68h] [rbp+20h] BYREF

  v3 = 0;
  v13[0] = 0LL;
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=((__int64 *)v13, a2);
  v5 = v13[0];
  v6 = (volatile signed __int32 **)*((_QWORD *)v13[0] + 4);
  for ( i = (struct IUnknown **)*((_QWORD *)v13[0] + 2); i != *((struct IUnknown ***)v5 + 3); ++i )
  {
    v8 = ((__int64 (__fastcall *)(struct IUnknown *))(*i)->__vftable[1].QueryInterface)(*i);
    v3 = v8;
    if ( v8 == -2147417848 || v8 == -2147023174 || v8 == -1996357631 || v8 == -2147418105 || v8 == -2147418094 )
    {
      RoTransformError((unsigned int)v8, 0LL, 0LL);
      Microsoft::WRL::EventSource<IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
        a3,
        *i);
    }
    else
    {
      if ( v8 >= 0 )
        goto LABEL_12;
      if ( (unsigned int)IsErrorPropagationEnabled() )
      {
        v9 = *v6;
        v14 = 0LL;
        v10 = v3;
        v13[1] = v9;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
        MatchingRestrictedErrorInfo = RoGetMatchingRestrictedErrorInfo(v3, &v14);
        if ( MatchingRestrictedErrorInfo >= 0 )
          MatchingRestrictedErrorInfo = RoReportFailedDelegate(*i, v14);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
        v3 = 0;
        if ( MatchingRestrictedErrorInfo < 0 )
          v3 = v10;
        break;
      }
      RoTransformError(v3, 0LL, 0LL);
    }
    v3 = 0;
LABEL_12:
    ++v6;
  }
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease(v13);
  return v3;
}
