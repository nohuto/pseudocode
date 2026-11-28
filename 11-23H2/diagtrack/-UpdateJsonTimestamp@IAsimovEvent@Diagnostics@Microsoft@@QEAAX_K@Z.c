/*
 * XREFs of ?UpdateJsonTimestamp@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x18018C934
 * Callers:
 *     ?FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1801291F4 (-FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x1800028FC (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180075FF0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180089580 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?erase@JsonBuilder@@QEAA?AVJsonIterator@@VJsonConstIterator@@@Z @ 0x1800D5368 (-erase@JsonBuilder@@QEAA-AVJsonIterator@@VJsonConstIterator@@@Z.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800FC5E8 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801338B0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x18013D264 (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180144F68 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 */

void __fastcall Microsoft::Diagnostics::IAsimovEvent::UpdateJsonTimestamp(
        Microsoft::Diagnostics::IAsimovEvent *this,
        __int64 a2)
{
  unsigned __int64 *v2; // rbx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rdx
  Microsoft::Diagnostics::LifetimeManager *v7; // rcx
  __int64 v8; // r8
  const char *v9; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  int v11; // [rsp+20h] [rbp-50h]
  int v12[4]; // [rsp+40h] [rbp-30h] BYREF
  __m128i v13; // [rsp+50h] [rbp-20h] BYREF
  __int64 v14[2]; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  const wchar_t *v16; // [rsp+90h] [rbp+20h] BYREF
  __int64 Src; // [rsp+98h] [rbp+28h] BYREF
  const wchar_t *v18; // [rsp+A0h] [rbp+30h] BYREF

  Src = a2;
  v12[2] = 0;
  v2 = (unsigned __int64 *)((char *)this + 16);
  *((_BYTE *)this + 697) &= ~8u;
  *((_QWORD *)this + 33) = a2;
  *(_QWORD *)v12 = (char *)this + 16;
  *(_OWORD *)v14 = *(_OWORD *)v12;
  v13.m128i_i64[0] = (__int64)L"a";
  v13.m128i_i64[1] = 1LL;
  JsonBuilder::find<>((__int64)this + 16, (__m128i *)v12, (__int64)v14, &v13);
  if ( !v12[2] )
  {
    if ( (unsigned int)dword_18044C298 > 2 )
    {
      v16 = (const wchar_t *)"UpdateJsonTimestamp";
      v18 = (const wchar_t *)"partAItr != m_jsonBuilder.end()";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v3,
        (int)&unk_1803E0486,
        v4,
        v5,
        &v18,
        &v16);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v7, v6, v8, v9);
      Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
    }
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x800,
      (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
      (const char *)0x80070490LL,
      v11);
  }
  v13.m128i_i64[1] = 4LL;
  v13.m128i_i64[0] = (__int64)L"time";
  JsonBuilder::find<>((__int64)v2, (__m128i *)v14, (__int64)v12, &v13);
  if ( LODWORD(v14[1]) )
    JsonBuilder::erase(v2, &v13, (__int64)v14);
  v14[0] = (__int64)L"time";
  v14[1] = 4LL;
  JsonBuilder::AddValue(v2, &v13, 0, (__int64)v12, (char *)v14, 0xFAu, 8u, (char *)&Src);
}
