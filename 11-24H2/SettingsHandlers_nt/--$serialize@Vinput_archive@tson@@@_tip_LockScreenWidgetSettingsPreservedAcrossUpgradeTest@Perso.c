/*
 * XREFs of ??$serialize@Vinput_archive@tson@@@_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest@Personalization@SystemSettings@@QEAAXAEAVinput_archive@tson@@@Z @ 0x1801E4960
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest@Personalization@SystemSettings@@U123@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z @ 0x1801E65F0 (-deserialize@-$merged_data@U_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest@Personalizat.c)
 * Callees:
 *     ??$process@V?$nvp@AEAI@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAI@1@@Z @ 0x1801092C4 (--$process@V-$nvp@AEAI@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEAI@1@@Z.c)
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V?$nvp@AEAI@2@V?$nvp@AEAH@2@V42@V42@V42@V42@V42@V?$nvp@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V52@V?$nvp@AEAJ@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0$$QEAV?$nvp@AEAI@1@$$QEAV?$nvp@AEAH@1@22222$$QEAV?$nvp@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@1@3$$QEAV?$nvp@AEAJ@1@@Z @ 0x1801E4790 (--$process@V-$nvp@AEA_N@tson@@V12@V-$nvp@AEAI@2@V-$nvp@AEAH@2@V42@V42@V42@V42@V42@V-$nvp@AEAV-$b.c)
 */

bool __fastcall SystemSettings::Personalization::_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest::serialize<tson::input_archive>(
        __int64 a1,
        tson::input_archive *a2)
{
  const char *v4; // [rsp+70h] [rbp-90h] BYREF
  char v5; // [rsp+78h] [rbp-88h]
  __int64 v6; // [rsp+80h] [rbp-80h]
  const char *v7; // [rsp+88h] [rbp-78h] BYREF
  char v8; // [rsp+90h] [rbp-70h]
  __int64 v9; // [rsp+98h] [rbp-68h]
  __int64 v10; // [rsp+A0h] [rbp-60h] BYREF
  char v11; // [rsp+A8h] [rbp-58h]
  __int64 v12; // [rsp+B0h] [rbp-50h]
  __int64 v13; // [rsp+B8h] [rbp-48h] BYREF
  char v14; // [rsp+C0h] [rbp-40h]
  __int64 v15; // [rsp+C8h] [rbp-38h]
  __int64 v16; // [rsp+D0h] [rbp-30h] BYREF
  char v17; // [rsp+D8h] [rbp-28h]
  __int64 v18; // [rsp+E0h] [rbp-20h]
  __int64 v19; // [rsp+E8h] [rbp-18h] BYREF
  char v20; // [rsp+F0h] [rbp-10h]
  __int64 v21; // [rsp+F8h] [rbp-8h]
  __int64 v22; // [rsp+100h] [rbp+0h] BYREF
  char v23; // [rsp+108h] [rbp+8h]
  __int64 v24; // [rsp+110h] [rbp+10h]
  __int64 v25; // [rsp+118h] [rbp+18h] BYREF
  char v26; // [rsp+120h] [rbp+20h]
  __int64 v27; // [rsp+128h] [rbp+28h]
  __int64 v28; // [rsp+130h] [rbp+30h] BYREF
  char v29; // [rsp+138h] [rbp+38h]
  __int64 v30; // [rsp+140h] [rbp+40h]
  __int64 v31; // [rsp+148h] [rbp+48h] BYREF
  char v32; // [rsp+150h] [rbp+50h]
  __int64 v33; // [rsp+158h] [rbp+58h]
  __int64 v34; // [rsp+160h] [rbp+60h] BYREF
  char v35; // [rsp+168h] [rbp+68h]
  __int64 v36; // [rsp+170h] [rbp+70h]
  const char *v37; // [rsp+178h] [rbp+78h] BYREF
  char v38; // [rsp+180h] [rbp+80h]
  __int64 v39; // [rsp+188h] [rbp+88h]
  const char *v40; // [rsp+190h] [rbp+90h] BYREF
  char v41; // [rsp+198h] [rbp+98h]
  __int64 v42; // [rsp+1A0h] [rbp+A0h]
  const char *v43; // [rsp+1A8h] [rbp+A8h] BYREF
  char v44; // [rsp+1B0h] [rbp+B0h]
  __int64 v45; // [rsp+1B8h] [rbp+B8h]

  v11 = 7;
  v10 = (__int64)"hresult";
  v14 = 15;
  v12 = a1 + 120;
  v17 = 16;
  v13 = (__int64)"buildLabCurrent";
  v15 = a1 + 88;
  v16 = (__int64)"buildLabSnapshot";
  v18 = a1 + 56;
  v19 = (__int64)"hasUserCustomizedWidgetsAfter";
  v21 = a1 + 52;
  v22 = (__int64)"hasUserCustomizedWidgetsBefore";
  v24 = a1 + 48;
  v25 = (__int64)"systemCurationAfter";
  v27 = a1 + 44;
  v28 = (__int64)"systemCurationBefore";
  v30 = a1 + 40;
  v31 = (__int64)"widgetsEnabledAfter";
  v33 = a1 + 36;
  v34 = (__int64)"widgetsEnabledBefore";
  v36 = a1 + 32;
  v37 = "migratedFromDetailedStatus";
  v39 = a1 + 28;
  v40 = "snapshotPresent";
  v42 = a1 + 25;
  v43 = "isNewUserOrWin10Upgrade";
  v45 = a1 + 24;
  v7 = "lockInstanceType";
  v9 = a1 + 20;
  v4 = "source";
  v6 = a1 + 16;
  v20 = 29;
  v23 = 30;
  v26 = 19;
  v29 = 20;
  v32 = 19;
  v35 = 20;
  v38 = 26;
  v41 = 15;
  v44 = 23;
  v8 = 16;
  v5 = 6;
  tson::input_archive::process<tson::nvp<unsigned int &>>((__int64)a2, (__int64)&v4);
  tson::input_archive::process<tson::nvp<unsigned int &>>((__int64)a2, (__int64)&v7);
  return tson::input_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<unsigned int &>,tson::nvp<int &>,tson::nvp<int &>,tson::nvp<int &>,tson::nvp<int &>,tson::nvp<int &>,tson::nvp<int &>,tson::nvp<std::string &>,tson::nvp<std::string &>,tson::nvp<long &>>(
           a2,
           (__int64)&v43,
           (__int64)&v40,
           (__int64)&v37,
           (__int64)&v34,
           (__int64)&v31,
           (__int64)&v28,
           (__int64)&v25,
           (__int64)&v22,
           (__int64)&v19,
           &v16,
           &v13,
           (__int64)&v10);
}
