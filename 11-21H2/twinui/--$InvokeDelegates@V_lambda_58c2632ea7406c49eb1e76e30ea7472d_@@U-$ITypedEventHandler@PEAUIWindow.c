/*
 * XREFs of ??$InvokeDelegates@V_lambda_58c2632ea7406c49eb1e76e30ea7472d_@@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UHitTestPartNotifyEventArgs@2345@@Foundation@Windows@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_58c2632ea7406c49eb1e76e30ea7472d_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UHitTestPartNotifyEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x1800A2850
 * Callers:
 *     ?OnShellWindowManagementNotify@WindowManagementEvents@@AEAAXQEBU_SHELL_WINDOWMANAGEMENT_NOTIFY_INFO@@@Z @ 0x1800722D4 (-OnShellWindowManagementNotify@WindowManagementEvents@@AEAAXQEBU_SHELL_WINDOWMANAGEMENT_NOTIFY_I.c)
 * Callees:
 *     ?Remove@?$EventSource@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UArrangedWindowJointResizeCompletedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJUEventRegistrationToken@@@Z @ 0x18000911C (-Remove@-$EventSource@U-$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowMana_ea_18000911C.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_58c2632ea7406c49eb1e76e30ea7472d_,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::HitTestPartNotifyEventArgs>>(
        __int64 a1,
        __int64 a2,
        RTL_SRWLOCK *a3)
{
  __int64 v4; // r9
  unsigned int v5; // edi
  __int64 v6; // rbx
  signed __int32 v7; // eax
  __int64 v8; // r14
  struct IUnknown **v9; // rsi
  _OWORD *v10; // r15
  __int64 *v11; // r13
  struct IUnknown *v12; // rcx
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // r9
  __int64 v14; // rdx
  int v15; // eax
  signed __int32 v16; // edx
  int MatchingRestrictedErrorInfo; // ebx
  unsigned int v19; // eax
  _OWORD v20[2]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v21; // [rsp+98h] [rbp+48h] BYREF
  __int64 v22; // [rsp+A8h] [rbp+58h]

  v4 = a1;
  v5 = 0;
  v6 = 0LL;
  v22 = 0LL;
  if ( a2 )
  {
    do
      v7 = *(_DWORD *)(a2 + 12);
    while ( v7 != 0x7FFFFFFF && v7 != _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 12), v7 + 1, v7) );
    v6 = a2;
    v22 = a2;
  }
  v8 = *(_QWORD *)(v6 + 32);
  v9 = *(struct IUnknown ***)(v6 + 16);
  if ( v9 != *(struct IUnknown ***)(v6 + 24) )
  {
    v10 = *(_OWORD **)(a1 + 8);
    v11 = *(__int64 **)a1;
    while ( 1 )
    {
      v12 = *v9;
      QueryInterface = (*v9)->__vftable[1].QueryInterface;
      v14 = *v11;
      v20[0] = *v10;
      v20[1] = v10[1];
      v15 = ((__int64 (__fastcall *)(struct IUnknown *, __int64, _OWORD *))QueryInterface)(
              v12,
              (v14 + 112) & -(__int64)(v14 != 0),
              v20);
      v5 = v15;
      if ( v15 == -2147417848 || v15 == -2147023174 || v15 == -1996357631 || v15 == -2147418105 || v15 == -2147418094 )
        break;
      if ( v15 < 0 )
      {
        if ( (unsigned int)IsErrorPropagationEnabled() )
        {
          v21 = 0LL;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
          MatchingRestrictedErrorInfo = RoGetMatchingRestrictedErrorInfo(v5, &v21);
          if ( MatchingRestrictedErrorInfo >= 0 )
            MatchingRestrictedErrorInfo = RoReportFailedDelegate(*v9, v21);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
          v19 = 0;
          if ( MatchingRestrictedErrorInfo < 0 )
            v19 = v5;
          v5 = v19;
          v6 = v22;
          goto LABEL_14;
        }
        RoTransformError(v5, 0LL, 0LL);
        goto LABEL_21;
      }
LABEL_13:
      v8 += 8LL;
      if ( ++v9 == *(struct IUnknown ***)(v6 + 24) )
        goto LABEL_14;
    }
    RoTransformError((unsigned int)v15, 0LL, 0LL);
    Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::ArrangedWindowJointResizeCompletedEventArgs>,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
      a3,
      *v9);
LABEL_21:
    v5 = 0;
    goto LABEL_13;
  }
  do
LABEL_14:
    v16 = *(_DWORD *)(v6 + 12);
  while ( v16 != 0x7FFFFFFF && v16 != _InterlockedCompareExchange((volatile signed __int32 *)(v6 + 12), v16 - 1, v16) );
  if ( v16 == 1 )
  {
    (*(void (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)v22 + 24LL))(v22, 1LL, 0x7FFFFFFFLL, v4);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v5;
}
