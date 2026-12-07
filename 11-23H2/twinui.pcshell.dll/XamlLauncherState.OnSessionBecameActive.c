/*
 * XREFs of ?OnSessionBecameActive@XamlLauncherState@@QEAAJXZ
 * Callers:
 *     ?OnMessage@XamlLauncherState@@UEAAJI_K_J@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_53115370@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RecoverFromIdleAndDesktopSwitchTimeoutFalseNegatives@@@details@wil@@QEAA_NXZ
 *     ?Provider@LauncherTelemetryLogging@@SAQEBU_tlgProvider_t@@XZ
 *     ?ShowSearchWithStart@XamlLauncherState@@AEAAJW4IMMERSIVELAUNCHERSHOWFLAGS@@@Z
 *     _tlgKeywordOn
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall XamlLauncherState::OnSessionBecameActive(XamlLauncherState *this, __int64 a2, __int64 a3, int *a4)
{
  int v5; // edi
  __int64 v6; // rdx
  __int64 v7; // r8
  int *v8; // r9
  __int64 v9; // rcx
  const struct _tlgProvider_t *v10; // rax
  __int64 v11; // r9
  int v13; // [rsp+60h] [rbp+8h] BYREF
  int v14; // [rsp+68h] [rbp+10h] BYREF

  v5 = *((_DWORD *)this + 16);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_53115370>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_53115370>::GetImpl'::`2'::impl,
         a2,
         a3,
         a4)
    && *((_DWORD *)this + 16) == 5 )
  {
    XamlLauncherState::ShowSearchWithStart((__int64)this, 8, v7, v8);
  }
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_RecoverFromIdleAndDesktopSwitchTimeoutFalseNegatives>::__private_IsEnabled(
          `wil::Feature<__WilFeatureTraits_Feature_RecoverFromIdleAndDesktopSwitchTimeoutFalseNegatives>::GetImpl'::`2'::impl,
          v6,
          v7,
          v8) )
  {
    *((_BYTE *)this + 1048) = 0;
  }
  v10 = LauncherTelemetryLogging::Provider(v9);
  if ( *(_DWORD *)v10 > 5u && tlgKeywordOn((__int64)v10, 0x200000000000LL) )
  {
    v13 = *((_DWORD *)this + 16);
    v14 = v5;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v11,
      byte_18085C92C,
      0LL,
      v11,
      (__int64)&v14,
      (__int64)&v13);
  }
  return 0LL;
}
