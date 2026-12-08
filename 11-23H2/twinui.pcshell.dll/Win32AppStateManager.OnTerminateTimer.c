/*
 * XREFs of ?OnTerminateTimer@Win32AppStateManager@@AEAAXXZ
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::System::Threading::ITimerElapsedHandler::_)(Windows::System::Threading::IThreadPoolTimer__)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::System::Threading::ITimerElapsedHandler_Microsoft::WRL::FtmBase___lambda_47c0868eeef6d2db2a8f89db045b20e4___1_Windows::System::Threading::IThreadPoolTimer___::Invoke
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIUhstring@winrt@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ
 *     ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?get@?$static_lazy@VAppUsageTelemetry@@@details@wil@@QEAAPEAVAppUsageTelemetry@@P6AXXZ@Z
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?TerminateAppOnce@Win32AppStateManager@@AEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgKeywordOn
 */

// Hidden C++ exception states: #wind=1
void __fastcall Win32AppStateManager::OnTerminateTimer(Win32AppStateManager *this)
{
  _DWORD *v2; // rcx
  __int64 v3; // r9
  __int64 v4; // rcx
  char v5; // di
  __int64 v6; // rbx
  _QWORD *v7; // r15
  unsigned int v8; // r13d
  char v9; // r8
  _DWORD *v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 *v14; // rbx
  _DWORD *v15; // rcx
  __int64 v16; // r9
  __int64 v17; // [rsp+90h] [rbp+48h] BYREF
  __int64 v18; // [rsp+98h] [rbp+50h] BYREF
  __int64 v19; // [rsp+A0h] [rbp+58h] BYREF
  char *v20; // [rsp+A8h] [rbp+60h]

  v2 = (_DWORD *)wil::details::static_lazy<AppUsageTelemetry>::get(
                   (__int64)this,
                   (void (__cdecl *)())_lambda_4d19eb78d2d318fd81ccffb962d1d1a6_::_lambda_invoker_cdecl_)[1];
  if ( *v2 > 5u )
  {
    v17 = (__int64)L"Termination timer event fired";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
      (__int64)v2,
      (unsigned __int8 *)dword_18086F82D,
      0LL,
      v3,
      (const WCHAR **)&v17);
  }
  AcquireSRWLockExclusive((PSRWLOCK)this + 7);
  v20 = (char *)this + 56;
  v5 = 0;
  v6 = **((_QWORD **)this + 10);
LABEL_4:
  v17 = v6;
  while ( v6 != *((_QWORD *)this + 10) )
  {
    v7 = (_QWORD *)(v6 + 32);
    v8 = *(_DWORD *)(v6 + 64);
    *(_DWORD *)(v6 + 64) = v8 + 1;
    if ( v8 > *((_DWORD *)this + 41) )
    {
      v5 = 0;
      if ( *(_QWORD *)(v6 + 56) >= 8uLL )
      {
        v7 = (_QWORD *)*v7;
      }
      v10 = (_DWORD *)wil::details::static_lazy<AppUsageTelemetry>::get(
                        v4,
                        (void (__cdecl *)())_lambda_4d19eb78d2d318fd81ccffb962d1d1a6_::_lambda_invoker_cdecl_)[1];
      if ( *v10 > 5u && tlgKeywordOn((__int64)v10, 0x400000000000LL) )
      {
        v18 = 0x2000000LL;
        LODWORD(v17) = v8;
        v19 = (__int64)v7;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
          v11,
          (unsigned __int8 *)dword_18086F84B,
          v12,
          v13,
          (const WCHAR **)&v19,
          (__int64)&v17,
          (__int64)&v18);
      }
LABEL_18:
      v17 = v6;
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned int const,winrt::hstring>>>,std::_Iterator_base0>::operator++(&v17);
      v14 = std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IApplicationFrame>>>>::_Extract(
              (_QWORD *)this + 10,
              (__int64 *)v6);
      std::wstring::_Tidy_deallocate((__int64)(v14 + 4));
      std::_Deallocate<16,0>(v14, 0x48uLL);
      v6 = v17;
      goto LABEL_4;
    }
    v9 = v8 == *((_DWORD *)this + 41) || *(_DWORD *)(v6 + 68) == 1;
    v5 = Win32AppStateManager::TerminateAppOnce((__int64)this, (char *)(v6 + 32), v9);
    if ( !v5 )
    {
      goto LABEL_18;
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned int const,winrt::hstring>>>,std::_Iterator_base0>::operator++(&v17);
    v6 = v17;
  }
  if ( !v5 && *((_QWORD *)this + 19) )
  {
    v15 = (_DWORD *)wil::details::static_lazy<AppUsageTelemetry>::get(
                      v4,
                      (void (__cdecl *)())_lambda_4d19eb78d2d318fd81ccffb962d1d1a6_::_lambda_invoker_cdecl_)[1];
    if ( *v15 > 5u )
    {
      v17 = (__int64)L"Canceling termination timer on completing callback";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
        (__int64)v15,
        (unsigned __int8 *)dword_18086F82D,
        0LL,
        v16,
        (const WCHAR **)&v17);
    }
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 19) + 64LL))(*((_QWORD *)this + 19));
    wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((RTL_SRWLOCK *)this + 19);
  }
  if ( this != (Win32AppStateManager *)-56LL )
  {
    ReleaseSRWLockExclusive((PSRWLOCK)this + 7);
  }
}
