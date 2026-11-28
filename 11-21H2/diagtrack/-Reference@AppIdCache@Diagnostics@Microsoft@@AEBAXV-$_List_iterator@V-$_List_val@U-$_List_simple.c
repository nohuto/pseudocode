/*
 * XREFs of ?Reference@AppIdCache@Diagnostics@Microsoft@@AEBAXV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Z @ 0x18012BED4
 * Callers:
 *     ??0ProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@QEAA@AEBU0123@@Z @ 0x18012BE14 (--0ProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@QEAA@AEBU0123@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x180003EF4 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x18014215C (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801766AC (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180177CB0 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 */

void __fastcall Microsoft::Diagnostics::AppIdCache::Reference(const wchar_t *a1, __int64 a2, __int64 a3, __int64 a4)
{
  Microsoft::Diagnostics::LifetimeManager *v5; // rcx
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  const wchar_t *v7; // [rsp+40h] [rbp+8h] BYREF
  const wchar_t *v8; // [rsp+48h] [rbp+10h] BYREF

  v7 = a1;
  if ( !*(_QWORD *)(a2 + 144) )
  {
    if ( (unsigned int)dword_1803FB270 > 2 )
    {
      v7 = (const wchar_t *)"Reference";
      v8 = (const wchar_t *)"itr->second.ReferenceCount != 0";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        (__int64)a1,
        (unsigned __int8 *)&unk_18039A1E5,
        a3,
        a4,
        &v8,
        &v7);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v5);
      Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
    }
  }
  ++*(_QWORD *)(a2 + 144);
}
