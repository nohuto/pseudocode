/*
 * XREFs of ?LaunchAppWithProgIdAndUriWithOpenWithSuppressed@ProtocolLauncher@Utils@@CAXPEBG0AEBVCorrelationVector@@@Z
 * Callers:
 *     ?LaunchUriWithCv@ProtocolLauncher@Utils@@QEAAXPEBG_JAEBVCorrelationVector@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAX_K@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?Extend@CorrelationVector@@QEBA?AV1@XZ
 *     ?get@?$static_lazy@VMeetAndChatTelemetryLogging@@@details@wil@@QEAAPEAVMeetAndChatTelemetryLogging@@P6AXXZ@Z
 *     ?ToStringImpl@TraceLoggingCorrelationVector@@AEAA_N_KPEAD@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     memset_0
 *     winrt::impl::as_IServiceProvider__anonymous_namespace_::ShellExecuteSite_0_
 */

// Hidden C++ exception states: #wind=1
void __fastcall Utils::ProtocolLauncher::LaunchAppWithProgIdAndUriWithOpenWithSuppressed(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        TraceLoggingCorrelationVector **a3)
{
  _QWORD *v6; // rbx
  const char *v7; // r9
  __int64 v8; // rcx
  _DWORD *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  RTL_SRWLOCK v13; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD *v14; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v15; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v16; // [rsp+48h] [rbp-B8h] BYREF
  void *v17; // [rsp+50h] [rbp-B0h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+60h] [rbp-A0h] BYREF
  char v19[144]; // [rsp+D0h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  if ( CompareStringOrdinal(a1, -1, L"Undecided", -1, 1) == 2 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      233LL,
      (__int64)"pcshell\\twinui\\meetandchatmanager\\lib\\utils.cpp",
      (const char *)0x80070483LL);
  }
  v6 = operator new(40LL);
  *v6 = &Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::IBaseExperienceManager *,Windows::Internal::Shell::Experience::IVisibilityChangedEventArgs *>::`vftable';
  v6[1] = &Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::IBaseExperienceManager *,Windows::Internal::Shell::Experience::IVisibilityChangedEventArgs *>::`vftable';
  _InterlockedExchangeAdd(&`winrt::get_module_lock'::`2'::s_lock, 1u);
  *((_DWORD *)v6 + 6) = 1;
  *((_DWORD *)v6 + 8) = 128;
  *v6 = &off_1807F1490;
  v6[1] = off_1807F1470;
  v6[2] = off_1807F1430;
  v14 = v6;
  pExecInfo.cbSize = 112;
  memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
  pExecInfo.nShow = 0;
  pExecInfo.fMask = 201327617;
  pExecInfo.lpClass = a1;
  pExecInfo.lpFile = a2;
  winrt::impl::as_IServiceProvider__anonymous_namespace_::ShellExecuteSite_0_(
    &v13,
    (__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))v6);
  pExecInfo.hInstApp = (HINSTANCE)v13.Ptr;
  if ( v13.Ptr )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v13);
  }
  if ( !ShellExecuteExW(&pExecInfo) )
  {
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0xF5,
      (__int64)"pcshell\\twinui\\meetandchatmanager\\lib\\utils.cpp",
      v7);
  }
  CorrelationVector::Extend(a3, (struct TraceLoggingCorrelationVector **)&v17);
  TraceLoggingCorrelationVector::ToStringImpl(
    *a3,
    _InterlockedExchangeAdd64((volatile signed __int64 *)*a3 + 17, 0LL),
    v19);
  v9 = (_DWORD *)wil::details::static_lazy<MeetAndChatTelemetryLogging>::get(
                   v8,
                   (void (__cdecl *)())_lambda_f7280a8f7c8a9a0f992333b64944e967_::_lambda_invoker_cdecl_)[1];
  if ( *v9 > 5u && tlgKeywordOn((__int64)v9, 0x400000000000LL) )
  {
    v15 = 0x1000000LL;
    v16 = (__int64)v19;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<8>>(
      v10,
      byte_18087925C,
      v11,
      v12,
      (const wchar_t **)&v16,
      (__int64)&v15);
  }
  if ( v17 )
  {
    operator delete(v17);
  }
  winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v14);
}
