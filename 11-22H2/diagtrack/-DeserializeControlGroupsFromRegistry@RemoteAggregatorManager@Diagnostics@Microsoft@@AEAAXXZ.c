/*
 * XREFs of ?DeserializeControlGroupsFromRegistry@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801EAFD8
 * Callers:
 *     ?GetChildProcessToReadyState@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801EB2E4 (-GetChildProcessToReadyState@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Initialize@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801EBBDC (-Initialize@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x1800028FC (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x18001ECF8 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800FBC38 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800FC278 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180145698 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJAEBQEAUHKEY__@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@@Z @ 0x1801BEF64 (-DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJAEBQEAUHKEY__@@V-$function@$$A6A_.c)
 *     ?AssertEx@TelemetryAssert@Diagnostics@Microsoft@@QEAAXK_N@Z @ 0x1802BF898 (-AssertEx@TelemetryAssert@Diagnostics@Microsoft@@QEAAXK_N@Z.c)
 */

void __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::DeserializeControlGroupsFromRegistry(
        Microsoft::Diagnostics::RemoteAggregatorManager *this)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // rdx
  Microsoft::Diagnostics::LifetimeManager *v6; // rcx
  __int64 v7; // r8
  const char *v8; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  bool v10; // r8
  __m128i v11; // [rsp+30h] [rbp-50h] BYREF
  __int64 (__fastcall **v12)(); // [rsp+40h] [rbp-40h] BYREF
  __m128i v13; // [rsp+48h] [rbp-38h]
  __int64 (__fastcall ***v14)(); // [rsp+78h] [rbp-8h]
  const wchar_t *v15; // [rsp+98h] [rbp+18h] BYREF
  const wchar_t *v16; // [rsp+A0h] [rbp+20h] BYREF
  const wchar_t *v17; // [rsp+A8h] [rbp+28h] BYREF

  v15 = 0LL;
  v11 = *(__m128i *)&off_180380620;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::CreateKey(
              HKEY_LOCAL_MACHINE,
              (__int128 *)v11.m128i_i8,
              (HKEY *)&v15,
              0LL,
              0xF003Fu,
              0) >= 0 )
  {
    v11.m128i_i64[0] = (__int64)this;
    v11.m128i_i64[1] = (__int64)&v15;
    v12 = off_180377D60;
    v13 = v11;
    v14 = &v12;
    v16 = v15;
    v11 = 0LL;
    Microsoft::Diagnostics::Utils::Registry::DoForEachSubkeyInKey((HKEY *)&v16, (__int64)&v12, &v11);
  }
  else
  {
    if ( (unsigned int)dword_18044F228 > 2 )
    {
      v16 = (const wchar_t *)"DeserializeControlGroupsFromRegistry";
      v17 = (const wchar_t *)"false";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v2,
        (int)&unk_1803E353E,
        v3,
        v4,
        &v17,
        &v16);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v6, v5, v7, v8);
      Microsoft::Diagnostics::TelemetryAssert::AssertEx(TelemetryAssert, 0xFFFFFFFF, v10);
    }
  }
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>((HKEY *)&v15);
}
