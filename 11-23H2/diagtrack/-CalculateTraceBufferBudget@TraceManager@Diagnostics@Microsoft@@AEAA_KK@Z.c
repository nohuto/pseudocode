/*
 * XREFs of ?CalculateTraceBufferBudget@TraceManager@Diagnostics@Microsoft@@AEAA_KK@Z @ 0x1801072A0
 * Callers:
 *     ?GetTotalBufferBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAA_KK@Z @ 0x18014D8F8 (-GetTotalBufferBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAA_KK@Z.c)
 *     ?OnTraceStopped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@UTraceStateOptions@23@@Z @ 0x18015EC88 (-OnTraceStopped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@UTraceStateOptions@23.c)
 *     ?EnforceBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180266E64 (-EnforceBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4333@Z @ 0x18000A654 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U1@U1@U1@@-$_tlgWriteTemplate@$$A6.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x18001FF00 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x180042AB0 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$_ea_180042AB0.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180042B8C (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180047998 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     ?GetTotalPhysicalMemoryInBytes@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18016539C (-GetTotalPhysicalMemoryInBytes@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::TraceManager::CalculateTraceBufferBudget(
        Microsoft::Diagnostics::TraceManager *this,
        unsigned int a2)
{
  unsigned __int64 TotalPhysicalMemoryInBytes; // rsi
  int Dword; // eax
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  int v8; // ecx
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  int v10; // ecx
  int v11; // eax
  char v12; // r14
  int v13; // eax
  const char *v14; // r9
  __int64 v15; // rdx
  struct Microsoft::Diagnostics::SettingsManager *v16; // rax
  unsigned __int64 v17; // rbx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  int v21; // r10d
  int v22; // r11d
  _DWORD v24[4]; // [rsp+50h] [rbp-19h] BYREF
  __int128 v25; // [rsp+60h] [rbp-9h] BYREF
  __int128 v26; // [rsp+70h] [rbp+7h] BYREF
  __m128i v27; // [rsp+80h] [rbp+17h] BYREF
  __m128i v28; // [rsp+90h] [rbp+27h] BYREF
  Microsoft::Diagnostics::TraceManager *v29; // [rsp+D0h] [rbp+67h] BYREF
  unsigned int v30; // [rsp+E0h] [rbp+77h] BYREF
  int v31; // [rsp+E8h] [rbp+7Fh] BYREF

  v29 = this;
  TotalPhysicalMemoryInBytes = Microsoft::Diagnostics::Utils::Os::GetTotalPhysicalMemoryInBytes();
  if ( TotalPhysicalMemoryInBytes )
  {
    LODWORD(v29) = 0;
    v26 = *(_OWORD *)&off_180372EB0;
    v25 = *(_OWORD *)&off_180372E90;
    Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v25, &v26, &v29);
    v8 = (int)v29;
    if ( Dword < 0 )
      v8 = 0;
    LODWORD(v29) = v8;
    if ( BYTE4(qword_18045626A) )
    {
      SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                          v5,
                          v6,
                          v7);
      v28.m128i_i64[1] = 36LL;
      v28.m128i_i64[0] = (__int64)L"TraceManager.TraceBufferBudgetPermil";
      Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)SettingsManager, &v28, (__int64)&v29);
    }
    v10 = (int)v29;
    if ( (unsigned int)((_DWORD)v29 - 1) > 0x3E7 )
      v10 = 80;
    LODWORD(v29) = v10;
    if ( a2 )
    {
      v11 = 150;
      v12 = 1;
      if ( a2 <= 0x96 )
        v11 = a2;
      LODWORD(v29) = v11;
    }
    else
    {
      v12 = 0;
    }
    v28 = *(__m128i *)&off_180372EA0;
    v26 = *(_OWORD *)&off_180372E90;
    v13 = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v26, &v28, &v30);
    v15 = v30;
    if ( v13 < 0 )
      v15 = 256LL;
    v30 = v15;
    if ( BYTE4(qword_18045626A) )
    {
      v16 = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v15,
              256LL,
              v14);
      v27.m128i_i64[1] = 35LL;
      v27.m128i_i64[0] = (__int64)L"TraceManager.TraceBufferBudgetMaxMB";
      v28 = v27;
      Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)v16, &v28, (__int64)&v30);
    }
    if ( v12 )
    {
      v17 = TotalPhysicalMemoryInBytes * (unsigned int)v29 / 0x3E8;
    }
    else
    {
      v17 = (unsigned __int64)v30 << 20;
      if ( v17 >= TotalPhysicalMemoryInBytes * (unsigned int)v29 / 0x3E8 )
        v17 = TotalPhysicalMemoryInBytes * (unsigned int)v29 / 0x3E8;
    }
    if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 80LL) )
    {
      *(_QWORD *)&v25 = v17;
      *(_QWORD *)&v26 = v20;
      v27.m128i_i64[0] = v19;
      v31 = v22;
      v24[0] = v21;
      v28.m128i_i64[0] = TotalPhysicalMemoryInBytes;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
        v18,
        (int)&unk_1803F0B82,
        v19,
        v20,
        (__int64)&v28,
        (__int64)v24,
        (__int64)&v31,
        (__int64)&v27,
        (__int64)&v26,
        (__int64)&v25);
    }
    return v17;
  }
  else
  {
    if ( (unsigned int)dword_18044C298 > 2 && tlgKeywordOn((__int64)&dword_18044C298, 80LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)&dword_18044C298,
        byte_1803F0ABE);
    return 0x2000000LL;
  }
}
