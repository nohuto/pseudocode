/*
 * XREFs of ?AddEpochAndSeq@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@K@Z @ 0x1800636A0
 * Callers:
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@5@@Z @ 0x1800622F0 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 *     ?SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z @ 0x1801D4704 (-SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x180003EF4 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180042C00 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180049B60 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??$?0PEA_W$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEA_W0AEBV?$allocator@_W@1@@Z @ 0x180060280 (--$-0PEA_W$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@PEA_W0AEBV-$.c)
 *     ??$_UIntegral_to_buff@_W_K@std@@YAPEA_WPEA_W_K@Z @ 0x180060360 (--$_UIntegral_to_buff@_W_K@std@@YAPEA_WPEA_W_K@Z.c)
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x1800616D0 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180088790 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ??$append@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800B2B00 (--$append@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?GetEpoch@AsimovSharedPartAState@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VStorageBufferType@23@@Z @ 0x18012FEB4 (-GetEpoch@AsimovSharedPartAState@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_tra.c)
 *     ??$container_to_bytes@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801398CC (--$container_to_bytes@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@gslp@@YA.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x18014215C (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ?PiiHash@@YA_K_KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18014C524 (-PiiHash@@YA_K_KV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801766AC (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180177CB0 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?IncrementAnonymousEventCount@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA_KVStorageBufferType@23@@Z @ 0x180197114 (-IncrementAnonymousEventCount@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA_KVStorageBuffer.c)
 */

// Hidden C++ exception states: #wind=1
unsigned __int8 __fastcall Microsoft::Diagnostics::IAsimovEvent::AddEpochAndSeq(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rsi
  __int64 v5; // r15
  char v8; // al
  unsigned __int8 result; // al
  bool v10; // cf
  Microsoft::Diagnostics::LifetimeManager *v11; // rcx
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  __int64 v13; // r8
  _QWORD *v14; // rax
  __int64 v15; // rcx
  unsigned __int64 v16; // rax
  _WORD *v17; // rax
  _QWORD *v18; // r14
  __int64 v19; // r8
  char **v20; // rsi
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rax
  DWORD v25[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v26; // [rsp+48h] [rbp-B8h]
  DWORD dwFlags[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v28; // [rsp+58h] [rbp-A8h]
  const wchar_t *v29; // [rsp+60h] [rbp-A0h] BYREF
  const wchar_t *v30; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v31[4]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v32; // [rsp+90h] [rbp-70h] BYREF
  __int128 v33; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v34[16]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v35[32]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v36[9]; // [rsp+E0h] [rbp-20h] BYREF
  _WORD v37[3]; // [rsp+12Ah] [rbp+2Ah] BYREF

  v4 = (unsigned int)a4;
  v5 = a3;
  v8 = *(_BYTE *)(a1 + 272);
  v10 = v8 == 1;
  result = v8 - 1;
  if ( !v10 && result != 1 )
  {
    if ( !*(_BYTE *)(a1 + 273) )
    {
      if ( (unsigned int)dword_1803FB270 > 2 )
      {
        v29 = (const wchar_t *)"AddEpochAndSeq";
        v30 = (const wchar_t *)"m_storageBufferType";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
          a1,
          (unsigned __int8 *)&unk_18039A1E5,
          a3,
          a4,
          &v30,
          &v29);
      }
      if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
      {
        TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v11);
        Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
      }
    }
    LOBYTE(a3) = *(_BYTE *)(a1 + 274);
    Microsoft::Diagnostics::AsimovSharedPartAState::GetEpoch(a2, v31, a3);
    if ( (*(_BYTE *)(a1 + 640) & 2) != 0 )
    {
      std::wstring::wstring(v35, v31);
      v14 = a2 + 2;
      v15 = a2[4];
      if ( a2[5] >= 8uLL )
        v14 = (_QWORD *)*v14;
      v31[2] = v14;
      v31[3] = v15;
      std::wstring::append<std::wstring_view,0>(v35);
      v33 = *(_OWORD *)gslp::container_to_bytes<std::wstring>(v34, v35);
      v16 = PiiHash(v4, &v33);
      v17 = std::_UIntegral_to_buff<wchar_t,unsigned __int64>(v37, v16);
      std::wstring::wstring(v36, v17, v37);
      v18 = (_QWORD *)(a1 + 584);
      std::wstring::operator=(a1 + 584, (__int64)v36);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v36);
      v20 = (char **)(a1 + 8);
      v21 = *(_QWORD *)(a1 + 600);
      if ( *(_QWORD *)(a1 + 608) >= 8uLL )
        v18 = (_QWORD *)*v18;
      *(_QWORD *)dwFlags = v18;
      v28 = v21;
      *(_QWORD *)v25 = L"epoch";
      v26 = 5LL;
      JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
        &v32,
        (_BYTE *)(a1 + 8),
        v19,
        v5,
        (char **)v25,
        (__int64)dwFlags);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v35);
    }
    else
    {
      *(_QWORD *)v25 = v31[0];
      v26 = v31[1];
      *(_QWORD *)dwFlags = L"epoch";
      v28 = 5LL;
      v20 = (char **)(a1 + 8);
      JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
        &v32,
        (_BYTE *)(a1 + 8),
        v13,
        v5,
        (char **)dwFlags,
        (__int64)v25);
    }
    if ( (*(_BYTE *)(a1 + 640) & 2) != 0 )
    {
      LOBYTE(v22) = *(_BYTE *)(a1 + 274);
      v23 = Microsoft::Diagnostics::AsimovSharedPartAState::IncrementAnonymousEventCount(a2, v22);
    }
    else
    {
      v24 = 54LL;
      if ( *(_BYTE *)(a1 + 274) != 2 )
        v24 = 53LL;
      v23 = _InterlockedIncrement64(&a2[v24]);
    }
    *(_QWORD *)(a1 + 576) = v23;
    *(_QWORD *)v25 = L"seq";
    v26 = 3LL;
    return (unsigned __int8)JsonBuilder::AddValue(v20, &v32, 0, v5, (char **)v25, 0xF6u, 8u, (char *)(a1 + 576));
  }
  return result;
}
