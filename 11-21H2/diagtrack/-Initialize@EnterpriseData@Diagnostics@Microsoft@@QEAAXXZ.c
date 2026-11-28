/*
 * XREFs of ?Initialize@EnterpriseData@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801D835C
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A3ECC (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x18000367C (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18003FD68 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_18003FD68.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180051DA0 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1?$function@$$A6AXAEBU_CMS_WNF_CONTAINER_STATE_PAYLOAD@@@Z@wistd@@QEAA@XZ @ 0x180135A34 (--1-$function@$$A6AXAEBU_CMS_WNF_CONTAINER_STATE_PAYLOAD@@@Z@wistd@@QEAA@XZ.c)
 *     ??$invoke@P6AHPEAX@ZAEAPEAX@wistd@@YAH$$QEAP6AHPEAX@ZAEAPEAX@Z @ 0x18014A7F0 (--$invoke@P6AHPEAX@ZAEAPEAX@wistd@@YAH$$QEAP6AHPEAX@ZAEAPEAX@Z.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x180166BB0 (--1last_error_context@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1801928E8 (--1-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180192C00 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@w.c)
 *     ??$make_wnf_subscription_state@E@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBE@Z@wistd@@KPEAPEAU?$wnf_subscription_state@E@01@@Z @ 0x1801D7714 (--$make_wnf_subscription_state@E@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV-$function@$$A6AXAEB.c)
 *     _lambda_b0b8044867dd21e7bdd7f17036e9063c_::operator() @ 0x1801D7E50 (_lambda_b0b8044867dd21e7bdd7f17036e9063c_--operator().c)
 *     ?PopulateAadDeviceJoined@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801D89F4 (-PopulateAadDeviceJoined@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RegisterEndpoint@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801D9538 (-RegisterEndpoint@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::EnterpriseData::Initialize(Microsoft::Diagnostics::EnterpriseData *this)
{
  __int64 v2; // rbx
  DWORD LastError; // r14d
  int v4; // r15d
  bool IsTestHookEnabled; // al
  bool v6; // di
  const char *v7; // r9
  __int64 v8; // rcx
  ULONG v9; // r8d
  __int64 v10; // [rsp+28h] [rbp-89h] BYREF
  int v11; // [rsp+30h] [rbp-81h] BYREF
  char v12; // [rsp+35h] [rbp-7Ch]
  __int64 v13; // [rsp+38h] [rbp-79h] BYREF
  __int128 v14; // [rsp+48h] [rbp-69h] BYREF
  _BYTE v15[8]; // [rsp+58h] [rbp-59h] BYREF
  _QWORD v16[15]; // [rsp+60h] [rbp-51h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  v2 = 0LL;
  if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 0x2000000LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1803FB270,
      byte_1803A01DB);
  v12 = 1;
  v11 = 1;
  LastError = 0;
  v4 = OOBEComplete(&v11);
  if ( !v4 )
    LastError = GetLastError();
  v14 = *(_OWORD *)&off_1803408B0;
  IsTestHookEnabled = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v14);
  v6 = IsTestHookEnabled;
  if ( v4 )
  {
    if ( !v11 )
      goto LABEL_8;
  }
  else if ( LastError != 50 )
  {
    goto LABEL_8;
  }
  if ( IsTestHookEnabled )
  {
LABEL_8:
    if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 0x2000000LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)&dword_1803FB270,
        byte_1803A0180);
    if ( !v6 )
    {
      if ( *((_QWORD *)this + 129) )
      {
        v13 = *((_QWORD *)this + 129);
        LOBYTE(v10) = 0;
        HIDWORD(v10) = GetLastError();
        *(_QWORD *)&v14 = UnregisterWaitUntilOOBECompleted;
        wistd::invoke<int (*)(void *),void * &>((__int64 (__fastcall **)(_QWORD))&v14, &v13);
        wil::last_error_context::~last_error_context((wil::last_error_context *)&v10);
      }
      *((_QWORD *)this + 129) = 0LL;
      if ( !(unsigned int)RegisterWaitUntilOOBECompleted(
                            Microsoft::Diagnostics::EnterpriseData::StaticOobeCompletedCallback,
                            this,
                            (char *)this + 1032) )
        wil::details::in1diag3::_FailFast_GetLastError(
          retaddr,
          (void *)0x9D,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\enterprisedata.cpp",
          v7);
    }
    goto LABEL_24;
  }
  if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 0x2000000LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1803FB270,
      byte_1803A01AF);
  Microsoft::Diagnostics::EnterpriseData::PopulateAadDeviceJoined(this);
  Microsoft::Diagnostics::EnterpriseData::RegisterEndpoint(this);
  v16[0] = off_180338EB0;
  v16[1] = this;
  v16[13] = v16;
  if ( (int)wil::details::make_wnf_subscription_state<unsigned char>(v8, (__int64)v15, v9, &v10) >= 0 )
    v2 = v10;
  v10 = v2;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
    (_QWORD *)this + 130,
    &v10);
  wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>(&v10);
  wistd::function<void (_CMS_WNF_CONTAINER_STATE_PAYLOAD const &)>::~function<void (_CMS_WNF_CONTAINER_STATE_PAYLOAD const &)>((__int64)v15);
LABEL_24:
  lambda_b0b8044867dd21e7bdd7f17036e9063c_::operator()();
}
