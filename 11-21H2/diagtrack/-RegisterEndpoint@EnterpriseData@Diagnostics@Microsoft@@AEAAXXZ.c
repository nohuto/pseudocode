/*
 * XREFs of ?RegisterEndpoint@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801D9538
 * Callers:
 *     _lambda_e2ab44c2a5594074550ef77e2862206d_::operator() @ 0x1801D8040 (_lambda_e2ab44c2a5594074550ef77e2862206d_--operator().c)
 *     ?Initialize@EnterpriseData@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801D835C (-Initialize@EnterpriseData@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?OobeCompletedCallback@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801D87B8 (-OobeCompletedCallback@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180046204 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ?EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAX_N0V?$optional@K@std@@@Z @ 0x1800523B4 (-EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAX_N0V-$optional@K@std@@@.c)
 *     ?RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVISettingReceiver@23@@Z @ 0x1800FD2C8 (-RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?IsProcessorSettingsRecieved@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180198754 (-IsProcessorSettingsRecieved@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0VSettingsType@23@VSettingsPriority@23@VSettingsRegistrationType@23@VSettingsPayloadType@23@VSettingsParseType@23@VSettingsCreationType@23@0_N77@Z @ 0x1801C021C (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     _lambda_e023c0ffca6c847657df3c17370bfeb8_::operator() @ 0x1801D7FE4 (_lambda_e023c0ffca6c847657df3c17370bfeb8_--operator().c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::EnterpriseData::RegisterEndpoint(
        Microsoft::Diagnostics::EnterpriseData *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9
  struct Microsoft::Diagnostics::SettingsManager *v9; // rax
  __int64 v10; // r8
  const char *v11; // r9
  unsigned __int64 v12; // rdx
  struct Microsoft::Diagnostics::SettingsManager *v13; // rax
  __int64 v14; // [rsp+50h] [rbp-39h]
  __int128 v15; // [rsp+80h] [rbp-9h]
  __m128i v16; // [rsp+90h] [rbp+7h]
  __int128 v17; // [rsp+A0h] [rbp+17h] BYREF
  __int128 v18; // [rsp+B0h] [rbp+27h] BYREF
  __m128i v19[2]; // [rsp+C0h] [rbp+37h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+F0h] [rbp+67h] BYREF
  __int64 v21; // [rsp+F8h] [rbp+6Fh]

  if ( *((_BYTE *)this + 856) && *((_BYTE *)this + 864) )
  {
    SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        a2,
                        a3,
                        a4);
    *(_QWORD *)&v15 = L"dbcsv1";
    *((_QWORD *)&v15 + 1) = 6LL;
    v17 = v15;
    v18 = *(_OWORD *)&Microsoft::Diagnostics::EnterpriseData::k_processsorModeFeature;
    v19[0] = *(__m128i *)&Microsoft::Diagnostics::EnterpriseData::k_processsorModePartner;
    Microsoft::Diagnostics::SettingsManager::RegisterSettingsEndpoint(
      (__int64)SettingsManager,
      (__int64)v19,
      (__int64)&v18,
      1u,
      1,
      0,
      0,
      0,
      0,
      &v17,
      v14);
    if ( !*((_BYTE *)this + 1024) )
    {
      v9 = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
             (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
             v6,
             v7,
             v8);
      v16.m128i_i64[0] = (__int64)L"EnterpriseData";
      v16.m128i_i64[1] = 14LL;
      v19[0] = v16;
      Microsoft::Diagnostics::SettingsManager::RegisterSettingsReceiver((__int64)v9, v19, (__int64)this);
      *((_BYTE *)this + 1024) = 1;
    }
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v12 = *(_QWORD *)&SystemTimeAsFileTime - 864000000000LL;
    if ( !*((_QWORD *)this + 109)
      || *((_QWORD *)this + 109) < v12
      || !Microsoft::Diagnostics::EnterpriseData::IsProcessorSettingsRecieved(this) )
    {
      v13 = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v12,
              v10,
              v11);
      BYTE4(v21) = 0;
      Microsoft::Diagnostics::SettingsManager::EnqueueSettingsDownloadWork((__int64)v13, 1, 0, v21);
    }
  }
  lambda_e023c0ffca6c847657df3c17370bfeb8_::operator()();
}
