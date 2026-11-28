/*
 * XREFs of ?_HandleDisableActivationTimeoutPolicyTimerReturn@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802E56CC
 * Callers:
 *     ?_DisableActivationTimeoutPolicyTimerCallback@NotesManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1802E31B0 (-_DisableActivationTimeoutPolicyTimerCallback@NotesManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPE.c)
 * Callees:
 *     ??4?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18000B5FC (--4-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEA.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180046100 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18005B7D4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$01@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x18011F650 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$_ea_18011F650.c)
 *     ??1DisableActivationTimeoutTimerReturn@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802CA4B0 (--1DisableActivationTimeoutTimerReturn@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?StartActivity@DisableActivationTimeoutTimerReturn@NotesManagerTraceLogging@@QEAAXXZ @ 0x1802D12A4 (-StartActivity@DisableActivationTimeoutTimerReturn@NotesManagerTraceLogging@@QEAAXXZ.c)
 *     ?Stop@DisableActivationTimeoutTimerReturn@NotesManagerTraceLogging@@QEAAX_N00@Z @ 0x1802D41C4 (-Stop@DisableActivationTimeoutTimerReturn@NotesManagerTraceLogging@@QEAAX_N00@Z.c)
 *     ?_DisableActivationTimeout@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802E2FCC (-_DisableActivationTimeout@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall NotesManager::_HandleDisableActivationTimeoutPolicyTimerReturn(char *pv, struct IUnknown *a2)
{
  __int64 v4; // rdx
  char v5; // di
  signed __int32 v6; // eax
  signed __int32 v7; // ett
  signed __int32 v8; // ebx
  char v9; // r14
  char v10; // r15
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v11; // rdi
  __int64 v12; // rcx
  unsigned int v13; // ebx
  __int64 v14; // r9
  __int64 v15; // rdx
  int v16; // eax
  int v18[2]; // [rsp+20h] [rbp-E0h] BYREF
  char *v19; // [rsp+28h] [rbp-D8h]
  _QWORD v20[40]; // [rsp+30h] [rbp-D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v20,
    (__int64)"DisableActivationTimeoutTimerReturn");
  v20[0] = &NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn::`vftable';
  NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn::StartActivity((NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn *)v20);
  v4 = *((_QWORD *)pv + 84);
  v5 = v4 == 0;
  _m_prefetchw(pv + 224);
  v6 = *((_DWORD *)pv + 56);
  do
  {
    v7 = v6;
    v6 = _InterlockedCompareExchange((volatile signed __int32 *)pv + 56, v6, v6);
  }
  while ( v7 != v6 );
  v8 = v6;
  v9 = v6 != 0;
  v10 = 0;
  if ( !v4
    || (wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,2>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
          (_TP_TIMER **)pv + 84,
          0LL),
        v8) )
  {
    NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn::Stop(
      (NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn *)v20,
      v5,
      v9,
      0);
    v13 = 0;
    goto LABEL_18;
  }
  v11 = 0LL;
  *(_QWORD *)v18 = 0LL;
  v19 = pv + 352;
  AcquireSRWLockShared((PSRWLOCK)pv + 44);
  v12 = *((_QWORD *)pv + 46);
  if ( v12 != *((_QWORD *)pv + 47) && (unsigned int)SHIsSameObject(*(struct IUnknown **)(*(_QWORD *)v12 + 24LL), a2) )
  {
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::operator=(
      (__int64 *)v18,
      (__int64 *)(**((_QWORD **)pv + 46) + 24LL));
    v10 = 1;
    v11 = *(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **)v18;
  }
  if ( pv != (char *)-352LL )
    ReleaseSRWLockShared((PSRWLOCK)pv + 44);
  if ( v11 )
  {
    v16 = NotesManager::_DisableActivationTimeout((_TP_TIMER **)pv, v11);
    v13 = v16;
    if ( v16 >= 0 )
    {
      NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn::Stop(
        (NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn *)v20,
        0,
        v9,
        v10);
      v13 = 0;
      goto LABEL_16;
    }
    v14 = (unsigned int)v16;
    v15 = 6580LL;
  }
  else
  {
    NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn::Stop(
      (NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn *)v20,
      0,
      v9,
      v10);
    v13 = -2147418113;
    v14 = 2147549183LL;
    v15 = 6578LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v15,
    (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)v14);
LABEL_16:
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)v18);
LABEL_18:
  NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn::~DisableActivationTimeoutTimerReturn((NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn *)v20);
  return v13;
}
