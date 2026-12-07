/*
 * XREFs of ?EvaluateSettingState@CPITRSingleton@DataModel@SystemSettings@@QEAAJXZ
 * Callers:
 *     ?OnSingletonInit@CPITRSingleton@DataModel@SystemSettings@@UEAAJXZ
 *     ?SetValue@CPITRSnapshotCadence@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z
 *     ?SetValue@CPITRSnapshotDiskUsage@DataModel@SystemSettings@@UEAAJK@Z
 *     ?SetValue@CPITRSnapshotRetention@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z
 *     ?SetValue@CPITRToggle@DataModel@SystemSettings@@UEAAJ_N@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?ConstructPartialMsgW@@YAPEAUtagLOG_PARTIAL_MSG@@KPEBDZZ
 *     ?GetPITRInterface@PITR@@YAJPEBGPEAPEAUIPITRBase@1@@Z
 *     ?GetSettingsInterface@PITR@@YAJPEAUIPITRBase@1@PEAPEAUIPITRSettings@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState(
        SystemSettings::DataModel::CPITRSingleton *this)
{
  DWORD LastError; // edi
  __int64 v3; // rbx
  struct tagLOG_PARTIAL_MSG *v4; // rax
  DWORD v5; // edi
  __int64 v6; // rbx
  struct tagLOG_PARTIAL_MSG *v7; // rax
  PITR *v8; // rcx
  struct PITR::IPITRBase **v9; // r8
  int PITRInterface; // esi
  DWORD v11; // edi
  __int64 v12; // rbx
  struct tagLOG_PARTIAL_MSG *v13; // rax
  DWORD v14; // edi
  __int64 v15; // rbx
  struct tagLOG_PARTIAL_MSG *v16; // rax
  DWORD v17; // edi
  __int64 v18; // rbx
  struct tagLOG_PARTIAL_MSG *v19; // rax
  __int64 v20; // r15
  DWORD v21; // edi
  __int64 v22; // rbx
  struct tagLOG_PARTIAL_MSG *v23; // rax
  int v24; // eax
  DWORD v25; // edi
  __int64 v26; // rbx
  struct tagLOG_PARTIAL_MSG *v27; // rax
  DWORD v28; // edi
  __int64 v29; // rbx
  struct tagLOG_PARTIAL_MSG *v30; // rax
  DWORD v31; // edi
  __int64 v32; // rbx
  struct tagLOG_PARTIAL_MSG *v33; // rax
  DWORD v34; // edi
  __int64 v35; // rbx
  struct tagLOG_PARTIAL_MSG *v36; // rax
  struct PITR::IPITRSettings **v37; // r8
  DWORD v38; // edi
  __int64 v39; // rbx
  struct tagLOG_PARTIAL_MSG *v40; // rax
  DWORD v41; // edi
  __int64 v42; // rbx
  struct tagLOG_PARTIAL_MSG *v43; // rax
  int v44; // eax
  char v45; // r15
  bool v46; // zf
  bool v47; // sf
  bool v48; // of
  DWORD v49; // edi
  __int64 v50; // rax
  const char *v51; // r8
  __int64 v52; // rbx
  struct tagLOG_PARTIAL_MSG *v53; // rax
  DWORD v54; // edi
  __int64 v55; // rbx
  struct tagLOG_PARTIAL_MSG *v56; // rax
  int v57; // eax
  char v58; // al
  DWORD v59; // edi
  __int64 v60; // rbx
  struct tagLOG_PARTIAL_MSG *v61; // rax
  DWORD v62; // edi
  __int64 v63; // rbx
  struct tagLOG_PARTIAL_MSG *v64; // rax
  int v65; // eax
  char v66; // al
  DWORD v67; // edi
  __int64 v68; // rbx
  struct tagLOG_PARTIAL_MSG *v69; // rax
  DWORD v70; // edi
  __int64 v71; // rbx
  struct tagLOG_PARTIAL_MSG *v72; // rax
  int v73; // eax
  DWORD v74; // edi
  __int64 v75; // rbx
  struct tagLOG_PARTIAL_MSG *v76; // rax
  DWORD v77; // edi
  __int64 v78; // rbx
  struct tagLOG_PARTIAL_MSG *v79; // rax
  DWORD v80; // edi
  __int64 v81; // rbx
  struct tagLOG_PARTIAL_MSG *v82; // rax
  DWORD v83; // edi
  __int64 v84; // rbx
  struct tagLOG_PARTIAL_MSG *v85; // rax
  DWORD v86; // edi
  __int64 v87; // rbx
  struct tagLOG_PARTIAL_MSG *v88; // rax
  DWORD v89; // edi
  __int64 v90; // rbx
  struct tagLOG_PARTIAL_MSG *v91; // rax
  __int64 v93; // [rsp+20h] [rbp-50h]
  __int64 v94; // [rsp+20h] [rbp-50h]
  __int64 v95; // [rsp+20h] [rbp-50h]
  __int64 v96; // [rsp+20h] [rbp-50h]
  __int64 v97; // [rsp+20h] [rbp-50h]
  __int64 v98; // [rsp+20h] [rbp-50h]
  __int64 v99; // [rsp+20h] [rbp-50h]
  __int64 v100; // [rsp+20h] [rbp-50h]
  __int64 v101; // [rsp+20h] [rbp-50h]
  __int64 v102; // [rsp+20h] [rbp-50h]
  __int64 v103; // [rsp+20h] [rbp-50h]
  __int64 v104; // [rsp+20h] [rbp-50h]
  __int64 v105; // [rsp+20h] [rbp-50h]
  __int64 v106; // [rsp+20h] [rbp-50h]
  __int64 v107; // [rsp+20h] [rbp-50h]
  __int64 v108; // [rsp+20h] [rbp-50h]
  __int64 v109; // [rsp+40h] [rbp-30h]
  __int64 v110; // [rsp+40h] [rbp-30h]
  __int64 v111; // [rsp+40h] [rbp-30h]
  __int64 v112; // [rsp+40h] [rbp-30h]
  __int64 v113; // [rsp+40h] [rbp-30h]
  __int64 v114; // [rsp+40h] [rbp-30h]
  __int64 v115; // [rsp+40h] [rbp-30h]
  __int64 v116; // [rsp+40h] [rbp-30h]
  __int64 v117; // [rsp+40h] [rbp-30h]
  __int64 v118; // [rsp+40h] [rbp-30h]
  __int64 v119; // [rsp+40h] [rbp-30h]
  __int64 v120; // [rsp+40h] [rbp-30h]
  __int64 v121; // [rsp+40h] [rbp-30h]
  __int64 v122; // [rsp+40h] [rbp-30h]
  __int64 v123; // [rsp+40h] [rbp-30h]
  __int64 v124; // [rsp+50h] [rbp-20h]
  __int64 v125; // [rsp+50h] [rbp-20h]
  __int64 v126; // [rsp+50h] [rbp-20h]
  __int64 v127; // [rsp+50h] [rbp-20h]
  __int64 v128; // [rsp+50h] [rbp-20h]
  __int64 v129; // [rsp+50h] [rbp-20h]
  __int64 v130; // [rsp+50h] [rbp-20h]
  __int64 v131; // [rsp+50h] [rbp-20h]
  __int64 v132; // [rsp+50h] [rbp-20h]
  __int64 v133; // [rsp+50h] [rbp-20h]
  __int64 v134; // [rsp+50h] [rbp-20h]
  __int64 v135; // [rsp+50h] [rbp-20h]
  __int64 v136; // [rsp+50h] [rbp-20h]
  __int64 v137; // [rsp+50h] [rbp-20h]
  __int64 v138; // [rsp+50h] [rbp-20h]
  PITR *v139; // [rsp+60h] [rbp-10h] BYREF
  __int64 v140; // [rsp+68h] [rbp-8h] BYREF
  int v141; // [rsp+B8h] [rbp+48h] BYREF
  __int64 v142; // [rsp+C0h] [rbp+50h] BYREF
  __int64 v143; // [rsp+C8h] [rbp+58h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::GetImpl'::`2'::impl);
  v141 = 0;
  v139 = 0LL;
  v142 = 0LL;
  v140 = 0LL;
  LastError = GetLastError();
  v3 = CurrentIP();
  v4 = ConstructPartialMsgW(0x4000000LL, "Enter SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState");
  LODWORD(v124) = 0;
  LODWORD(v109) = LastError;
  LODWORD(v93) = 102;
  WdsSetupLogMessageW(
    (__int64)v4,
    0LL,
    (__int64)L"D",
    0LL,
    v93,
    (__int64)L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
    (__int64)L"SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState",
    v3,
    v109,
    0LL,
    v124);
  v5 = GetLastError();
  v6 = CurrentIP();
  v7 = ConstructPartialMsgW(
         0x4000000LL,
         "SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState: getting PITR base interface");
  LODWORD(v125) = 0;
  LODWORD(v110) = v5;
  LODWORD(v94) = 105;
  WdsSetupLogMessageW(
    (__int64)v7,
    0LL,
    (__int64)L"D",
    0LL,
    v94,
    (__int64)L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
    (__int64)L"SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState",
    v6,
    v110,
    0LL,
    v125);
  PITRInterface = PITR::GetPITRInterface(v8, (const unsigned __int16 *)&v139, v9);
  if ( PITRInterface < 0 )
  {
    v11 = GetLastError();
    v12 = CurrentIP();
    v13 = ConstructPartialMsgW(
            0x2000000LL,
            "SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState: Failed to get PITR setting base interface");
    LODWORD(v126) = 0;
    LODWORD(v111) = v11;
    LODWORD(v95) = 109;
    WdsSetupLogMessageW(
      (__int64)v13,
      0LL,
      (__int64)L"D",
      0LL,
      v95,
      (__int64)L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
      (__int64)L"SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState",
      v12,
      v111,
      0LL,
      v126);
    goto LABEL_34;
  }
  if ( !v139 )
  {
    v86 = GetLastError();
    v87 = CurrentIP();
    v88 = ConstructPartialMsgW(
            0x2000000LL,
            "SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState: PITR base interface is unexpectedly null.");
    LODWORD(v126) = 0;
    LODWORD(v111) = v86;
    LODWORD(v95) = 221;
    WdsSetupLogMessageW(
      (__int64)v88,
      0LL,
      (__int64)L"D",
      0LL,
      v95,
      (__int64)L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
      (__int64)L"SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState",
      v87,
      v111,
      0LL,
      v126);
    goto LABEL_33;
  }
  v14 = GetLastError();
  v15 = CurrentIP();
  v16 = ConstructPartialMsgW(
          0x4000000LL,
          "SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState: getting PITR snapshot enumerator");
  LODWORD(v126) = 0;
  LODWORD(v111) = v14;
  LODWORD(v95) = 116;
  WdsSetupLogMessageW(
    (__int64)v16,
    0LL,
    (__int64)L"D",
    0LL,
    v95,
    (__int64)L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
    (__int64)L"SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState",
    v15,
    v111,
    0LL,
    v126);
  PITRInterface = (*(__int64 (__fastcall **)(PITR *, __int64 *))(*(_QWORD *)v139 + 32LL))(v139, &v140);
  if ( PITRInterface < 0 )
  {
    v17 = GetLastError();
    v18 = CurrentIP();
    v19 = ConstructPartialMsgW(
            0x2000000LL,
            "SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState: Failed to get PITR snapshot enumerator");
    LODWORD(v128) = 0;
    LODWORD(v113) = v17;
    LODWORD(v97) = 120;
    WdsSetupLogMessageW(
      (__int64)v19,
      0LL,
      (__int64)L"D",
      0LL,
      v97,
      (__int64)L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
      (__int64)L"SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState",
      v18,
      v113,
      0LL,
      v128);
    goto LABEL_34;
  }
  if ( !v140 )
  {
    v83 = GetLastError();
    v84 = CurrentIP();
    v85 = ConstructPartialMsgW(
            0x2000000LL,
            "SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState: PITR snapshot enumerator is unexpectedly null.");
    LODWORD(v128) = 0;
    LODWORD(v113) = v83;
    LODWORD(v97) = 170;
    WdsSetupLogMessageW(
      (__int64)v85,
      0LL,
      (__int64)L"D",
      0LL,
      v97,
      (__int64)L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
      (__int64)L"SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState",
      v84,
      v113,
      0LL,
      v128);
    goto LABEL_33;
  }
  v20 = 0LL;
  while ( 1 )
  {
    v143 = 0LL;
    v21 = GetLastError();
    v22 = CurrentIP();
    v23 = ConstructPartialMsgW(
            0x4000000LL,
            "SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState: getting next PITR snapshot");
    LODWORD(v128) = 0;
    LODWORD(v113) = v21;
    LODWORD(v97) = 132;
    WdsSetupLogMessageW(
      (__int64)v23,
      0LL,
      (__int64)L"D",
      0LL,
      v97,
      (__int64)L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
      (__int64)L"SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState",
      v22,
      v113,
      0LL,
      v128);
    v24 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v140 + 8LL))(v140, &v143);
    PITRInterface = v24;
    if ( v24 < 0 )
    {
      break;
    }
    if ( !v143 )
    {
      v28 = GetLastError();
      v29 = CurrentIP();
      v30 = ConstructPartialMsgW(
              0x2000000LL,
              "SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState: PITR snapshot is unexpectedly null.");
      LODWORD(v129) = 0;
      LODWORD(v114) = v28;
      LODWORD(v98) = 158;
      WdsSetupLogMessageW(
        (__int64)v30,
        0LL,
        (__int64)L"D",
        0LL,
        v98,
        (__int64)L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
        (__int64)L"SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState",
        v29,
        v114,
        0LL,
        v129);
      goto LABEL_33;
    }
    v25 = GetLastError();
    v26 = CurrentIP();
    v27 = ConstructPartialMsgW(
            0x4000000LL,
            "SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState: getting PITR snapshot size");
    LODWORD(v129) = 0;
    LODWORD(v114) = v25;
    LODWORD(v98) = 151;
    WdsSetupLogMessageW(
      (__int64)v27,
      0LL,
      (__int64)L"D",
      0LL,
      v98,
      (__int64)L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
      (__int64)L"SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState",
      v26,
      v114,
      0LL,
      v129);
    v20 += (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v143 + 32LL))(v143);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v143 + 64LL))(v143);
  }
  if ( v24 != -2147024637 )
  {
    v80 = GetLastError();
    v81 = CurrentIP();
    v82 = ConstructPartialMsgW(
            0x2000000LL,
            "SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState: Failed to get next PITR snapshot");
    LODWORD(v129) = 0;
    LODWORD(v114) = v80;
    LODWORD(v98) = 144;
    WdsSetupLogMessageW(
      (__int64)v82,
      0LL,
      (__int64)L"D",
      0LL,
      v98,
      (__int64)L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
      (__int64)L"SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState",
      v81,
      v114,
      0LL,
      v129);
    goto LABEL_34;
  }
  v31 = GetLastError();
  v32 = CurrentIP();
  v33 = ConstructPartialMsgW(
          0x4000000LL,
          "SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState: current total PITR snapshot size is %lld bytes",
          v20);
  LODWORD(v129) = 0;
  LODWORD(v114) = v31;
  LODWORD(v98) = 165;
  WdsSetupLogMessageW(
    (__int64)v33,
    0LL,
    (__int64)L"D",
    0LL,
    v98,
    (__int64)L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
    (__int64)L"SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState",
    v32,
    v114,
    0LL,
    v129);
  *((_QWORD *)this + 32) = v20;
  v34 = GetLastError();
  v35 = CurrentIP();
  v36 = ConstructPartialMsgW(
          0x4000000LL,
          "SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState: getting PITR settings interface");
  LODWORD(v130) = 0;
  LODWORD(v115) = v34;
  LODWORD(v99) = 177;
  WdsSetupLogMessageW(
    (__int64)v36,
    0LL,
    (__int64)L"D",
    0LL,
    v99,
    (__int64)L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
    (__int64)L"SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState",
    v35,
    v115,
    0LL,
    v130);
  PITRInterface = PITR::GetSettingsInterface(v139, (struct PITR::IPITRBase *)&v142, v37);
  if ( PITRInterface < 0 )
  {
    v38 = GetLastError();
    v39 = CurrentIP();
    v40 = ConstructPartialMsgW(
            0x2000000LL,
            "SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState: Failed to get PITR settings interface");
    LODWORD(v131) = 0;
    LODWORD(v116) = v38;
    LODWORD(v100) = 181;
    WdsSetupLogMessageW(
      (__int64)v40,
      0LL,
      (__int64)L"D",
      0LL,
      v100,
      (__int64)L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
      (__int64)L"SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState",
      v39,
      v116,
      0LL,
      v131);
    goto LABEL_34;
  }
  if ( !v142 )
  {
    v77 = GetLastError();
    v78 = CurrentIP();
    v79 = ConstructPartialMsgW(
            0x2000000LL,
            "SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState: PITR setting interface is unexpectedly null.");
    LODWORD(v131) = 0;
    LODWORD(v116) = v77;
    LODWORD(v100) = 214;
    WdsSetupLogMessageW(
      (__int64)v79,
      0LL,
      (__int64)L"D",
      0LL,
      v100,
      (__int64)L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
      (__int64)L"SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState",
      v78,
      v116,
      0LL,
      v131);
LABEL_33:
    PITRInterface = -2147418113;
    goto LABEL_34;
  }
  v41 = GetLastError();
  v42 = CurrentIP();
  v43 = ConstructPartialMsgW(
          0x4000000LL,
          "SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState: Querying feature active");
  LODWORD(v131) = 0;
  LODWORD(v116) = v41;
  LODWORD(v100) = 188;
  WdsSetupLogMessageW(
    (__int64)v43,
    0LL,
    (__int64)L"D",
    0LL,
    v100,
    (__int64)L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
    (__int64)L"SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState",
    v42,
    v116,
    0LL,
    v131);
  v44 = (**(__int64 (__fastcall ***)(__int64, __int64, int *))v142)(v142, 5LL, &v141);
  v45 = 1;
  v48 = __OFSUB__(v141, 2);
  v46 = v141 == 2;
  v47 = v141 - 2 < 0;
  *((_BYTE *)this + 232) = v44 != 0;
  *((_BYTE *)this + 234) = !(v47 ^ v48 | v46);
  *((_BYTE *)this + 233) = v47 ^ v48 | v46;
  v49 = GetLastError();
  v50 = CurrentIP();
  v51 = "ON";
  v52 = v50;
  if ( !*((_BYTE *)this + 232) )
  {
    v51 = "OFF";
  }
  LODWORD(v101) = *((unsigned __int8 *)this + 233);
  v53 = ConstructPartialMsgW(
          0x4000000LL,
          "SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState: PITR feature is %s, managed=%d, enabled=%d",
          v51,
          *((unsigned __int8 *)this + 234),
          v101);
  LODWORD(v132) = 0;
  LODWORD(v117) = v49;
  LODWORD(v102) = 192;
  WdsSetupLogMessageW(
    (__int64)v53,
    0LL,
    (__int64)L"D",
    0LL,
    v102,
    (__int64)L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
    (__int64)L"SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState",
    v52,
    v117,
    0LL,
    v132);
  v54 = GetLastError();
  v55 = CurrentIP();
  v56 = ConstructPartialMsgW(
          0x4000000LL,
          "SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState: Querying snapshot interval");
  LODWORD(v133) = 0;
  LODWORD(v118) = v54;
  LODWORD(v103) = 194;
  WdsSetupLogMessageW(
    (__int64)v56,
    0LL,
    (__int64)L"D",
    0LL,
    v103,
    (__int64)L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
    (__int64)L"SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState",
    v55,
    v118,
    0LL,
    v133);
  v57 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v142 + 64LL))(v142, 5LL, &v141);
  v48 = __OFSUB__(v141, 2);
  v46 = v141 == 2;
  v47 = v141 - 2 < 0;
  *((_DWORD *)this + 59) = v57;
  *((_BYTE *)this + 241) = !(v47 ^ v48 | v46);
  if ( !(v47 ^ v48 | v46) || (v58 = 1, !*((_BYTE *)this + 232)) )
  {
    v58 = 0;
  }
  *((_BYTE *)this + 240) = v58;
  v59 = GetLastError();
  v60 = CurrentIP();
  v61 = ConstructPartialMsgW(
          0x4000000LL,
          "SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState: Snapshot cadence is %d minutes, managed=%d, enabled=%d",
          *((_DWORD *)this + 59),
          *((unsigned __int8 *)this + 241),
          *((unsigned __int8 *)this + 240));
  LODWORD(v134) = 0;
  LODWORD(v119) = v59;
  LODWORD(v104) = 198;
  WdsSetupLogMessageW(
    (__int64)v61,
    0LL,
    (__int64)L"D",
    0LL,
    v104,
    (__int64)L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
    (__int64)L"SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState",
    v60,
    v119,
    0LL,
    v134);
  v62 = GetLastError();
  v63 = CurrentIP();
  v64 = ConstructPartialMsgW(
          0x4000000LL,
          "SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState: Querying snapshot retention");
  LODWORD(v135) = 0;
  LODWORD(v120) = v62;
  LODWORD(v105) = 200;
  WdsSetupLogMessageW(
    (__int64)v64,
    0LL,
    (__int64)L"D",
    0LL,
    v105,
    (__int64)L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
    (__int64)L"SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState",
    v63,
    v120,
    0LL,
    v135);
  v65 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v142 + 128LL))(v142, 5LL, &v141);
  v48 = __OFSUB__(v141, 2);
  v46 = v141 == 2;
  v47 = v141 - 2 < 0;
  *((_DWORD *)this + 61) = v65;
  *((_BYTE *)this + 249) = !(v47 ^ v48 | v46);
  if ( !(v47 ^ v48 | v46) || (v66 = 1, !*((_BYTE *)this + 232)) )
  {
    v66 = 0;
  }
  *((_BYTE *)this + 248) = v66;
  v67 = GetLastError();
  v68 = CurrentIP();
  v69 = ConstructPartialMsgW(
          0x4000000LL,
          "SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState: Snapshot retention is %d minutes, managed=%d, enabled=%d",
          *((_DWORD *)this + 61),
          *((unsigned __int8 *)this + 249),
          *((unsigned __int8 *)this + 248));
  LODWORD(v136) = 0;
  LODWORD(v121) = v67;
  LODWORD(v106) = 204;
  WdsSetupLogMessageW(
    (__int64)v69,
    0LL,
    (__int64)L"D",
    0LL,
    v106,
    (__int64)L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
    (__int64)L"SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState",
    v68,
    v121,
    0LL,
    v136);
  v70 = GetLastError();
  v71 = CurrentIP();
  v72 = ConstructPartialMsgW(
          0x4000000LL,
          "SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState: Querying maximum disk usage");
  LODWORD(v137) = 0;
  LODWORD(v122) = v70;
  LODWORD(v107) = 206;
  WdsSetupLogMessageW(
    (__int64)v72,
    0LL,
    (__int64)L"D",
    0LL,
    v107,
    (__int64)L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
    (__int64)L"SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState",
    v71,
    v122,
    0LL,
    v137);
  v73 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v142 + 160LL))(v142, 5LL, &v141);
  v48 = __OFSUB__(v141, 2);
  v46 = v141 == 2;
  v47 = v141 - 2 < 0;
  *((_DWORD *)this + 66) = v73;
  *((_BYTE *)this + 269) = !(v47 ^ v48 | v46);
  if ( !(v47 ^ v48 | v46) || !*((_BYTE *)this + 232) )
  {
    v45 = 0;
  }
  *((_BYTE *)this + 268) = v45;
  v74 = GetLastError();
  v75 = CurrentIP();
  v76 = ConstructPartialMsgW(
          0x4000000LL,
          "SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState: Maximum disk usage is %d MB, managed=%d, enabled=%d",
          *((_DWORD *)this + 66),
          *((unsigned __int8 *)this + 269),
          *((unsigned __int8 *)this + 268));
  LODWORD(v138) = 0;
  LODWORD(v123) = v74;
  LODWORD(v108) = 210;
  WdsSetupLogMessageW(
    (__int64)v76,
    0LL,
    (__int64)L"D",
    0LL,
    v108,
    (__int64)L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
    (__int64)L"SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState",
    v75,
    v123,
    0LL,
    v138);
LABEL_34:
  if ( v140 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v140 + 16LL))(v140);
  }
  if ( v142 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v142 + 192LL))(v142);
  }
  if ( v139 )
  {
    (*(void (__fastcall **)(PITR *))(*(_QWORD *)v139 + 72LL))(v139);
  }
  v89 = GetLastError();
  v90 = CurrentIP();
  v91 = ConstructPartialMsgW(
          0x4000000LL,
          "SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState: Exiting with hr=0x%08X",
          PITRInterface);
  LODWORD(v127) = 0;
  LODWORD(v112) = v89;
  LODWORD(v96) = 243;
  WdsSetupLogMessageW(
    (__int64)v91,
    0LL,
    (__int64)L"D",
    0LL,
    v96,
    (__int64)L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
    (__int64)L"SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState",
    v90,
    v112,
    0LL,
    v127);
  return (unsigned int)PITRInterface;
}
