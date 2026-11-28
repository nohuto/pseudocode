/*
 * XREFs of _Microsoft::Diagnostics::SqliteTable::TryInsert_::_1_::catch$18 @ 0x18034BF9B
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x1800018F8 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$00@@@-$_tlgWrite.c)
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x1800028FC (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ @ 0x1800472C4 (-GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x1800473E0 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800C338C (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800FC5E8 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x18013D264 (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180144F68 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     McTemplateU0zqg_EventWriteTransfer @ 0x18030459C (McTemplateU0zqg_EventWriteTransfer.c)
 *     ?DeleteLowerPriorityData@SqliteTable@Diagnostics@Microsoft@@QEAA_NVBufferType@23@@Z @ 0x180305DA0 (-DeleteLowerPriorityData@SqliteTable@Diagnostics@Microsoft@@QEAA_NVBufferType@23@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SqliteTable::TryInsert_::_1_::catch_18(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // rdi
  char v6; // al
  int v7; // edx
  __int64 v9; // rcx
  __int64 v10; // rbx
  char v11; // al
  __int64 **TenantManager; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rbx
  __int64 v18; // r8
  const char *v19; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  __int64 v21; // r8
  __int64 v22; // r9
  const char *v23; // r9

  v5 = *(_QWORD *)(a2 + 280);
  if ( *(_DWORD *)(v5 + 32) == -2018574323 )
  {
    v6 = *(_BYTE *)(a2 + 456);
    if ( v6 || *(_BYTE *)(a2 + 448) )
    {
      v7 = 0;
      if ( v6 == 1 )
      {
        v7 = 1;
      }
      else if ( v6 == 2 )
      {
        v7 = 2;
      }
      if ( Microsoft::Diagnostics::SqliteTable::DeleteLowerPriorityData(*(_QWORD *)(a2 + 144), v7) )
        return 0LL;
    }
    if ( (unsigned int)dword_18044C298 > 2 && tlgKeywordOn((__int64)&dword_18044C298, 32LL) )
    {
      v10 = *(_QWORD *)(a2 + 176);
      *(_BYTE *)(a2 + 112) = *(_BYTE *)(v10 + 104);
      *(_DWORD *)(a2 + 120) = *(_DWORD *)(v10 + 96);
      *(_QWORD *)(a2 + 224) = *(_QWORD *)(v10 + 80) - *(_QWORD *)(v10 + 72);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
        v9,
        (int)&unk_1803F9EB6,
        a3,
        (__int64)a4,
        a2 + 224,
        a2 + 120,
        a2 + 112);
    }
    else
    {
      v10 = *(_QWORD *)(a2 + 176);
    }
    v11 = 0;
    if ( *(_BYTE *)(v10 + 104) == 2 )
    {
      if ( (_WORD)qword_18045626A == 3 || (_WORD)qword_18045626A == 4 )
        v11 = 1;
      if ( !v11 )
      {
        *(_QWORD *)(a2 + 144) = 0LL;
        TenantManager = (__int64 **)Microsoft::Diagnostics::LifetimeManager::GetTenantManager(
                                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                      a2,
                                      a3,
                                      a4);
        *(_OWORD *)(a2 + 224) = *(_OWORD *)&off_180388380;
        Microsoft::Diagnostics::TenantManager::GetTenant(TenantManager, (_OWORD *)(a2 + 224), (_QWORD *)(a2 + 144));
        v17 = *(_QWORD *)(a2 + 144);
        if ( !v17 )
        {
          if ( (unsigned int)dword_18044C298 > 2 )
          {
            *(_QWORD *)(a2 + 224) = "TryInsert";
            *(_QWORD *)(a2 + 208) = "sevilleTenant != nullptr";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
              v14,
              (int)&unk_1803E0486,
              v15,
              v16,
              (const wchar_t **)(a2 + 208),
              (const wchar_t **)(a2 + 224));
          }
          if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
          {
            TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(
                                (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                v13,
                                v18,
                                v19);
            Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
          }
        }
        if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 2) != 0 )
          McTemplateU0zqg_EventWriteTransfer(
            (__int64)&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames,
            v13,
            (&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)qword_18045626A],
            *(_DWORD *)(v17 + 92),
            *(_QWORD *)(a2 + 464));
      }
    }
  }
  else if ( (unsigned int)dword_18044C298 > 2 && tlgKeywordOn((__int64)&dword_18044C298, 32LL) )
  {
    *(_DWORD *)(a2 + 120) = *(_DWORD *)(v5 + 32);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      (int)&dword_18044C298,
      (int)&unk_1803F9F1A,
      v21,
      v22,
      a2 + 120);
  }
  v23 = (const char *)*(unsigned int *)(v5 + 32);
  *(_DWORD *)(a2 + 120) = (_DWORD)v23;
  if ( (int)v23 < 0 )
    wil::details::in1diag3::Return_Hr(
      *(wil::details::in1diag3 **)(a2 + 424),
      (void *)0x2A8,
      (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\sqlitetable.cpp",
      v23);
  return 1LL;
}
