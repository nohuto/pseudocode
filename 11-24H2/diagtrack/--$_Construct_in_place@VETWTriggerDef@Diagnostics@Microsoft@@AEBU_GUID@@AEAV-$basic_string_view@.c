/*
 * XREFs of ??$_Construct_in_place@VETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAY0BG@$$CB_W@std@@YAXAEAVETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@AEAY0BG@$$CB_W@Z @ 0x180263B8C
 * Callers:
 *     ?RegisterForAppStateChangeEvents@ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@IEAAXXZ @ 0x180266540 (-RegisterForAppStateChangeEvents@ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@IEAAXXZ.c)
 * Callees:
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x180102BBC (--0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V-$basic_string_view@_WU-$char_traits@_W.c)
 */

__int64 __fastcall std::_Construct_in_place<Microsoft::Diagnostics::ETWTriggerDef,_GUID const &,std::wstring_view &,wchar_t const (&)[22]>(
        __int64 a1,
        __int64 a2,
        __int128 *a3)
{
  __int128 v3; // xmm1
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF
  __int128 v6; // [rsp+30h] [rbp-18h] BYREF

  v3 = *a3;
  *((_QWORD *)&v5 + 1) = 21LL;
  *(_QWORD *)&v5 = L"UserAccountIdMetadata";
  v6 = v3;
  return Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef(
           a1,
           &Microsoft::Diagnostics::EventBasedMetadata::k_appTelemetryMetadataProviderGuid,
           (__int64)&v6,
           &v5);
}
