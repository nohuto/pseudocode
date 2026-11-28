/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest@Personalization@SystemSettings@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x1801E4B70
 * Callers:
 *     ?serialize@?$merged_data@U_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest@Personalization@SystemSettings@@U123@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x1801E6950 (-serialize@-$merged_data@U_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest@Personalizatio.c)
 * Callees:
 *     ??$process@V?$nvp@AEAI@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAI@1@@Z @ 0x1800D85E4 (--$process@V-$nvp@AEAI@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEAI@1@@Z.c)
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V?$nvp@AEAI@2@V?$nvp@AEAH@2@V42@V42@V42@V42@V42@V?$nvp@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V52@V?$nvp@AEAJ@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0$$QEAV?$nvp@AEAI@1@$$QEAV?$nvp@AEAH@1@22222$$QEAV?$nvp@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@1@3$$QEAV?$nvp@AEAJ@1@@Z @ 0x1801E4878 (--$process@V-$nvp@AEA_N@tson@@V12@V-$nvp@AEAI@2@V-$nvp@AEAH@2@V42@V42@V42@V42@V42@V_ea_1801E4878.c)
 */

char __fastcall SystemSettings::Personalization::_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest::serialize<tson::output_archive>(
        __int64 a1,
        tson::output_archive *a2,
        __int64 a3)
{
  __int64 v4; // r8
  const char *v6; // [rsp+70h] [rbp-90h] BYREF
  char v7; // [rsp+78h] [rbp-88h]
  __int64 v8; // [rsp+80h] [rbp-80h]
  const char *v9; // [rsp+88h] [rbp-78h] BYREF
  char v10; // [rsp+90h] [rbp-70h]
  __int64 v11; // [rsp+98h] [rbp-68h]
  __int64 v12; // [rsp+A0h] [rbp-60h] BYREF
  char v13; // [rsp+A8h] [rbp-58h]
  __int64 v14; // [rsp+B0h] [rbp-50h]
  __int64 v15; // [rsp+B8h] [rbp-48h] BYREF
  char v16; // [rsp+C0h] [rbp-40h]
  __int64 v17; // [rsp+C8h] [rbp-38h]
  __int64 v18; // [rsp+D0h] [rbp-30h] BYREF
  char v19; // [rsp+D8h] [rbp-28h]
  __int64 v20; // [rsp+E0h] [rbp-20h]
  __int64 v21; // [rsp+E8h] [rbp-18h] BYREF
  char v22; // [rsp+F0h] [rbp-10h]
  __int64 v23; // [rsp+F8h] [rbp-8h]
  __int64 v24; // [rsp+100h] [rbp+0h] BYREF
  char v25; // [rsp+108h] [rbp+8h]
  __int64 v26; // [rsp+110h] [rbp+10h]
  __int64 v27; // [rsp+118h] [rbp+18h] BYREF
  char v28; // [rsp+120h] [rbp+20h]
  __int64 v29; // [rsp+128h] [rbp+28h]
  __int64 v30; // [rsp+130h] [rbp+30h] BYREF
  char v31; // [rsp+138h] [rbp+38h]
  __int64 v32; // [rsp+140h] [rbp+40h]
  __int64 v33; // [rsp+148h] [rbp+48h] BYREF
  char v34; // [rsp+150h] [rbp+50h]
  __int64 v35; // [rsp+158h] [rbp+58h]
  __int64 v36; // [rsp+160h] [rbp+60h] BYREF
  char v37; // [rsp+168h] [rbp+68h]
  __int64 v38; // [rsp+170h] [rbp+70h]
  const char *v39; // [rsp+178h] [rbp+78h] BYREF
  char v40; // [rsp+180h] [rbp+80h]
  __int64 v41; // [rsp+188h] [rbp+88h]
  const char *v42; // [rsp+190h] [rbp+90h] BYREF
  char v43; // [rsp+198h] [rbp+98h]
  __int64 v44; // [rsp+1A0h] [rbp+A0h]
  const char *v45; // [rsp+1A8h] [rbp+A8h] BYREF
  char v46; // [rsp+1B0h] [rbp+B0h]
  __int64 v47; // [rsp+1B8h] [rbp+B8h]

  v13 = 7;
  v12 = (__int64)"hresult";
  v16 = 15;
  v14 = a1 + 120;
  v19 = 16;
  v15 = (__int64)"buildLabCurrent";
  v17 = a1 + 88;
  v18 = (__int64)"buildLabSnapshot";
  v20 = a1 + 56;
  v21 = (__int64)"hasUserCustomizedWidgetsAfter";
  v23 = a1 + 52;
  v24 = (__int64)"hasUserCustomizedWidgetsBefore";
  v26 = a1 + 48;
  v27 = (__int64)"systemCurationAfter";
  v29 = a1 + 44;
  v30 = (__int64)"systemCurationBefore";
  v32 = a1 + 40;
  v33 = (__int64)"widgetsEnabledAfter";
  v35 = a1 + 36;
  v36 = (__int64)"widgetsEnabledBefore";
  v38 = a1 + 32;
  v39 = "migratedFromDetailedStatus";
  v41 = a1 + 28;
  v42 = "snapshotPresent";
  v44 = a1 + 25;
  v45 = "isNewUserOrWin10Upgrade";
  v47 = a1 + 24;
  v9 = "lockInstanceType";
  v11 = a1 + 20;
  v6 = "source";
  v8 = a1 + 16;
  v22 = 29;
  v25 = 30;
  v28 = 19;
  v31 = 20;
  v34 = 19;
  v37 = 20;
  v40 = 26;
  v43 = 15;
  v46 = 23;
  v10 = 16;
  v7 = 6;
  tson::output_archive::process<tson::nvp<unsigned int &>>((__int64)a2, (__int64 *)&v6, a3);
  tson::output_archive::process<tson::nvp<unsigned int &>>((__int64)a2, (__int64 *)&v9, v4);
  return tson::output_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<unsigned int &>,tson::nvp<int &>,tson::nvp<int &>,tson::nvp<int &>,tson::nvp<int &>,tson::nvp<int &>,tson::nvp<int &>,tson::nvp<std::string &>,tson::nvp<std::string &>,tson::nvp<long &>>(
           a2,
           (__int64)&v45,
           (__int64)&v42,
           (__int64 *)&v39,
           &v36,
           &v33,
           &v30,
           &v27,
           &v24,
           &v21,
           (__int64)&v18,
           (__int64)&v15,
           &v12);
}
