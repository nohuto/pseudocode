/*
 * XREFs of ?UnregisterEscalationDataRequest@IAgentIoReceiver@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18020F44C
 * Callers:
 *     wil::details::lambda_call__lambda_274c73d188b75b641106702cbd3c9b0a___::_lambda_call__lambda_274c73d188b75b641106702cbd3c9b0a___ @ 0x1802093E4 (wil--details--lambda_call__lambda_274c73d188b75b641106702cbd3c9b0a___--_lambda_call__lambda_274c.c)
 *     ?SnapHostMiniTrace@AgentUtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W@Z @ 0x180209EA0 (-SnapHostMiniTrace@AgentUtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W@Z.c)
 *     ??1GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180221B98 (--1GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800523F0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x1800912A0 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800BE910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?GetEscalationDataRequestId@IAgentIoReceiver@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18020ECEC (-GetEscalationDataRequestId@IAgentIoReceiver@Diagnostics@Microsoft@@CA-AV-$basic_string@_WU-$cha.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@UEscalationDataRequest@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@UEscalationDataRequest@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAA_KAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x18020F528 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocato_ea_18020F528.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall Microsoft::Diagnostics::IAgentIoReceiver::UnregisterEscalationDataRequest(
        __int64 a1,
        __int64 a2,
        __m128i *a3)
{
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  _QWORD *v9; // rax
  __m128i v11; // [rsp+30h] [rbp-50h] BYREF
  _BYTE v12[16]; // [rsp+40h] [rbp-40h] BYREF
  _QWORD Src[4]; // [rsp+50h] [rbp-30h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v12,
    (struct _Mtx_internal_imp_t *)(a1 + 8));
  v11 = *a3;
  Microsoft::Diagnostics::IAgentIoReceiver::GetEscalationDataRequestId((char *)Src, a2, &v11);
  if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 32772LL) )
  {
    v9 = Src;
    if ( Src[3] >= 8uLL )
      v9 = (_QWORD *)Src[0];
    v11.m128i_i64[0] = (__int64)v9;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
      v6,
      byte_1803E96A9,
      v7,
      v8,
      (const WCHAR **)&v11);
  }
  std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::EscalationDataRequest>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::EscalationDataRequest>>>,0>>::erase(
    a1 + 88,
    Src);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  return std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v12);
}
