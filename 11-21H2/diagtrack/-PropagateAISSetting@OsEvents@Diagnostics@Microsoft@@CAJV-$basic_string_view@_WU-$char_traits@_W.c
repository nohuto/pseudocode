/*
 * XREFs of ?PropagateAISSetting@OsEvents@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBUAISSettingsValue@123@AEA_N@Z @ 0x180166854
 * Callers:
 *     ?PropagateAISSettings@OsEvents@Diagnostics@Microsoft@@CA_NAEBUAISSettings@123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18016662C (-PropagateAISSettings@OsEvents@Diagnostics@Microsoft@@CA_NAEBUAISSettings@123@V-$basic_string_vi.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x180003EF4 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x18003FEB0 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x1800BA1E8 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800BA1E8.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x18014215C (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ?DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x1801515F0 (-DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801766AC (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180177CB0 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::OsEvents::PropagateAISSetting(
        __int128 *a1,
        __int128 *a2,
        __int64 a3,
        _BYTE *a4)
{
  __int128 v4; // xmm0
  __int128 v7; // xmm1
  int v10; // esi
  char v11; // bl
  Microsoft::Diagnostics::LifetimeManager *v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  char v15; // al
  __int64 v16; // rdx
  __int64 v17; // r8
  const char *v18; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  __int128 v20; // xmm1
  int v21; // ebx
  __int64 v22; // rdx
  int v24; // r9d
  __int128 v25; // xmm1
  int v26[4]; // [rsp+30h] [rbp-20h] BYREF
  int v27[4]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  int v29; // [rsp+90h] [rbp+40h] BYREF
  const wchar_t *v30; // [rsp+98h] [rbp+48h] BYREF
  const wchar_t *v31; // [rsp+A0h] [rbp+50h] BYREF

  v4 = *a2;
  v7 = *a1;
  v10 = 0;
  v29 = 0;
  *(_OWORD *)v26 = v4;
  v11 = 0;
  *(_OWORD *)v27 = v7;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, v27, v26, &v29) >= 0 )
  {
    v10 = v29;
    v11 = 1;
  }
  v15 = *(_BYTE *)(a3 + 4);
  if ( v15 != v11 || v15 && v10 != *(_DWORD *)a3 )
  {
    if ( v15 )
    {
      v24 = *(_DWORD *)a3;
      v25 = *a1;
      *(_OWORD *)v27 = *a2;
      *(_OWORD *)v26 = v25;
      v21 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int64)v26, (__m128i *)v27, v24, 0);
      if ( v21 < 0 )
      {
        v22 = 452LL;
        goto LABEL_14;
      }
    }
    else
    {
      if ( !v11 )
      {
        if ( (unsigned int)dword_1803FB270 > 2 )
        {
          v30 = (const wchar_t *)"PropagateAISSetting";
          v31 = (const wchar_t *)"currentValue.IsSpecified";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
            (__int64)v12,
            (unsigned __int8 *)&unk_18039A1E5,
            v13,
            v14,
            &v31,
            &v30);
        }
        if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
        {
          TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v12, v16, v17, v18);
          Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
        }
      }
      v20 = *a1;
      *(_OWORD *)v27 = *a2;
      *(_OWORD *)v26 = v20;
      v21 = Microsoft::Diagnostics::Utils::Registry::DeleteValue((__int64)v12, v26, (__m128i *)v27);
      if ( v21 < 0 )
      {
        v22 = 443LL;
LABEL_14:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v22,
          (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
          (const char *)(unsigned int)v21);
        return (unsigned int)v21;
      }
    }
    *a4 = 1;
  }
  return 0LL;
}
