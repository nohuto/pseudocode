/*
 * XREFs of ?OnSingletonInit@CPITRSingleton@DataModel@SystemSettings@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?ConstructPartialMsgW@@YAPEAUtagLOG_PARTIAL_MSG@@KPEBDZZ
 *     ?EvaluateSettingState@CPITRSingleton@DataModel@SystemSettings@@QEAAJXZ
 *     ?InitializeLogging@CPITRSingleton@DataModel@SystemSettings@@AEAAJXZ
 */

__int64 __fastcall SystemSettings::DataModel::CPITRSingleton::OnSingletonInit(
        SystemSettings::DataModel::CPITRSingleton *this)
{
  DWORD LastError; // edi
  __int64 v3; // rbx
  struct tagLOG_PARTIAL_MSG *v4; // rax
  SystemSettings::DataModel::CPITRSingleton *v5; // rcx
  DWORD v6; // edi
  __int64 v7; // rbx
  struct tagLOG_PARTIAL_MSG *v8; // rax
  __int64 v10; // [rsp+20h] [rbp-48h]
  __int64 v11; // [rsp+20h] [rbp-48h]
  __int64 v12; // [rsp+40h] [rbp-28h]
  __int64 v13; // [rsp+40h] [rbp-28h]
  __int64 v14; // [rsp+50h] [rbp-18h]
  __int64 v15; // [rsp+50h] [rbp-18h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::GetImpl'::`2'::impl);
  LastError = GetLastError();
  v3 = CurrentIP();
  v4 = ConstructPartialMsgW(
         0x4000000LL,
         "SystemSettings::DataModel::CPITRSingleton::OnSingletonInit: Initializing PITR Singleton");
  LODWORD(v14) = 0;
  LODWORD(v12) = LastError;
  LODWORD(v10) = 250;
  WdsSetupLogMessageW(
    (__int64)v4,
    0LL,
    (__int64)L"D",
    0LL,
    v10,
    (__int64)L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
    (__int64)L"SystemSettings::DataModel::CPITRSingleton::OnSingletonInit",
    v3,
    v12,
    0LL,
    v14);
  if ( SystemSettings::DataModel::CPITRSingleton::InitializeLogging(v5) >= 0 )
  {
    v6 = GetLastError();
    v7 = CurrentIP();
    v8 = ConstructPartialMsgW(0x4000000LL, "Entering PITR settings application");
    LODWORD(v15) = 0;
    LODWORD(v13) = v6;
    LODWORD(v11) = 255;
    WdsSetupLogMessageW(
      (__int64)v8,
      0LL,
      (__int64)L"D",
      0LL,
      v11,
      (__int64)L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
      (__int64)L"SystemSettings::DataModel::CPITRSingleton::OnSingletonInit",
      v7,
      v13,
      0LL,
      v15);
  }
  return SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState(this);
}
