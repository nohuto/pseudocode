/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_SnapFlyoutShowTest@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_SnapFlyoutShowTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V12@V12@V12@V?$nvp@AEAW4SnapControlType@SnapComponent@Shell@Internal@Windows@winrt@@@2@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@000000$$QEAV?$nvp@AEAW4SnapControlType@SnapComponent@Shell@Internal@Windows@winrt@@@1@0@Z
 */

void __fastcall _tip_SnapFlyoutShowTest::serialize<tson::output_archive>(__int64 a1, tson::output_archive *a2)
{
  const char *v2; // [rsp+50h] [rbp-B0h] BYREF
  char v3; // [rsp+58h] [rbp-A8h]
  __int64 v4; // [rsp+60h] [rbp-A0h]
  const char *v5; // [rsp+68h] [rbp-98h] BYREF
  char v6; // [rsp+70h] [rbp-90h]
  __int64 v7; // [rsp+78h] [rbp-88h]
  const char *v8; // [rsp+80h] [rbp-80h] BYREF
  char v9; // [rsp+88h] [rbp-78h]
  __int64 v10; // [rsp+90h] [rbp-70h]
  __int64 v11; // [rsp+98h] [rbp-68h] BYREF
  char v12; // [rsp+A0h] [rbp-60h]
  __int64 v13; // [rsp+A8h] [rbp-58h]
  __int64 v14; // [rsp+B0h] [rbp-50h] BYREF
  char v15; // [rsp+B8h] [rbp-48h]
  __int64 v16; // [rsp+C0h] [rbp-40h]
  __int64 v17; // [rsp+C8h] [rbp-38h] BYREF
  char v18; // [rsp+D0h] [rbp-30h]
  __int64 v19; // [rsp+D8h] [rbp-28h]
  __int64 v20; // [rsp+E0h] [rbp-20h] BYREF
  char v21; // [rsp+E8h] [rbp-18h]
  __int64 v22; // [rsp+F0h] [rbp-10h]
  __int64 v23; // [rsp+F8h] [rbp-8h] BYREF
  char v24; // [rsp+100h] [rbp+0h]
  __int64 v25; // [rsp+108h] [rbp+8h]
  __int64 v26; // [rsp+110h] [rbp+10h] BYREF
  char v27; // [rsp+118h] [rbp+18h]
  __int64 v28; // [rsp+120h] [rbp+20h]

  v3 = 13;
  v2 = "instanceReady";
  v6 = 11;
  v4 = a1 + 16;
  v9 = 12;
  v5 = "controlType";
  v12 = 13;
  v7 = a1 + 28;
  v15 = 19;
  v8 = "threadCreate";
  v10 = a1 + 25;
  v11 = (__int64)"noMonitorInfo";
  v13 = a1 + 23;
  v14 = (__int64)"controlFailedToLoad";
  v16 = a1 + 21;
  v17 = (__int64)"threadFailedToStart";
  v19 = a1 + 22;
  v20 = (__int64)"reused";
  v22 = a1 + 24;
  v23 = (__int64)"shown";
  v25 = a1 + 17;
  v26 = (__int64)"canceled";
  v28 = a1 + 18;
  v18 = 19;
  v21 = 6;
  v24 = 5;
  v27 = 8;
  tson::output_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<enum winrt::Windows::Internal::Shell::SnapComponent::SnapControlType &>,tson::nvp<bool &>>(
    a2,
    (__int64)&v26,
    (__int64)&v23,
    &v20,
    &v17,
    (__int64)&v14,
    (__int64)&v11,
    (__int64 *)&v8,
    (__int64 *)&v5,
    (__int64)&v2);
}
