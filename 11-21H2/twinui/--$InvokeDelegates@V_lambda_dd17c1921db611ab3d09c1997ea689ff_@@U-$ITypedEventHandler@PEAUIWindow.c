/*
 * XREFs of ??$InvokeDelegates@V_lambda_dd17c1921db611ab3d09c1997ea689ff_@@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UWindowArrangementEventArgs@2345@@Foundation@Windows@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_dd17c1921db611ab3d09c1997ea689ff_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UWindowArrangementEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x1803E2E64
 * Callers:
 *     ?OnShellWindowManagementNotify@WindowManagementEvents@@AEAAXQEBU_SHELL_WINDOWMANAGEMENT_NOTIFY_INFO@@@Z @ 0x1800722D4 (-OnShellWindowManagementNotify@WindowManagementEvents@@AEAAXQEBU_SHELL_WINDOWMANAGEMENT_NOTIFY_I.c)
 * Callees:
 *     ?Remove@?$EventSource@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UWindowArrangementEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJUEventRegistrationToken@@@Z @ 0x180009308 (-Remove@-$EventSource@U-$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowMana_ea_180009308.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@IEAAKXZ @ 0x180084F34 (-InternalRelease@-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@PEAVEventTargetArray@Details@12@@Z @ 0x1800E3D90 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@PEAVEventTarget.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_dd17c1921db611ab3d09c1997ea689ff_,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::WindowArrangementEventArgs>>(
        __int64 a1,
        __int64 a2,
        RTL_SRWLOCK *a3)
{
  unsigned int v4; // esi
  unsigned int v5; // edi
  volatile signed __int32 *v6; // rbx
  volatile signed __int32 **v7; // r15
  struct IUnknown **v8; // r14
  __int128 *v9; // r13
  __int64 *v10; // rdx
  struct IUnknown *v11; // rcx
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // r9
  __int64 v13; // rdx
  int v14; // eax
  int MatchingRestrictedErrorInfo; // ebx
  volatile signed __int32 *v17[2]; // [rsp+20h] [rbp-30h] BYREF
  __int128 v18; // [rsp+30h] [rbp-20h] BYREF
  __int64 v19; // [rsp+40h] [rbp-10h]
  __int64 *i; // [rsp+A8h] [rbp+58h] BYREF

  v4 = 0;
  v5 = 0;
  v17[0] = 0LL;
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(v17, a2);
  v6 = v17[0];
  v7 = (volatile signed __int32 **)*((_QWORD *)v17[0] + 4);
  v8 = (struct IUnknown **)*((_QWORD *)v17[0] + 2);
  if ( v8 == *((struct IUnknown ***)v17[0] + 3) )
    goto LABEL_20;
  v9 = *(__int128 **)(a1 + 8);
  v10 = *(__int64 **)a1;
  for ( i = *(__int64 **)a1; ; v10 = i )
  {
    v11 = *v8;
    QueryInterface = (*v8)->__vftable[1].QueryInterface;
    v13 = *v10;
    v18 = *v9;
    v19 = *((_QWORD *)v9 + 2);
    v14 = ((__int64 (__fastcall *)(struct IUnknown *, __int64, __int128 *))QueryInterface)(
            v11,
            (v13 + 112) & -(__int64)(v13 != 0),
            &v18);
    v5 = v14;
    if ( v14 == -2147417848 || v14 == -2147023174 || v14 == -1996357631 || v14 == -2147418105 || v14 == -2147418094 )
    {
      RoTransformError((unsigned int)v14, 0LL, 0LL);
      Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::WindowArrangementEventArgs>,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
        a3,
        *v8);
      goto LABEL_12;
    }
    if ( v14 >= 0 )
      goto LABEL_13;
    if ( (unsigned int)IsErrorPropagationEnabled() )
      break;
    RoTransformError(v5, 0LL, 0LL);
LABEL_12:
    v5 = 0;
LABEL_13:
    ++v7;
    if ( ++v8 == *((struct IUnknown ***)v6 + 3) )
      goto LABEL_20;
  }
  v17[1] = *v7;
  i = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&i);
  MatchingRestrictedErrorInfo = RoGetMatchingRestrictedErrorInfo(v5, &i);
  if ( MatchingRestrictedErrorInfo >= 0 )
    MatchingRestrictedErrorInfo = RoReportFailedDelegate(*v8, i);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&i);
  if ( MatchingRestrictedErrorInfo < 0 )
    v4 = v5;
  v5 = v4;
LABEL_20:
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease(v17);
  return v5;
}
