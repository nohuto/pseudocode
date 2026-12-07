/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_LockWidgetCanvasDelayedInitializationTest@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_LockWidgetCanvasDelayedInitializationTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V12@V12@V12@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0000000@Z
 *     ?saveValue@output_archive@tson@@QEAAX_N@Z
 */

void __fastcall _tip_LockWidgetCanvasDelayedInitializationTest::serialize<tson::output_archive>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rdi
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // [rsp+50h] [rbp-B0h] BYREF
  char v8; // [rsp+58h] [rbp-A8h]
  __int64 v9; // [rsp+60h] [rbp-A0h]
  __int64 v10; // [rsp+68h] [rbp-98h] BYREF
  char v11; // [rsp+70h] [rbp-90h]
  __int64 v12; // [rsp+78h] [rbp-88h]
  __int64 v13; // [rsp+80h] [rbp-80h] BYREF
  char v14; // [rsp+88h] [rbp-78h]
  __int64 v15; // [rsp+90h] [rbp-70h]
  __int64 v16; // [rsp+98h] [rbp-68h] BYREF
  char v17; // [rsp+A0h] [rbp-60h]
  __int64 v18; // [rsp+A8h] [rbp-58h]
  __int64 v19; // [rsp+B0h] [rbp-50h] BYREF
  char v20; // [rsp+B8h] [rbp-48h]
  __int64 v21; // [rsp+C0h] [rbp-40h]
  const char *v22; // [rsp+C8h] [rbp-38h] BYREF
  char v23; // [rsp+D0h] [rbp-30h]
  __int64 v24; // [rsp+D8h] [rbp-28h]
  const char *v25; // [rsp+E0h] [rbp-20h] BYREF
  char v26; // [rsp+E8h] [rbp-18h]
  __int64 v27; // [rsp+F0h] [rbp-10h]
  const char *v28; // [rsp+F8h] [rbp-8h] BYREF
  char v29; // [rsp+100h] [rbp+0h]
  __int64 v30; // [rsp+108h] [rbp+8h]

  *(_BYTE *)(a2 + 8) = 10;
  v7 = (__int64)"wasSEAPreviouslyInstalled";
  v3 = a2;
  v8 = 25;
  v9 = a1 + 25;
  v11 = 14;
  v10 = (__int64)"isSEAInstalled";
  v12 = a1 + 24;
  v13 = (__int64)"isWPRInstalled";
  v15 = a1 + 23;
  v16 = (__int64)"isWEPInstalled";
  v18 = a1 + 22;
  v19 = (__int64)"attemptInstallSEA";
  v21 = a1 + 21;
  v22 = "attemptInstallWPRInbox";
  v24 = a1 + 20;
  v25 = "attemptInstallWPR";
  v27 = a1 + 19;
  v28 = "attemptInstallWEP";
  v30 = a1 + 18;
  *(_QWORD *)a2 = "keyCreated";
  LOBYTE(a2) = *(_BYTE *)(a1 + 16);
  v14 = 14;
  v17 = 14;
  v20 = 17;
  v23 = 22;
  v26 = 17;
  v29 = 17;
  tson::output_archive::saveValue((tson::write_buffer **)v3, a2, a3);
  *(_BYTE *)(v3 + 8) = 18;
  *(_QWORD *)v3 = "keyCapabilityAdded";
  LOBYTE(v5) = *(_BYTE *)(a1 + 17);
  tson::output_archive::saveValue((tson::write_buffer **)v3, v5, v6);
  tson::output_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>>(
    (tson::output_archive *)v3,
    (__int64)&v28,
    (__int64)&v25,
    (__int64 *)&v22,
    (__int64)&v19,
    (__int64)&v16,
    &v13,
    &v10,
    &v7);
}
