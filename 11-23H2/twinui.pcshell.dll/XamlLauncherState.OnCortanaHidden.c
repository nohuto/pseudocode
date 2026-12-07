/*
 * XREFs of ?OnCortanaHidden@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z
 *     ?get@?$static_lazy@VLauncherTelemetryLogging@@@details@wil@@QEAAPEAVLauncherTelemetryLogging@@P6AXXZ@Z
 *     ?PostCortanaOrSearchVisibility@XamlLauncherState@@AEAAX_NPEAUHMONITOR__@@@Z
 *     _tlgKeywordOn
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall XamlLauncherState::OnCortanaHidden(
        XamlLauncherState *this,
        struct Windows::Internal::Shell::Experience::ICortanaExperienceManager *a2,
        struct IInspectable *a3,
        int *a4)
{
  int v5; // edi
  __int64 v6; // rcx
  _DWORD *v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // r9
  int v11; // [rsp+60h] [rbp+8h] BYREF
  int v12; // [rsp+78h] [rbp+20h] BYREF

  v5 = *((_DWORD *)this + 16);
  *((_QWORD *)this + 132) = 0LL;
  XamlLauncherState::PostCortanaOrSearchVisibility(this, 0, 0LL, a4);
  v6 = (unsigned int)(*((_DWORD *)this + 16) - 8);
  if ( *((_DWORD *)this + 16) == 8 )
  {
    goto LABEL_2;
  }
  v6 = (unsigned int)(*((_DWORD *)this + 16) - 9);
  if ( *((_DWORD *)this + 16) == 9 )
  {
    *((_DWORD *)this + 16) = 11;
    goto LABEL_3;
  }
  if ( *((_DWORD *)this + 16) == 10 )
  {
LABEL_2:
    *((_DWORD *)this + 16) = 0;
  }
LABEL_3:
  v7 = (_DWORD *)wil::details::static_lazy<LauncherTelemetryLogging>::get(
                   v6,
                   (void (__cdecl *)())_lambda_23ce349ad8b1303b9752fca832f8f7b0_::_lambda_invoker_cdecl_)[1];
  if ( *v7 > 5u && tlgKeywordOn((__int64)v7, 0x200000000000LL) )
  {
    v11 = *((_DWORD *)this + 16);
    v12 = v5;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v8,
      byte_18085C0EF,
      0LL,
      v9,
      (__int64)&v12,
      (__int64)&v11);
  }
  return 0LL;
}
