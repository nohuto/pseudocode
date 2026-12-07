/*
 * XREFs of ??0?$merged_data@U_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest@Personalization@SystemSettings@@U123@@details@tip2@@QEAA@XZ
 * Callers:
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest@Personalization@SystemSettings@@U123@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest@Personalization@SystemSettings@@U123@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 * Callees:
 *     ??0?$shared_data@$00$0A@$0A@@details@tip2@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z
 */

__int64 __fastcall tip2::details::merged_data<SystemSettings::Personalization::_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest,SystemSettings::Personalization::_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest>::merged_data<SystemSettings::Personalization::_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest,SystemSettings::Personalization::_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest>(
        __int64 a1)
{
  __int64 result; // rax
  __int128 v3; // [rsp+20h] [rbp-60h]
  _OWORD v4[3]; // [rsp+50h] [rbp-30h] BYREF

  *(_QWORD *)&v3 = 0xC10003D0A76FLL;
  *(_QWORD *)a1 = &tip2::details::test_data_interface::`vftable';
  *((_QWORD *)&v3 + 1) = "LockScreenWidgetSettingsPreservedAcrossUpgradeTest";
  v4[0] = v3;
  v4[2] = 0uLL;
  v4[1] = 0x101uLL;
  tip2::details::shared_data<1,0,0>::shared_data<1,0,0>(a1 + 8, a1, (__int64)v4);
  *(_QWORD *)(a1 + 272) = 0LL;
  *(_WORD *)(a1 + 280) = 0;
  *(_QWORD *)(a1 + 284) = 0LL;
  *(_QWORD *)(a1 + 292) = 0LL;
  *(_QWORD *)(a1 + 300) = 0LL;
  *(_DWORD *)(a1 + 308) = 0;
  *(_OWORD *)(a1 + 312) = 0LL;
  *(_QWORD *)(a1 + 336) = 15LL;
  *(_QWORD *)(a1 + 328) = 0LL;
  *(_BYTE *)(a1 + 312) = 0;
  *(_OWORD *)(a1 + 344) = 0LL;
  *(_QWORD *)(a1 + 368) = 15LL;
  *(_QWORD *)(a1 + 360) = 0LL;
  *(_BYTE *)(a1 + 344) = 0;
  *(_DWORD *)(a1 + 376) = 0;
  *(_QWORD *)a1 = &tip2::details::merged_data<SystemSettings::Personalization::_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest,SystemSettings::Personalization::_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest>::`vftable';
  *(_QWORD *)(a1 + 264) = a1 + 16;
  result = a1;
  *(_QWORD *)(a1 + 392) = 0LL;
  *(_DWORD *)(a1 + 384) = 1;
  return result;
}
