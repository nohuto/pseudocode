/*
 * XREFs of ?end_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ @ 0x18010B22C
 * Callers:
 *     ??1?$test_data_control@V?$merged_data@U_tip_EISystemIconSettingsChangedTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x18010A1A0 (--1-$test_data_control@V-$merged_data@U_tip_EISystemIconSettingsChangedTest@@U1@@details@tip2@@@.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_EISystemIconSettingsLoadedTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x18010A1D8 (--1-$test_data_control@V-$merged_data@U_tip_EISystemIconSettingsLoadedTest@@U1@@details@tip2@@@t.c)
 *     ?log_failure@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXAEBUFailureInfo@wil@@@Z @ 0x18010BD40 (-log_failure@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAXAEBUFailureInfo@wil@@@Z.c)
 *     ?close@?$test_data_control@V?$merged_data@U_tip_InboxedAppInstallerTest@@U1@@details@tip2@@@tip2@@QEAAXXZ @ 0x1801B4238 (-close@-$test_data_control@V-$merged_data@U_tip_InboxedAppInstallerTest@@U1@@details@tip2@@@tip2.c)
 *     ?close@?$test_data_control@V?$merged_data@U_tip_SettingsStoreAppInstallerTest@@U1@@details@tip2@@@tip2@@QEAAXXZ @ 0x1801B4298 (-close@-$test_data_control@V-$merged_data@U_tip_SettingsStoreAppInstallerTest@@U1@@details@tip2@.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_ConsolidatedCopilotHardwareKeyMdmPolicyTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1801BEBC0 (--1-$test_data_control@V-$merged_data@U_tip_ConsolidatedCopilotHardwareKeyMdmPolicyTest@@U1@@det.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_CopilotHardwareKeyGetPossibleValuesTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1801BEBF8 (--1-$test_data_control@V-$merged_data@U_tip_CopilotHardwareKeyGetPossibleValuesTest@@U1@@details.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_CopilotHardwareKeyGetValueTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1801BEC30 (--1-$test_data_control@V-$merged_data@U_tip_CopilotHardwareKeyGetValueTest@@U1@@details@tip2@@@t.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_CopilotHardwareKeyInitializationTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1801BEC68 (--1-$test_data_control@V-$merged_data@U_tip_CopilotHardwareKeyInitializationTest@@U1@@details@ti.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_CopilotHardwareKeySetValueTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1801BECA0 (--1-$test_data_control@V-$merged_data@U_tip_CopilotHardwareKeySetValueTest@@U1@@details@tip2@@@t.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18005A4E0 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ?serialize_data@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z @ 0x1800DD824 (-serialize_data@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serial.c)
 *     TestUnlockData @ 0x1800DE1FC (TestUnlockData.c)
 *     ?deserialize_data@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXAEBUTestInfo@TestInfo_ODR_guard@@@Z @ 0x18010AED0 (-deserialize_data@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAXAEBUTestInfo@TestInfo_ODR_guard@@.c)
 */

void __fastcall tip2::details::shared_data<1,0,0>::end_update(__int64 a1)
{
  int v2; // eax
  __int64 v3; // rax
  __int64 v4; // rdx
  __int128 v5; // [rsp+20h] [rbp-E0h] BYREF
  LPVOID pv[2]; // [rsp+30h] [rbp-D0h]
  __int128 v7; // [rsp+40h] [rbp-C0h]
  void *v8; // [rsp+50h] [rbp-B0h] BYREF
  char v9; // [rsp+58h] [rbp-A8h]
  int v10; // [rsp+59h] [rbp-A7h] BYREF
  char v11; // [rsp+5Dh] [rbp-A3h]
  char v12; // [rsp+5Eh] [rbp-A2h] BYREF
  char v13; // [rsp+859h] [rbp+759h] BYREF
  int *v14; // [rsp+860h] [rbp+760h]
  char *v15; // [rsp+868h] [rbp+768h]
  char *v16; // [rsp+870h] [rbp+770h]

  v2 = *(_DWORD *)(a1 + 64) | 0x800;
  *(_DWORD *)(a1 + 64) = v2;
  if ( *(_QWORD *)(a1 + 240) && (v2 & 0x100) == 0 )
  {
    v8 = 0LL;
    v14 = &v10;
    v9 = 0;
    v16 = &v13;
    v10 = -2143256512;
    v15 = &v12;
    v5 = 0LL;
    v11 = 0;
    *(_OWORD *)pv = 0LL;
    v7 = 0LL;
    v3 = tip2::details::shared_data<0,0,0>::serialize_data((__int64 *)a1, (struct tson::write_buffer *)&v8, 1u);
    TestUnlockData(*(_QWORD *)(a1 + 240), v4, v3, &v5);
    *(_DWORD *)(a1 + 64) |= HIDWORD(pv[0]);
    if ( pv[1] )
      tip2::details::shared_data<1,0,0>::deserialize_data((__int64 *)a1, (__int64)&v5);
    else
      *(_DWORD *)(a1 + 184) = pv[0];
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v8);
    CoTaskMemFree(pv[1]);
  }
  --*(_DWORD *)(a1 + 232);
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 192));
}
