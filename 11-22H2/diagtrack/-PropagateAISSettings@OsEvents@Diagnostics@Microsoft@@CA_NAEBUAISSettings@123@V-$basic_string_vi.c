/*
 * XREFs of ?PropagateAISSettings@OsEvents@Diagnostics@Microsoft@@CA_NAEBUAISSettings@123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18011C14C
 * Callers:
 *     ?NotifySettingUpdate@OsEvents@Diagnostics@Microsoft@@EEAAXXZ @ 0x18017CC70 (-NotifySettingUpdate@OsEvents@Diagnostics@Microsoft@@EEAAXXZ.c)
 * Callees:
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x180148048 (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 *     ?PropagateAISSetting@OsEvents@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBUAISSettingsValue@123@AEA_N@Z @ 0x18014CFE8 (-PropagateAISSetting@OsEvents@Diagnostics@Microsoft@@CAJV-$basic_string_view@_WU-$char_traits@_W.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ?InitializeSessionInfo@OsEvents@Diagnostics@Microsoft@@CAXAEAUSessionInfo@123@@Z @ 0x18017CBDC (-InitializeSessionInfo@OsEvents@Diagnostics@Microsoft@@CAXAEAUSessionInfo@123@@Z.c)
 */

char __fastcall Microsoft::Diagnostics::OsEvents::PropagateAISSettings(__int64 a1, __int128 *a2)
{
  __int128 v2; // xmm1
  char v5; // bl
  ULONG v6; // eax
  ULONG v7; // eax
  unsigned int MatchAnyKeyword; // [rsp+20h] [rbp-E0h]
  _BYTE v10[16]; // [rsp+40h] [rbp-C0h] BYREF
  ULONG64 TraceHandle[2]; // [rsp+50h] [rbp-B0h] BYREF
  GUID v12; // [rsp+60h] [rbp-A0h] BYREF
  _ENABLE_TRACE_PARAMETERS EnableParameters; // [rsp+70h] [rbp-90h] BYREF
  _EVENT_TRACE_PROPERTIES Properties; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR InstanceName[68]; // [rsp+118h] [rbp+18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  v2 = *a2;
  v10[0] = 0;
  *(_OWORD *)TraceHandle = v2;
  v12 = *(GUID *)&Microsoft::Diagnostics::OsEvents::k_CITAggFlagsValueName;
  Microsoft::Diagnostics::OsEvents::PropagateAISSetting(TraceHandle, &v12, a1, v10);
  *(_OWORD *)TraceHandle = *a2;
  v12 = *(GUID *)&Microsoft::Diagnostics::OsEvents::k_CITAggDPFlagsValueName;
  Microsoft::Diagnostics::OsEvents::PropagateAISSetting(TraceHandle, &v12, a1 + 8, v10);
  *(_OWORD *)TraceHandle = *a2;
  v12 = *(GUID *)&Microsoft::Diagnostics::OsEvents::k_CITAggPeriodValueName;
  Microsoft::Diagnostics::OsEvents::PropagateAISSetting(TraceHandle, &v12, a1 + 16, v10);
  *(_OWORD *)TraceHandle = *a2;
  v12 = *(GUID *)&Microsoft::Diagnostics::OsEvents::k_CITAggBitPeriodValueName;
  Microsoft::Diagnostics::OsEvents::PropagateAISSetting(TraceHandle, &v12, a1 + 24, v10);
  v5 = v10[0];
  if ( v10[0] )
  {
    Microsoft::Diagnostics::OsEvents::InitializeSessionInfo((struct Microsoft::Diagnostics::OsEvents::SessionInfo *)&Properties);
    TraceHandle[0] = -1LL;
    if ( !StartTraceW(TraceHandle, InstanceName, &Properties) )
    {
      *(_QWORD *)&EnableParameters.EnableProperty = 0LL;
      memset(&EnableParameters.SourceId + 1, 0, 20);
      EnableParameters.Version = 1;
      v12 = CitControlGuid;
      v12.Data2 = 12;
      EnableParameters.SourceId = v12;
      v6 = EnableTraceEx2(TraceHandle[0], &ProviderId, 2u, 0, 0x800uLL, 0LL, 0, &EnableParameters);
      if ( v6 )
      {
        v5 = 0;
        wil::details::in1diag3::Log_Win32(
          retaddr,
          (void *)0x184,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
          (const char *)v6,
          MatchAnyKeyword);
      }
      v7 = StopTraceW(TraceHandle[0], 0LL, &Properties);
      if ( v7 )
        wil::details::in1diag3::Log_Win32(
          retaddr,
          (void *)0x18B,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
          (const char *)v7,
          MatchAnyKeyword);
    }
  }
  return v5;
}
