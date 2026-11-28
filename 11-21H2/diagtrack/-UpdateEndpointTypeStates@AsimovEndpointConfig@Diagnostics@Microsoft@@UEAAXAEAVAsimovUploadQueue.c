/*
 * XREFs of ?UpdateEndpointTypeStates@AsimovEndpointConfig@Diagnostics@Microsoft@@UEAAXAEAVAsimovUploadQueue@23@AEAV?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180139E80
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x180001350 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180029D60 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18002D010 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetOrCreateAsimovHttpClient@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VAsimovHttpClient@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18013A0B8 (-GetOrCreateAsimovHttpClient@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VAsimo.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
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
  __int64 v15; // rcx
  __int64 v16; // r8
  void **v17; // rax
  _QWORD *v18; // rax
  __int64 v19; // rcx
  __int64 *v20; // rax
  __m128i v21; // [rsp+30h] [rbp-59h] BYREF
  __m128i v22; // [rsp+40h] [rbp-49h] BYREF
  __m128i v23; // [rsp+50h] [rbp-39h]
  __int64 v24; // [rsp+60h] [rbp-29h]
  char v25; // [rsp+68h] [rbp-21h]
  char v26[8]; // [rsp+70h] [rbp-19h] BYREF
  std::_Ref_count_base *v27; // [rsp+78h] [rbp-11h]
  _BYTE v28[32]; // [rsp+80h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v6 = (struct _Mtx_internal_imp_t *)(a1 + 8);
  v24 = a1 + 8;
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 8));
  v25 = 1;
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
            (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovendpointconfig.cpp",
            v8);
        LOBYTE(v7) = *((_BYTE *)v13 - 119);
        v14 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, _BYTE *, __int64))(*(_QWORD *)a1 + 24LL))(a1, v28, v7);
        v15 = v14[2];
        if ( v14[3] >= 8uLL )
          v14 = (_QWORD *)*v14;
        v21.m128i_i64[0] = (__int64)v14;
        v21.m128i_i64[1] = v15;
        v22 = v21;
        std::wstring::assign<std::wstring_view,0>(v13 - 12, &v22);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v28);
        v17 = v13 - 2;
        if ( (unsigned __int64)v13[1] >= 8 )
          v17 = (void **)*v17;
        *v13 = 0LL;
        *(_WORD *)v17 = 0;
        *((_DWORD *)v13 + 4) = 0;
        v13[3] = 0LL;
        LOBYTE(v16) = *((_BYTE *)v13 - 119);
        v18 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, _BYTE *, __int64))(*(_QWORD *)a1 + 16LL))(a1, v28, v16);
        v19 = v18[2];
        if ( v18[3] >= 8uLL )
          v18 = (_QWORD *)*v18;
        v23.m128i_i64[0] = (__int64)v18;
        v23.m128i_i64[1] = v19;
        v22 = v23;
        v20 = (__int64 *)Microsoft::Diagnostics::AsimovUploadQueue::GetOrCreateAsimovHttpClient(a2, v26, &v22);
        std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
          v13 - 14,
          v20);
        if ( v27 )
          std::_Ref_count_base::_Decref(v27);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v28);
        v10 += 184;
        v13 += 23;
      }
      while ( v10 != v11 );
    }
    if ( (unsigned int)dword_1803FB270 > 4
      && (qword_1803FB280 & 0x10A0) != 0
      && (qword_1803FB288 & 0x10A0) == qword_1803FB288 )
    {
      v12 = (_QWORD *)(a1 + 128);
      if ( *(_QWORD *)(a1 + 152) >= 8uLL )
        v12 = (_QWORD *)*v12;
      v21.m128i_i64[0] = (__int64)v12;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
        (__int64)&dword_1803FB270,
        byte_1803AF82D,
        v7,
        (__int64)v8,
        (const WCHAR **)&v21);
    }
    *(_BYTE *)(a1 + 160) = 1;
  }
  return _Mtx_unlock(v6);
}
