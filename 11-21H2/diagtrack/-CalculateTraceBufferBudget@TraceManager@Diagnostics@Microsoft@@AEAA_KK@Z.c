/*
 * XREFs of ?CalculateTraceBufferBudget@TraceManager@Diagnostics@Microsoft@@AEAA_KK@Z @ 0x180155304
 * Callers:
 *     ?GetTotalBufferBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAA_KK@Z @ 0x1800C07F8 (-GetTotalBufferBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAA_KK@Z.c)
 *     ?OnTraceStopped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@UTraceStateOptions@23@@Z @ 0x18014B178 (-OnTraceStopped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@UTraceStateOptions@23.c)
 *     ?EnforceBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180252904 (-EnforceBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x18000367C (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4333@Z @ 0x18000B2F0 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U1@U1@U1@@-$_tlgWriteTemplate@$$A6.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x18002CBFC (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x18003FEB0 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180046204 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ?GetTotalPhysicalMemoryInBytes@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1801555A8 (-GetTotalPhysicalMemoryInBytes@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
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
  int v9; // ecx
  char v10; // r14
  int v11; // eax
  const char *v12; // r9
  __int64 v13; // rdx
  unsigned __int64 v14; // rbx
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  int v17; // eax
  struct Microsoft::Diagnostics::SettingsManager *v18; // rax
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  int v22; // r10d
  int v23; // r11d
  _DWORD v24[4]; // [rsp+50h] [rbp-19h] BYREF
  __int128 v25; // [rsp+60h] [rbp-9h] BYREF
  __int128 v26; // [rsp+70h] [rbp+7h] BYREF
  __int128 v27; // [rsp+80h] [rbp+17h] BYREF
  __int128 v28[3]; // [rsp+90h] [rbp+27h] BYREF
  Microsoft::Diagnostics::TraceManager *v29; // [rsp+D0h] [rbp+67h] BYREF
  unsigned int v30; // [rsp+E0h] [rbp+77h] BYREF
  int v31; // [rsp+E8h] [rbp+7Fh] BYREF

  v29 = this;
  TotalPhysicalMemoryInBytes = Microsoft::Diagnostics::Utils::Os::GetTotalPhysicalMemoryInBytes();
  if ( TotalPhysicalMemoryInBytes )
  {
    LODWORD(v29) = 0;
    v26 = *(_OWORD *)&off_180336850;
    v25 = *(_OWORD *)&off_180336860;
    Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v25, &v26, &v29);
    v8 = (int)v29;
    if ( Dword < 0 )
      v8 = 0;
    LODWORD(v29) = v8;
    if ( BYTE4(qword_180404B6A) )
    {
      SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                          v5,
                          v6,
                          v7);
      *((_QWORD *)&v28[0] + 1) = 36LL;
      *(_QWORD *)&v28[0] = L"TraceManager.TraceBufferBudgetPermil";
      Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)SettingsManager, v28, (__int64)&v29);
    }
    v9 = (int)v29;
    if ( (unsigned int)((_DWORD)v29 - 1) > 0x3E7 )
      v9 = 80;
    LODWORD(v29) = v9;
    if ( a2 )
    {
      v17 = 150;
      v10 = 1;
      if ( a2 <= 0x96 )
        v17 = a2;
      LODWORD(v29) = v17;
    }
    else
    {
      v10 = 0;
    }
    v28[0] = *(_OWORD *)&off_180336870;
    v26 = *(_OWORD *)&off_180336860;
    v11 = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v26, v28, &v30);
    v13 = v30;
    if ( v11 < 0 )
      v13 = 256LL;
    v30 = v13;
    if ( BYTE4(qword_180404B6A) )
    {
      v18 = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v13,
              256LL,
              v12);
      *((_QWORD *)&v27 + 1) = 35LL;
      *(_QWORD *)&v27 = L"TraceManager.TraceBufferBudgetMaxMB";
      v28[0] = v27;
      Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)v18, v28, (__int64)&v30);
    }
    if ( v10 )
    {
      v14 = TotalPhysicalMemoryInBytes * (unsigned int)v29 / 0x3E8;
    }
    else
    {
      v14 = (unsigned __int64)v30 << 20;
      if ( v14 >= TotalPhysicalMemoryInBytes * (unsigned int)v29 / 0x3E8 )
        v14 = TotalPhysicalMemoryInBytes * (unsigned int)v29 / 0x3E8;
    }
    if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 80LL) )
    {
      *(_QWORD *)&v25 = v14;
      *(_QWORD *)&v26 = v21;
      *(_QWORD *)&v27 = v20;
      v31 = v23;
      v24[0] = v22;
      *(_QWORD *)&v28[0] = TotalPhysicalMemoryInBytes;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
        v19,
        byte_1803A90CD,
        v20,
        v21,
        (__int64)v28,
        (__int64)v24,
        (__int64)&v31,
        (__int64)&v27,
        (__int64)&v26,
        (__int64)&v25);
    }
    return v14;
  }
  else
  {
    if ( (unsigned int)dword_1803FB270 > 2 && tlgKeywordOn((__int64)&dword_1803FB270, 80LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)&dword_1803FB270,
        byte_1803A919C);
    return 0x2000000LL;
  }
}
