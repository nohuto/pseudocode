/*
 * XREFs of ?DoAsyncInvoke@?$AsyncEventSourceT@U?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@Windows@@VGitEventSourceSupportsAgile@Internal@3@U?$InvokeModeOptions@$01@WRL@Microsoft@@$00Uerr_returncode_policy@wil@@@wil@@AEAAJ$$QEAV?$function@$$A6AJPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@Windows@@@Z@wistd@@@Z
 * Callers:
 *     ??$AsyncInvokeAll@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@?$AsyncEventSourceT@U?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@Windows@@VGitEventSourceSupportsAgile@Internal@3@U?$InvokeModeOptions@$01@WRL@Microsoft@@$00Uerr_returncode_policy@wil@@@wil@@QEAAJAEBQEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@AEBQEAUIModalExperienceEventArgs@3456@@Z
 * Callees:
 *     ??0AsyncEventWorkItem@?$AsyncEventSourceT@U?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@Windows@@VGitEventSourceSupportsAgile@Internal@3@U?$InvokeModeOptions@$01@WRL@Microsoft@@$00Uerr_returncode_policy@wil@@@wil@@QEAA@PEAV12@PEAVEventTargetArray@Details@WRL@Microsoft@@$$QEAV?$function@$$A6AJPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@Windows@@@Z@wistd@@$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAVoperation_guard@wil@@P6AXPEAV12@@_E$1?release_operation_guard_reference@details@2@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAV12@PEAV12@$0A@$$T@details@wil@@@details@wil@@@2@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?acquire@operation_guard@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAVoperation_guard@wil@@P6AXPEAV12@@_E$1?release_operation_guard_reference@details@2@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAV12@PEAV12@$0A@$$T@details@wil@@@details@wil@@@2@XZ
 *     ?InternalRelease@?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall wil::AsyncEventSourceT<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>,Windows::Internal::GitEventSourceSupportsAgile,Microsoft::WRL::InvokeModeOptions<2>,1,wil::err_returncode_policy>::DoAsyncInvoke(
        char *Parameter,
        __int64 a2)
{
  RTL_SRWLOCK *v4; // rbx
  const char *v5; // r9
  unsigned int LastError; // ebx
  volatile signed __int32 *v7; // rbx
  _QWORD *v8; // rax
  void (__fastcall ***v9)(_QWORD, __int64); // rcx
  PVOID v10; // rcx
  void (__fastcall ***v12)(_QWORD, __int64); // rcx
  PVOID v13; // rcx
  volatile signed __int32 *v14; // [rsp+30h] [rbp-10h] BYREF
  RTL_SRWLOCK *v15; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  _QWORD *v17; // [rsp+70h] [rbp+30h] BYREF
  PVOID Address; // [rsp+78h] [rbp+38h] BYREF

  v14 = 0LL;
  v4 = (RTL_SRWLOCK *)(Parameter + 8);
  AcquireSRWLockExclusive((PSRWLOCK)Parameter + 1);
  v15 = v4;
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(
    &v14,
    (volatile signed __int32 **)Parameter);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v15);
  if ( !v14 )
  {
    goto LABEL_12;
  }
  if ( !InitOnceExecuteOnce(
          (PINIT_ONCE)Parameter + 3,
          _lambda_8953064669881ca70d793b55efcfa517_::_lambda_invoker_cdecl_,
          Parameter,
          0LL) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x2D4,
                  (__int64)"onecore\\internal\\sdk\\inc\\wil\\wrlevent.h",
                  v5);
    goto LABEL_13;
  }
  wil::operation_guard::acquire((__int64)(Parameter + 56), &Address);
  v7 = (volatile signed __int32 *)Address;
  if ( !Address )
  {
LABEL_12:
    LastError = 0;
    goto LABEL_13;
  }
  v8 = operator new(0xA0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
  {
    v17 = wil::AsyncEventSourceT<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>,Windows::Internal::GitEventSourceSupportsAgile,Microsoft::WRL::InvokeModeOptions<2>,1,wil::err_returncode_policy>::AsyncEventWorkItem::AsyncEventWorkItem(
            v8,
            (__int64)Parameter,
            (__int64)v14,
            a2,
            &Address);
    if ( v17 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD **))(**((_QWORD **)Parameter + 6) + 48LL))(
        *((_QWORD *)Parameter + 6),
        &v17);
      v9 = (void (__fastcall ***)(_QWORD, __int64))v17;
      v17 = 0LL;
      if ( v9 )
      {
        (**v9)(v9, 1LL);
      }
      if ( Address && _InterlockedExchangeAdd((volatile signed __int32 *)Address + 1, 0xFFFFFFFF) == 1 )
      {
        v10 = Address;
        *(_DWORD *)Address = 1;
        WakeByAddressAll(v10);
      }
      goto LABEL_12;
    }
    v7 = (volatile signed __int32 *)Address;
  }
  else
  {
    v17 = 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    737LL,
    (__int64)"onecore\\internal\\sdk\\inc\\wil\\wrlevent.h",
    (const char *)0x8007000ELL);
  v12 = (void (__fastcall ***)(_QWORD, __int64))v17;
  v17 = 0LL;
  if ( v12 )
  {
    (**v12)(v12, 1LL);
  }
  if ( v7 && _InterlockedExchangeAdd(v7 + 1, 0xFFFFFFFF) == 1 )
  {
    v13 = Address;
    *(_DWORD *)Address = 1;
    WakeByAddressAll(v13);
  }
  LastError = -2147024882;
LABEL_13:
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease(&v14);
  return LastError;
}
