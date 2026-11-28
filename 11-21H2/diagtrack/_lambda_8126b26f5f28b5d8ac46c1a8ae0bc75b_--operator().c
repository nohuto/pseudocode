/*
 * XREFs of _lambda_8126b26f5f28b5d8ac46c1a8ae0bc75b_::operator() @ 0x180197F74
 * Callers:
 *     wil::details::lambda_call__lambda_8126b26f5f28b5d8ac46c1a8ae0bc75b___::_lambda_call__lambda_8126b26f5f28b5d8ac46c1a8ae0bc75b___ @ 0x180197C90 (wil--details--lambda_call__lambda_8126b26f5f28b5d8ac46c1a8ae0bc75b___--_lambda_call__lambda_8126.c)
 *     ?GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUReadResult@23@AEAPEAVTenant@23@@Z @ 0x180198258 (-GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NV-$basi.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U1@U?$_tlgWrapSz@_W@@U1@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@3AEBU?$_tlgWrapSz@_W@@3AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180004954 (--$Write@U-$_tlgWrapperByVal@$00@@U1@U-$_tlgWrapSz@_W@@U1@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteT.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18002D010 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$?0Vsz_wstring_view@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x1800B132C (--$-0Vsz_wstring_view@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_8126b26f5f28b5d8ac46c1a8ae0bc75b_::operator()(__int64 a1)
{
  __int64 v2; // rcx
  __m128i *v3; // rax
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rcx
  const WCHAR *v7; // rax
  char v8; // [rsp+50h] [rbp+17h] BYREF
  char v9; // [rsp+51h] [rbp+18h] BYREF
  _BYTE v10[2]; // [rsp+52h] [rbp+19h] BYREF
  int v11; // [rsp+54h] [rbp+1Bh] BYREF
  const WCHAR *v12[2]; // [rsp+58h] [rbp+1Fh] BYREF
  void *v13[4]; // [rsp+68h] [rbp+2Fh] BYREF

  if ( **(_BYTE **)a1 && dword_1803FB270 && tlgKeywordOn((__int64)&dword_1803FB270, 4128LL) )
  {
    std::wstring::wstring(v13, (__m128i *)&off_18033F7E0);
    v2 = **(_QWORD **)(a1 + 8);
    if ( v2 )
    {
      v3 = (__m128i *)(*(__int64 (__fastcall **)(__int64, const WCHAR **))(*(_QWORD *)v2 + 24LL))(v2, v12);
      std::wstring::assign<std::wstring_view,0>(v13, v3);
    }
    if ( (unsigned int)dword_1803FB270 > 5 && tlgKeywordOn((__int64)&dword_1803FB270, 4128LL) )
    {
      v6 = *(_QWORD *)(a1 + 32);
      v11 = *(_DWORD *)(v6 + 116);
      v8 = *(_BYTE *)(v6 + 129);
      v7 = (const WCHAR *)v13;
      if ( v13[3] >= (void *)8 )
        v7 = (const WCHAR *)v13[0];
      v12[0] = v7;
      v9 = **(_BYTE **)(a1 + 24);
      v10[0] = **(_BYTE **)(a1 + 16);
      LOBYTE(v6) = v10[0];
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
        v6,
        byte_18039B306,
        v4,
        v5,
        (__int64)v10,
        (__int64)&v9,
        v12,
        (__int64)&v8,
        (__int64)&v11);
    }
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v13);
  }
}
