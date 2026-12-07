/*
 * XREFs of ?CheckAndUpdateHostedAumid@CScreenClippingExperienceManager@@AEAAJXZ
 * Callers:
 *     wistd::__function::__func__lambda_56f82e2d72bc142b92699b1566ad23a5__void___cdecl(unsigned_long_const_&)_::operator()
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@3@Z
 *     ??4hstring@winrt@@QEAAAEAU01@AEBU01@@Z
 *     ??8winrt@@YA_NAEBUhstring@0@0@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z
 *     ?StartAppClose@CScreenClippingExperienceManager@@AEAAJXZ
 *     ?SwapAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::GetScreenClippingAUMID
 *     _tlgWriteTransfer_EventWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CScreenClippingExperienceManager::CheckAndUpdateHostedAumid(volatile signed __int32 **this)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // rcx
  _DWORD *v6; // rcx
  int started; // eax
  const char *v8; // r9
  __int64 result; // rax
  HSTRING v10; // [rsp+30h] [rbp-48h] BYREF
  __int64 v11; // [rsp+38h] [rbp-40h] BYREF
  __int64 v12; // [rsp+40h] [rbp-38h] BYREF
  _EVENT_DATA_DESCRIPTOR v13; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  try
  {
    anonymous_namespace_::GetScreenClippingAUMID((volatile signed __int32 **)&v10);
    if ( *(_DWORD *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                      v2,
                      (void (__cdecl *)())_lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)[1] > 5u )
    {
      v11 = (__int64)winrt::hstring::c_str((winrt::hstring *)&v10);
      v12 = (__int64)winrt::hstring::c_str((winrt::hstring *)(this + 42));
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
        v3,
        (unsigned __int8 *)dword_180851A60,
        v3,
        v4,
        (const WCHAR **)&v12,
        (const WCHAR **)&v11);
    }
    if ( !v10 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgs();
    }
    if ( !winrt::operator==((__int64)&v10, (__int64 *)this + 42) )
    {
      v6 = (_DWORD *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                       v5,
                       (void (__cdecl *)())_lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)[1];
      if ( *v6 > 5u )
      {
        tlgWriteTransfer_EventWriteTransfer((__int64)v6, (unsigned __int8 *)dword_180851918, 0LL, 0LL, 2u, &v13);
      }
      winrt::hstring::operator=(this + 42, (winrt::impl **)&v10);
      if ( *((_DWORD *)this + 24) == 2 )
      {
        started = CScreenClippingExperienceManager::StartAppClose((CScreenClippingExperienceManager *)this);
        if ( started < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            586LL,
            (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\screenclippingexperiencemanager.cpp",
            (const char *)(unsigned int)started);
        }
      }
      CSingleViewShellExperience::SwapAumid((CSingleViewShellExperience *)(this + 7), v10);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v10);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x128,
                           (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\screenclippingexperiencemanager.cpp",
                           v8);
  }
  return result;
}
