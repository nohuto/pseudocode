/*
 * XREFs of _lambda_215bbca940f114bde548b36396cfa048_::operator() @ 0x1801754D4
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_215bbca940f114bde548b36396cfa048__long_Microsoft::Diagnostics::Tenant_&_::_Do_call @ 0x1801CF0C0 (std--_Func_impl_no_alloc__lambda_215bbca940f114bde548b36396cfa048__long_Microsoft--_ea_1801CF0C0.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180001E98 (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_.c)
 *     ?IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180026A48 (-IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x1800B4890 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ?GetNextFireTime@HeartBeat@Diagnostics@Microsoft@@QEAA_KXZ @ 0x180115E74 (-GetNextFireTime@HeartBeat@Diagnostics@Microsoft@@QEAA_KXZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_215bbca940f114bde548b36396cfa048_::operator()(
        unsigned __int64 **a1,
        Microsoft::Diagnostics::Tenant *a2)
{
  Microsoft::Diagnostics::HeartBeat *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  unsigned __int64 NextFireTime; // rax
  unsigned __int64 *v9; // rsi
  unsigned __int64 v10; // rcx
  const void *v11; // rbx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  const WCHAR *v16; // rax
  _QWORD v18[2]; // [rsp+30h] [rbp-58h] BYREF
  const WCHAR *v19[2]; // [rsp+40h] [rbp-48h] BYREF
  _QWORD v20[4]; // [rsp+50h] [rbp-38h] BYREF

  if ( Microsoft::Diagnostics::Tenant::IsEnabled(a2) )
  {
    v4 = (Microsoft::Diagnostics::HeartBeat *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::Tenant *))(*(_QWORD *)a2 + 32LL))(a2);
    NextFireTime = Microsoft::Diagnostics::HeartBeat::GetNextFireTime(v4, v5, v6, v7);
    v9 = *a1;
    v10 = *v9;
    if ( NextFireTime < *v9 )
      v10 = NextFireTime;
    *v9 = v10;
    v11 = *(const void **)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::Tenant *, const WCHAR **))(*(_QWORD *)a2 + 24LL))(
                            a2,
                            v19);
    v12 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::Tenant *, _QWORD *))(*(_QWORD *)a2 + 24LL))(a2, v18);
    std::wstring::wstring(v20, v11, *(_QWORD *)(v12 + 8));
    if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 32LL) )
    {
      v18[0] = *v9;
      v16 = (const WCHAR *)v20;
      if ( v20[3] >= 8uLL )
        v16 = (const WCHAR *)v20[0];
      v19[0] = v16;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<8>>(
        v13,
        (int)&unk_18039F7CD,
        v14,
        v15,
        v19,
        (__int64)v18);
    }
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v20);
  }
  return 0LL;
}
