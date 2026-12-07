/*
 * XREFs of ??$serialize@Vinput_archive@tson@@@_tip_PinManagerPinTest@PinManagerTipTests@@QEAAXAEAVinput_archive@tson@@@Z
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
 * Callees:
 *     ??$process@V?$nvp@AEAW4ApiType@PinManagerTipTests@@@tson@@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V32@V?$nvp@AEAW4ConsentType@PinManagerTipTests@@@2@V?$nvp@AEA_N@2@V?$nvp@AEAK@2@V?$nvp@AEAJ@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAW4ApiType@PinManagerTipTests@@@1@$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@1$$QEAV?$nvp@AEAW4ConsentType@PinManagerTipTests@@@1@$$QEAV?$nvp@AEA_N@1@$$QEAV?$nvp@AEAK@1@$$QEAV?$nvp@AEAJ@1@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall PinManagerTipTests::_tip_PinManagerPinTest::serialize<tson::input_archive>(
        __int64 a1,
        tson::input_archive *a2,
        __int64 a3)
{
  __int64 v5; // r8
  __int64 v7; // [rsp+40h] [rbp-C0h] BYREF
  char v8; // [rsp+48h] [rbp-B8h]
  __int64 v9; // [rsp+50h] [rbp-B0h]
  __int64 v10; // [rsp+58h] [rbp-A8h] BYREF
  char v11; // [rsp+60h] [rbp-A0h]
  __int64 v12; // [rsp+68h] [rbp-98h]
  __int64 v13; // [rsp+70h] [rbp-90h] BYREF
  char v14; // [rsp+78h] [rbp-88h]
  __int64 v15; // [rsp+80h] [rbp-80h]
  __int64 v16; // [rsp+88h] [rbp-78h] BYREF
  char v17; // [rsp+90h] [rbp-70h]
  __int64 v18; // [rsp+98h] [rbp-68h]
  const char *v19; // [rsp+A0h] [rbp-60h] BYREF
  char v20; // [rsp+A8h] [rbp-58h]
  _QWORD *v21; // [rsp+B0h] [rbp-50h]
  const char *v22; // [rsp+B8h] [rbp-48h] BYREF
  char v23; // [rsp+C0h] [rbp-40h]
  _QWORD *v24; // [rsp+C8h] [rbp-38h]
  const char *v25; // [rsp+D0h] [rbp-30h] BYREF
  char v26; // [rsp+D8h] [rbp-28h]
  __int64 v27; // [rsp+E0h] [rbp-20h]
  _QWORD v28[4]; // [rsp+E8h] [rbp-18h] BYREF
  _QWORD v29[4]; // [rsp+108h] [rbp+8h] BYREF

  std::wstring::wstring(v29, (_WORD *)(a1 + 20), a3);
  std::wstring::wstring(v28, (_WORD *)(a1 + 540), v5);
  v7 = (__int64)"pinFailureResult";
  v8 = 16;
  v9 = a1 + 1072;
  v10 = (__int64)"caller";
  v11 = 6;
  v12 = a1 + 1068;
  v13 = (__int64)"consentDialogApproved";
  v14 = 21;
  v15 = a1 + 1064;
  v16 = (__int64)"consentType";
  v17 = 11;
  v18 = a1 + 1060;
  v19 = "localRequestorProcessName";
  v20 = 25;
  v21 = v28;
  v22 = "localRequestorAppId";
  v23 = 19;
  v24 = v29;
  v25 = "apiType";
  v26 = 7;
  v27 = a1 + 16;
  tson::input_archive::process<tson::nvp<enum PinManagerTipTests::ApiType &>,tson::nvp<std::wstring &>,tson::nvp<std::wstring &>,tson::nvp<enum PinManagerTipTests::ConsentType &>,tson::nvp<bool &>,tson::nvp<unsigned long &>,tson::nvp<long &>>(
    a2,
    (__int64)&v25,
    (__int64 *)&v22,
    (__int64)&v19,
    (__int64)&v16,
    &v13,
    &v10,
    &v7);
  std::wstring::_Tidy_deallocate((__int64)v28);
  return std::wstring::_Tidy_deallocate((__int64)v29);
}
