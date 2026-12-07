/*
 * XREFs of ?Hide@XamlLauncherState@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?get@?$static_lazy@VLauncherTelemetryLogging@@@details@wil@@QEAAPEAVLauncherTelemetryLogging@@P6AXXZ@Z
 *     ?IsCortanaNotInstalledOrDisabledByPolicy@XamlLauncherState@@AEBA_NXZ
 *     ?PostCortanaOrSearchVisibility@XamlLauncherState@@AEAAX_NPEAUHMONITOR__@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SearchBoxOnTaskbar@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgKeywordOn
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall XamlLauncherState::Hide(XamlLauncherState *this)
{
  XamlLauncherState *v2; // rdi
  __int64 v3; // rcx
  __int64 v4; // r8
  int *v5; // r9
  int v7; // esi
  int v8; // eax
  int *v9; // r9
  int v10; // eax
  unsigned int v11; // ebx
  _DWORD *v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // r9
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v16; // [rsp+60h] [rbp+8h] BYREF
  int v17; // [rsp+68h] [rbp+10h] BYREF

  v2 = (XamlLauncherState *)((char *)this - 32);
  if ( XamlLauncherState::IsCortanaNotInstalledOrDisabledByPolicy((XamlLauncherState *)((char *)this - 32)) )
  {
    return 2147942487LL;
  }
  v7 = *((_DWORD *)this + 8);
  if ( v7 != 7 )
  {
    goto LABEL_10;
  }
  *((_DWORD *)this + 8) = 8;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SearchBoxOnTaskbar>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SearchBoxOnTaskbar>::GetImpl'::`2'::impl,
    1u,
    v4,
    v5);
  v8 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 7) + 456LL))(*((_QWORD *)this + 7), &v16);
  if ( v8 >= 0 )
  {
    if ( !(_BYTE)v16 )
    {
      XamlLauncherState::PostCortanaOrSearchVisibility(v2, 0, 0LL, v9);
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1378LL,
      (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
      (const char *)(unsigned int)v8);
  }
  v10 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 88LL))(*((_QWORD *)this + 7));
  v11 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1383LL,
      (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
      (const char *)(unsigned int)v10);
  }
  else
  {
LABEL_10:
    v11 = 0;
  }
  v12 = (_DWORD *)wil::details::static_lazy<LauncherTelemetryLogging>::get(
                    v3,
                    (void (__cdecl *)())_lambda_23ce349ad8b1303b9752fca832f8f7b0_::_lambda_invoker_cdecl_)[1];
  if ( *v12 > 5u )
  {
    if ( tlgKeywordOn((__int64)v12, 0x200000000000LL) )
    {
      v16 = *((_DWORD *)v2 + 16);
      v17 = v7;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v13,
        byte_18085C762,
        0LL,
        v14,
        (__int64)&v17,
        (__int64)&v16);
    }
  }
  return v11;
}
