/*
 * XREFs of ?UpdateEndpointTypeStates@AsimovEndpointConfig@Diagnostics@Microsoft@@UEAAXAEAVAsimovUploadQueue@23@AEAV?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1800F28A0
 * Callers:
 *     <none>
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18003C490 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18004F3E0 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x180096A30 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133BB0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GetOrCreateAsimovHttpClient@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VAsimovHttpClient@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18014B19C (-GetOrCreateAsimovHttpClient@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VAsimo.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
int __fastcall Microsoft::Diagnostics::AsimovEndpointConfig::UpdateEndpointTypeStates(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  struct _Mtx_internal_imp_t *v6; // r14
  __int64 v7; // r8
  const char *v8; // r9
  _BYTE *v10; // rbx
  _BYTE *v11; // r15
  _QWORD *v12; // rax
  void **v13; // rdi
  _QWORD *v14; // rax
  _QWORD *v15; // rcx
  __int64 v16; // rax
  __int64 v17; // r8
  void **v18; // rax
  _QWORD *v19; // rax
  _QWORD *v20; // rcx
  __int64 v21; // rax
  __int64 *v22; // rax
  __m128i v23; // [rsp+30h] [rbp-59h] BYREF
  __m128i v24; // [rsp+40h] [rbp-49h] BYREF
  __m128i v25; // [rsp+50h] [rbp-39h]
  __int64 v26; // [rsp+60h] [rbp-29h]
  char v27; // [rsp+68h] [rbp-21h]
  char v28[8]; // [rsp+70h] [rbp-19h] BYREF
  std::_Ref_count_base *v29; // [rsp+78h] [rbp-11h]
  _BYTE v30[32]; // [rsp+80h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v6 = (struct _Mtx_internal_imp_t *)(a1 + 8);
  v26 = a1 + 8;
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 8));
  v27 = 1;
  if ( !*(_BYTE *)(a1 + 160) )
  {
    v10 = *(_BYTE **)a3;
    v11 = *(_BYTE **)(a3 + 8);
    if ( *(_BYTE **)a3 != v11 )
    {
      v13 = (void **)(v10 + 120);
      do
      {
        if ( !*v10 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x155,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovendpointconfig.cpp",
            v8);
        LOBYTE(v7) = *((_BYTE *)v13 - 119);
        v14 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, _BYTE *, __int64))(*(_QWORD *)a1 + 24LL))(a1, v30, v7);
        v15 = v14;
        if ( v14[3] >= 8uLL )
          v15 = (_QWORD *)*v14;
        v16 = v14[2];
        v23.m128i_i64[0] = (__int64)v15;
        v23.m128i_i64[1] = v16;
        v24 = v23;
        std::wstring::assign<std::wstring_view,0>(v13 - 12, &v24);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v30);
        v18 = v13 - 2;
        if ( (unsigned __int64)v13[1] >= 8 )
          v18 = (void **)*v18;
        *v13 = 0LL;
        *(_WORD *)v18 = 0;
        *((_DWORD *)v13 + 4) = 0;
        v13[3] = 0LL;
        LOBYTE(v17) = *((_BYTE *)v13 - 119);
        v19 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, _BYTE *, __int64))(*(_QWORD *)a1 + 16LL))(a1, v30, v17);
        v20 = v19;
        if ( v19[3] >= 8uLL )
          v20 = (_QWORD *)*v19;
        v21 = v19[2];
        v25.m128i_i64[0] = (__int64)v20;
        v25.m128i_i64[1] = v21;
        v24 = v25;
        v22 = (__int64 *)Microsoft::Diagnostics::AsimovUploadQueue::GetOrCreateAsimovHttpClient(a2, v28, &v24);
        std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
          v13 - 14,
          v22);
        if ( v29 )
          std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v29);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v30);
        v10 += 184;
        v13 += 23;
      }
      while ( v10 != v11 );
    }
    if ( (unsigned int)dword_18044F228 > 4
      && (qword_18044F238 & 0x10A0) != 0
      && (qword_18044F240 & 0x10A0) == qword_18044F240 )
    {
      v12 = (_QWORD *)(a1 + 128);
      if ( *(_QWORD *)(a1 + 152) >= 8uLL )
        v12 = (_QWORD *)*v12;
      v23.m128i_i64[0] = (__int64)v12;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
        (__int64)&dword_18044F228,
        byte_1803FCC97,
        v7,
        (__int64)v8,
        (const WCHAR **)&v23);
    }
    *(_BYTE *)(a1 + 160) = 1;
  }
  return _Mtx_unlock(v6);
}
