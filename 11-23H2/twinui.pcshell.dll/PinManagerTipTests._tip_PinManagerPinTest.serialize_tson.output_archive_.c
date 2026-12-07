/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_PinManagerPinTest@PinManagerTipTests@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$process@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@tson@@V12@V?$nvp@AEAW4ConsentType@PinManagerTipTests@@@2@V?$nvp@AEA_N@2@V?$nvp@AEAK@2@V?$nvp@AEAJ@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@0$$QEAV?$nvp@AEAW4ConsentType@PinManagerTipTests@@@1@$$QEAV?$nvp@AEA_N@1@$$QEAV?$nvp@AEAK@1@$$QEAV?$nvp@AEAJ@1@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?saveValue@output_archive@tson@@QEAAXK@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall PinManagerTipTests::_tip_PinManagerPinTest::serialize<tson::output_archive>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // r8
  __int64 v6; // r8
  __int64 v8; // [rsp+40h] [rbp-C0h] BYREF
  char v9; // [rsp+48h] [rbp-B8h]
  __int64 v10; // [rsp+50h] [rbp-B0h]
  __int64 v11; // [rsp+58h] [rbp-A8h] BYREF
  char v12; // [rsp+60h] [rbp-A0h]
  __int64 v13; // [rsp+68h] [rbp-98h]
  __int64 v14; // [rsp+70h] [rbp-90h] BYREF
  char v15; // [rsp+78h] [rbp-88h]
  __int64 v16; // [rsp+80h] [rbp-80h]
  const char *v17; // [rsp+88h] [rbp-78h] BYREF
  char v18; // [rsp+90h] [rbp-70h]
  __int64 v19; // [rsp+98h] [rbp-68h]
  const char *v20; // [rsp+A0h] [rbp-60h] BYREF
  char v21; // [rsp+A8h] [rbp-58h]
  _QWORD *v22; // [rsp+B0h] [rbp-50h]
  const char *v23; // [rsp+B8h] [rbp-48h] BYREF
  char v24; // [rsp+C0h] [rbp-40h]
  _QWORD *v25; // [rsp+C8h] [rbp-38h]
  _QWORD v26[4]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v27[4]; // [rsp+F0h] [rbp-10h] BYREF

  std::wstring::wstring(v27, (_WORD *)(a1 + 20), a3);
  std::wstring::wstring(v26, (_WORD *)(a1 + 540), v5);
  v8 = (__int64)"pinFailureResult";
  v9 = 16;
  v10 = a1 + 1072;
  v11 = (__int64)"caller";
  v12 = 6;
  v13 = a1 + 1068;
  v14 = (__int64)"consentDialogApproved";
  v15 = 21;
  v16 = a1 + 1064;
  v17 = "consentType";
  v18 = 11;
  v19 = a1 + 1060;
  v20 = "localRequestorProcessName";
  v21 = 25;
  v22 = v26;
  v23 = "localRequestorAppId";
  v24 = 19;
  v25 = v27;
  *(_QWORD *)a2 = "apiType";
  *(_BYTE *)(a2 + 8) = 7;
  tson::output_archive::saveValue((tson::write_buffer **)a2, *(unsigned int *)(a1 + 16), v6);
  tson::output_archive::process<tson::nvp<std::wstring &>,tson::nvp<std::wstring &>,tson::nvp<enum PinManagerTipTests::ConsentType &>,tson::nvp<bool &>,tson::nvp<unsigned long &>,tson::nvp<long &>>(
    (tson::output_archive *)a2,
    (__int64)&v23,
    (__int64)&v20,
    (__int64)&v17,
    &v14,
    &v11,
    &v8);
  std::wstring::_Tidy_deallocate((__int64)v26);
  return std::wstring::_Tidy_deallocate((__int64)v27);
}
