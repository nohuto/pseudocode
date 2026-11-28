/*
 * XREFs of ??0?$merged_data@U_tip_LockScreenSettingsWidgetInteractionTest@@U1@@details@tip2@@QEAA@XZ @ 0x18013D9E0
 * Callers:
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_LockScreenSettingsWidgetInteractionTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_LockScreenSettingsWidgetInteractionTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x1801559DC (-ensure_data@-$tip_test@V-$merged_data@U_tip_LockScreenSettingsWidgetInteractionTest@@U1@@detail.c)
 * Callees:
 *     ??0?$shared_data@$00$0A@$0A@@details@tip2@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z @ 0x18013DD3C (--0-$shared_data@$00$0A@$0A@@details@tip2@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z.c)
 */

__int64 __fastcall tip2::details::merged_data<_tip_LockScreenSettingsWidgetInteractionTest,_tip_LockScreenSettingsWidgetInteractionTest>::merged_data<_tip_LockScreenSettingsWidgetInteractionTest,_tip_LockScreenSettingsWidgetInteractionTest>(
        __int64 a1)
{
  __int64 result; // rax
  __int128 v3; // [rsp+20h] [rbp-60h]
  __int128 v4; // [rsp+30h] [rbp-50h]
  _OWORD v5[3]; // [rsp+50h] [rbp-30h] BYREF

  *(_QWORD *)a1 = &Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Devices::Enumeration::DeviceInformationCollection *>::`vftable';
  *((_QWORD *)&v4 + 1) = 0LL;
  *(_QWORD *)&v3 = 0xD0100342FD2ALL;
  *((_QWORD *)&v3 + 1) = "LockScreenSettingsWidgetInteractionTest";
  LOWORD(v4) = 257;
  v5[0] = v3;
  v5[1] = v4;
  v5[2] = 0uLL;
  tip2::details::shared_data<1,0,0>::shared_data<1,0,0>(a1 + 8, a1, v5);
  *(_DWORD *)(a1 + 264) = 0;
  *(_QWORD *)(a1 + 272) = 0LL;
  *(_QWORD *)(a1 + 288) = 0LL;
  *(_DWORD *)(a1 + 308) = 0;
  *(_QWORD *)a1 = &tip2::details::merged_data<_tip_LockScreenSettingsWidgetInteractionTest,_tip_LockScreenSettingsWidgetInteractionTest>::`vftable';
  *(_QWORD *)(a1 + 256) = a1 + 16;
  result = a1;
  *(_QWORD *)(a1 + 296) = 7LL;
  *(_BYTE *)(a1 + 304) = 1;
  *(_DWORD *)(a1 + 312) = 1;
  return result;
}
