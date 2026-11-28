/*
 * XREFs of _lambda_99b155a279e2c0b767815085472e0a65_::operator() @ 0x18010EC1C
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_99b155a279e2c0b767815085472e0a65__long_Microsoft::Diagnostics::Tenant_&_::_Do_call @ 0x1801DA7C0 (std--_Func_impl_no_alloc__lambda_99b155a279e2c0b767815085472e0a65__long_Microsoft--_ea_1801DA7C0.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x180032580 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?NeedsToFire@HeartBeat@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180046BBC (-NeedsToFire@HeartBeat@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x1800912A0 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     ?TryFireHeartBeat@Tenant@Diagnostics@Microsoft@@QEAAXXZ @ 0x18010ED3C (-TryFireHeartBeat@Tenant@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_99b155a279e2c0b767815085472e0a65_::operator()(__int64 a1, Microsoft::Diagnostics::Tenant *a2)
{
  Microsoft::Diagnostics::HeartBeat *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  const void *v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  const WCHAR *v12; // rax
  const WCHAR *v14; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v15[16]; // [rsp+38h] [rbp-50h] BYREF
  _BYTE v16[16]; // [rsp+48h] [rbp-40h] BYREF
  _QWORD v17[4]; // [rsp+58h] [rbp-30h] BYREF

  v3 = (Microsoft::Diagnostics::HeartBeat *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::Tenant *))(*(_QWORD *)a2 + 32LL))(a2);
  if ( Microsoft::Diagnostics::HeartBeat::NeedsToFire(v3, v4, v5, v6) )
  {
    v7 = *(const void **)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::Tenant *, _BYTE *))(*(_QWORD *)a2 + 24LL))(
                           a2,
                           v15);
    v8 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::Tenant *, _BYTE *))(*(_QWORD *)a2 + 24LL))(a2, v16);
    std::wstring::wstring(v17, v7, *(_QWORD *)(v8 + 8));
    if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 32LL) )
    {
      v12 = (const WCHAR *)v17;
      if ( v17[3] >= 8uLL )
        v12 = (const WCHAR *)v17[0];
      v14 = v12;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
        v9,
        byte_1803E607F,
        v10,
        v11,
        &v14);
    }
    Microsoft::Diagnostics::Tenant::TryFireHeartBeat(a2);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v17);
  }
  return 0LL;
}
