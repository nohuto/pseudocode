/*
 * XREFs of ?AddEpochAndSeq@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@K@Z @ 0x18008DCBC
 * Callers:
 *     ?FinalizeBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@std@@K@Z @ 0x180133960 (-FinalizeBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAS.c)
 *     ?SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z @ 0x1801E0F94 (-SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x1800028FC (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??$?0_K@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_K@Z @ 0x180033650 (--$-0_K@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z @ 0x180033F40 (--0-$extent_type@$0-0@details@gsl@@QEAA@_K@Z.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180035860 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$append@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180040D90 (--$append@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18004B1E0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z @ 0x18006F310 (-Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1800799E0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x18008CAD0 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800FC278 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x18013D994 (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180145698 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?IncrementAnonymousEventCount@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA_KVStorageBufferType@23@@Z @ 0x18015B41C (-IncrementAnonymousEventCount@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA_KVStorageBuffer.c)
 *     ??$_UIntegral_to_string@_W_K@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@_K@Z @ 0x18015BCF0 (--$_UIntegral_to_string@_W_K@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
unsigned __int8 __fastcall Microsoft::Diagnostics::IAsimovEvent::AddEpochAndSeq(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4)
{
  unsigned __int64 v4; // r14
  char v8; // al
  unsigned __int8 result; // al
  bool v10; // cf
  Microsoft::Diagnostics::LifetimeManager *v11; // rcx
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  __int64 *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rax
  _QWORD *v18; // rsi
  __int64 v19; // rdx
  __int64 v20; // rcx
  unsigned __int64 v21; // rsi
  unsigned __int64 v22; // rdx
  char *v23; // rsi
  __int64 v24; // r8
  unsigned __int64 *v25; // r14
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  volatile signed __int64 *v29; // rdi
  __int64 v30; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v31; // [rsp+48h] [rbp-B8h]
  unsigned __int64 v32; // [rsp+50h] [rbp-B0h] BYREF
  const wchar_t *v33; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v34; // [rsp+60h] [rbp-A0h]
  const wchar_t *v35; // [rsp+68h] [rbp-98h] BYREF
  const wchar_t *v36; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v37; // [rsp+78h] [rbp-88h] BYREF
  __m128i v38; // [rsp+80h] [rbp-80h] BYREF
  __m128i v39; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int64 v40[2]; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v41; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int64 v42; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v43[4]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v44[32]; // [rsp+F0h] [rbp-10h] BYREF

  v4 = (unsigned int)a4;
  v8 = *(_BYTE *)(a1 + 288);
  v10 = v8 == 1;
  result = v8 - 1;
  if ( v10 || result == 1 )
    return result;
  if ( !*(_BYTE *)(a1 + 289) )
  {
    if ( (unsigned int)dword_18044F228 > 2 )
    {
      v35 = (const wchar_t *)"AddEpochAndSeq";
      v36 = (const wchar_t *)"m_storageBufferType";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        a1,
        (int)&unk_1803E353E,
        a3,
        a4,
        &v36,
        &v35);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v11);
      Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
    }
  }
  v13 = a2 + 23;
  if ( *(_BYTE *)(a1 + 290) != 2 )
    v13 = a2 + 19;
  v14 = (__int64)v13;
  if ( (unsigned __int64)v13[3] >= 8 )
    v14 = *v13;
  v15 = v13[2];
  v38.m128i_i64[0] = v14;
  v38.m128i_i64[1] = v15;
  if ( (*(_BYTE *)(a1 + 696) & 2) != 0 )
  {
    std::wstring::wstring(v43, &v38);
    v16 = (__int64)(a2 + 2);
    if ( a2[5] >= 8uLL )
      v16 = a2[2];
    v17 = a2[4];
    v39.m128i_i64[0] = v16;
    v39.m128i_i64[1] = v17;
    std::wstring::append<std::wstring_view,0>(v43, &v39);
    v18 = v43;
    if ( v43[3] >= 8uLL )
      v18 = (_QWORD *)v43[0];
    gsl::details::extent_type<-1>::extent_type<-1>(&v42, v43[2]);
    if ( v42 != -1LL && (v18 || !v42) && v42 < 0x7FFFFFFFFFFFFFFFLL )
    {
      gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
        v40,
        (__int64)v18,
        2 * v42);
      v37 = v4;
      v32 = v4;
      v21 = v40[0];
      SpookyHash::Hash128((char *)v40[1], v40[0], &v32, &v37);
      v22 = v32;
      if ( v21 < 0x10 )
        v22 = v32 >> (63 - 4 * (unsigned __int8)v21);
      std::_UIntegral_to_string<wchar_t,unsigned __int64>(v44, v22);
      v23 = (char *)(a1 + 624);
      std::wstring::operator=(a1 + 624, (__int64)v44);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v44);
      v25 = (unsigned __int64 *)(a1 + 16);
      v26 = *(_QWORD *)(a1 + 640);
      if ( *(_QWORD *)(a1 + 648) >= 8uLL )
        v23 = *(char **)v23;
      v33 = (const wchar_t *)v23;
      v34 = v26;
      v30 = (__int64)L"epoch";
      v31 = 5LL;
      JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
        &v41,
        (int **)(a1 + 16),
        v24,
        a3,
        (char **)&v30,
        (char **)&v33);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v43);
      goto LABEL_27;
    }
    _o_terminate(v20, v19);
  }
  v30 = v14;
  v31 = v15;
  v33 = L"epoch";
  v34 = 5LL;
  v25 = (unsigned __int64 *)(a1 + 16);
  JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
    &v41,
    (int **)(a1 + 16),
    a3,
    a3,
    (char **)&v33,
    (char **)&v30);
LABEL_27:
  if ( (*(_BYTE *)(a1 + 696) & 2) != 0 )
  {
    LOBYTE(v27) = *(_BYTE *)(a1 + 290);
    v28 = Microsoft::Diagnostics::AsimovSharedPartAState::IncrementAnonymousEventCount(a2, v27);
  }
  else
  {
    if ( *(_BYTE *)(a1 + 290) == 2 )
      v29 = a2 + 60;
    else
      v29 = a2 + 59;
    v28 = _InterlockedIncrement64(v29);
  }
  *(_QWORD *)(a1 + 616) = v28;
  v30 = (__int64)L"seq";
  v31 = 3LL;
  return (unsigned __int8)JsonBuilder::AddValue(v25, &v41, 0, a3, (char *)&v30, 0xF6u, 8u, (char *)(a1 + 616));
}
