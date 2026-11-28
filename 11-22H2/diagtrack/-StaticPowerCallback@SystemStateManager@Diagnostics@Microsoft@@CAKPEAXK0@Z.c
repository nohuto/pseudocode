/*
 * XREFs of ?StaticPowerCallback@SystemStateManager@Diagnostics@Microsoft@@CAKPEAXK0@Z @ 0x1801B7110
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z @ 0x1800017E4 (--$Write@U-$_tlgWrapSz@D@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x1800028FC (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z @ 0x1800035F0 (--$Write@U-$_tlgWrapperByVal@$03@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18004AC88 (-RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ @ 0x180062F8C (-GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x1800C29E0 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     McTemplateU0zt_EventWriteTransfer @ 0x1800FC0D4 (McTemplateU0zt_EventWriteTransfer.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800FC278 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x18013D994 (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180145698 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?RecordStateHistory@SystemStateManager@Diagnostics@Microsoft@@CAXAEAV?$deque@UBitTimePair64@@V?$allocator@UBitTimePair64@@@std@@@std@@_NUBitTimePair64@@@Z @ 0x1801B6C80 (-RecordStateHistory@SystemStateManager@Diagnostics@Microsoft@@CAXAEAV-$deque@UBitTimePair64@@V-$.c)
 *     ?NotifyUserPresenceChange@UsageAnalyzer@Diagnostics@Microsoft@@QEAAX_N0@Z @ 0x1802EEBC4 (-NotifyUserPresenceChange@UsageAnalyzer@Diagnostics@Microsoft@@QEAAX_N0@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::SystemStateManager::StaticPowerCallback(
        Microsoft::Diagnostics::SystemStateManager *this,
        int a2,
        const struct _GUID *a3,
        __int64 a4)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  Microsoft::Diagnostics::TelemetryAssert *v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  int v12; // eax
  unsigned __int8 v13; // bl
  __int64 v14; // rdx
  __int64 v15; // r8
  const char *v16; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  __int64 v18; // r8
  __int64 v19; // r9
  const char *v20; // rax
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  bool v24; // r15
  __int64 v25; // rdi
  __int64 v26; // rdx
  __int64 v27; // r8
  Microsoft::Diagnostics::UsageAnalyzer *UsageAnalyzer; // rax
  __int64 v29; // rdx
  __int64 v30; // r8
  Microsoft::Diagnostics::TelemetryAssert *v31; // rax
  const wchar_t *v33; // [rsp+30h] [rbp-48h] BYREF
  const wchar_t *v34[8]; // [rsp+38h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  int v36; // [rsp+80h] [rbp+8h] BYREF
  BOOL v37; // [rsp+88h] [rbp+10h] BYREF
  const wchar_t *v38; // [rsp+98h] [rbp+20h] BYREF

  try
  {
    if ( a2 == 32787 )
    {
      if ( InlineIsEqualGUID(a3, &GUID_LOW_POWER_EPOCH) )
      {
        v12 = *(_DWORD *)(v10 + 20);
        v13 = 0;
        if ( v12 )
        {
          if ( v12 == 1 )
          {
            v13 = 1;
          }
          else
          {
            if ( (unsigned int)dword_18044F228 > 2 )
            {
              v38 = (const wchar_t *)"StaticPowerCallback";
              v33 = (const wchar_t *)"false";
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
                v9,
                (int)&unk_1803E353E,
                v10,
                v11,
                &v33,
                &v38);
            }
            if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
            {
              TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(
                                  (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                  v14,
                                  v15,
                                  v16);
              Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
            }
          }
        }
        if ( (unsigned int)dword_18044F228 > 3 && tlgKeywordOn((__int64)&dword_18044F228, 0x200000400LL) )
        {
          v20 = "Enter";
          if ( !v13 )
            v20 = "Exit";
          v34[0] = (const wchar_t *)v20;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
            (__int64)"Exit",
            (int)&unk_1803E6D21,
            v18,
            v19,
            v34);
        }
        *((_BYTE *)this + 368) = v13;
        if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 0x10) != 0 )
          McTemplateU0zt_EventWriteTransfer(
            (__int64)&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames,
            (__int64)&Service_InConnectedStandby,
            (&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)qword_18045929A],
            v13);
        Microsoft::Diagnostics::SystemStateManager::RecalculateNextWakeup(this);
      }
      else if ( InlineIsEqualGUID((const struct _GUID *)v10, &GUID_GLOBAL_USER_PRESENCE) )
      {
        v24 = *(_DWORD *)(v22 + 20) == 0;
        v25 = *((_QWORD *)this + 64);
        v34[1] = (const wchar_t *)((char *)this + 520);
        std::_Mutex_base::lock((Microsoft::Diagnostics::SystemStateManager *)((char *)this + 520));
        Microsoft::Diagnostics::SystemStateManager::RecordStateHistory((__int64)this + 600, v24, v25);
        _Mtx_unlock((Microsoft::Diagnostics::SystemStateManager *)((char *)this + 520));
        *((_QWORD *)this + 64) = v24 | (2 * GetTickCount64());
        if ( (unsigned int)dword_18044F228 > 3 && tlgKeywordOn((__int64)&dword_18044F228, 0x200000400LL) )
        {
          v37 = v24;
          v36 = v25 & 1;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            (int)&dword_18044F228,
            (int)&unk_1803E6CC1,
            v27,
            (__int64)v7,
            (__int64)&v36,
            (__int64)&v37);
        }
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1804591D0, 0LL, 0LL) )
        {
          UsageAnalyzer = Microsoft::Diagnostics::LifetimeManager::GetUsageAnalyzer(
                            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                            v26,
                            v27,
                            v7);
          Microsoft::Diagnostics::UsageAnalyzer::NotifyUserPresenceChange(UsageAnalyzer, v25 & 1, v24);
        }
      }
      else
      {
        if ( (unsigned int)dword_18044F228 > 2 )
        {
          v38 = (const wchar_t *)"StaticPowerCallback";
          v34[0] = (const wchar_t *)"false";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
            v21,
            (int)&unk_1803E353E,
            v22,
            v23,
            v34,
            &v38);
        }
        if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
        {
          v31 = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(
                  (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                  v29,
                  v30,
                  v7);
          Microsoft::Diagnostics::TelemetryAssert::Assert(v31);
        }
      }
    }
    else
    {
      if ( (unsigned int)dword_18044F228 > 2 )
      {
        v38 = (const wchar_t *)"StaticPowerCallback";
        v33 = (const wchar_t *)"false";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
          (__int64)this,
          (int)&unk_1803E353E,
          (__int64)a3,
          a4,
          &v33,
          &v38);
      }
      if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
      {
        v8 = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(
               (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
               v5,
               v6,
               v7);
        Microsoft::Diagnostics::TelemetryAssert::Assert(v8);
      }
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x77,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      v7);
  }
  return 0LL;
}
