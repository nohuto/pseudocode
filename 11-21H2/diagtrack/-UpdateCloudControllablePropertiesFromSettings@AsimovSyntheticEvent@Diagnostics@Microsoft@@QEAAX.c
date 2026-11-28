/*
 * XREFs of ?UpdateCloudControllablePropertiesFromSettings@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x180090FA4
 * Callers:
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180090DC4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180046204 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ?GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x1800912F0 (-GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUProviderGrou.c)
 *     ?StampGroupInfoAndToken@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x18009159C (-StampGroupInfoAndToken@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@$$CBUP.c)
 *     ?GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x1800B7AF0 (-GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigge.c)
 *     ?GetTriggerSettings@AgentETWConsumer@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x1801A33A4 (-GetTriggerSettings@AgentETWConsumer@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigg.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::UpdateCloudControllablePropertiesFromSettings(
        Microsoft::Diagnostics::AsimovSyntheticEvent *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  char v4; // si
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rbx
  __int64 v7; // rax
  __int64 CachedGroupInfo; // rax
  const char *v9; // r9
  char v10; // al
  char v11; // cl
  __int64 v12; // [rsp+30h] [rbp-28h] BYREF
  std::_Ref_count_base *v13; // [rsp+38h] [rbp-20h]
  __int64 v14; // [rsp+40h] [rbp-18h]
  char v15; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v4 = a2;
  SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      a2,
                      a3,
                      a4);
  v7 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::AsimovSyntheticEvent *))(*(_QWORD *)this + 64LL))(this);
  CachedGroupInfo = Microsoft::Diagnostics::SettingsManager::GetCachedGroupInfo(SettingsManager, &v12, v7);
  Microsoft::Diagnostics::AsimovSyntheticEvent::StampGroupInfoAndToken(this, CachedGroupInfo);
  if ( v13 )
    std::_Ref_count_base::_Decref(v13);
  if ( v4 )
  {
    *((_QWORD *)this + 35) = 0x4059000000000000LL;
  }
  else
  {
    if ( (__int16)qword_180404B6A == 1 )
    {
      LOBYTE(v9) = 2;
      Microsoft::Diagnostics::ScenarioManager::GetTriggerSettings(qword_180404A18, &v12, this, v9, 0);
    }
    else
    {
      if ( (__int16)qword_180404B6A != 2 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x6E0,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
          v9);
      LOBYTE(v9) = 2;
      Microsoft::Diagnostics::AgentETWConsumer::GetTriggerSettings(xmmword_180404B00, &v12, this, v9, 0);
    }
    *((_QWORD *)this + 35) = v12;
    *((_WORD *)this + 135) = (_WORD)v13;
    *((_WORD *)this + 134) = WORD1(v13);
    *((_QWORD *)this + 123) = v14;
    v10 = *((_BYTE *)this + 640);
    v11 = 64;
    if ( (v10 & 0x40) == 0 || v15 )
      v11 = 0;
    *((_BYTE *)this + 640) = v11 | v10 & 0xBF;
  }
}
