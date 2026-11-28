/*
 * XREFs of ??0?$shared_data@$00$0A@$0A@@details@tip2@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z @ 0x18013DD3C
 * Callers:
 *     ??0?$merged_data@U_tip_AddShellExperienceCapabilityTest@Personalization@SystemSettings@@U123@@details@tip2@@QEAA@XZ @ 0x18013D724 (--0-$merged_data@U_tip_AddShellExperienceCapabilityTest@Personalization@SystemSettings@@U123@@de.c)
 *     ??0?$merged_data@U_tip_InboxedAppInstallerTest@@U1@@details@tip2@@QEAA@XZ @ 0x18013D7D8 (--0-$merged_data@U_tip_InboxedAppInstallerTest@@U1@@details@tip2@@QEAA@XZ.c)
 *     ??0?$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@QEAA@XZ @ 0x18013D904 (--0-$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@QEAA@XZ.c)
 *     ??0?$merged_data@U_tip_LockScreenSettingsWidgetInteractionTest@@U1@@details@tip2@@QEAA@XZ @ 0x18013D9E0 (--0-$merged_data@U_tip_LockScreenSettingsWidgetInteractionTest@@U1@@details@tip2@@QEAA@XZ.c)
 *     ??0?$merged_data@U_tip_ReorderWidgetsInUIListTest@Personalization@SystemSettings@@U123@@details@tip2@@QEAA@XZ @ 0x18013DABC (--0-$merged_data@U_tip_ReorderWidgetsInUIListTest@Personalization@SystemSettings@@U123@@details@.c)
 *     ??0?$merged_data@U_tip_SettingsStoreAppInstallerTest@@U1@@details@tip2@@QEAA@XZ @ 0x18013DB78 (--0-$merged_data@U_tip_SettingsStoreAppInstallerTest@@U1@@details@tip2@@QEAA@XZ.c)
 *     ??0?$merged_data@U_tip_ConsolidatedCopilotHardwareKeyMdmPolicyTest@@U1@@details@tip2@@QEAA@XZ @ 0x180160258 (--0-$merged_data@U_tip_ConsolidatedCopilotHardwareKeyMdmPolicyTest@@U1@@details@tip2@@QEAA@XZ.c)
 *     ??0?$merged_data@U_tip_CopilotHWKeyAppPickerDialogTest@@U1@@details@tip2@@QEAA@XZ @ 0x18016030C (--0-$merged_data@U_tip_CopilotHWKeyAppPickerDialogTest@@U1@@details@tip2@@QEAA@XZ.c)
 *     ??0?$merged_data@U_tip_CopilotHardwareKeyGetPossibleValuesTest@@U1@@details@tip2@@QEAA@XZ @ 0x1801603C0 (--0-$merged_data@U_tip_CopilotHardwareKeyGetPossibleValuesTest@@U1@@details@tip2@@QEAA@XZ.c)
 *     ??0?$merged_data@U_tip_CopilotHardwareKeyGetValueTest@@U1@@details@tip2@@QEAA@XZ @ 0x180160474 (--0-$merged_data@U_tip_CopilotHardwareKeyGetValueTest@@U1@@details@tip2@@QEAA@XZ.c)
 *     ??0?$merged_data@U_tip_CopilotHardwareKeyInitializationTest@@U1@@details@tip2@@QEAA@XZ @ 0x180160528 (--0-$merged_data@U_tip_CopilotHardwareKeyInitializationTest@@U1@@details@tip2@@QEAA@XZ.c)
 *     ??0?$merged_data@U_tip_CopilotHardwareKeyMdmPolicyTest@@U1@@details@tip2@@QEAA@XZ @ 0x1801605DC (--0-$merged_data@U_tip_CopilotHardwareKeyMdmPolicyTest@@U1@@details@tip2@@QEAA@XZ.c)
 *     ??0?$merged_data@U_tip_CopilotHardwareKeySetValueTest@@U1@@details@tip2@@QEAA@XZ @ 0x180160690 (--0-$merged_data@U_tip_CopilotHardwareKeySetValueTest@@U1@@details@tip2@@QEAA@XZ.c)
 * Callees:
 *     ??0test_state@tip2@@QEAA@XZ @ 0x18013EFBC (--0test_state@tip2@@QEAA@XZ.c)
 */

__int64 __fastcall tip2::details::shared_data<1,0,0>::shared_data<1,0,0>(__int64 a1, __int64 a2)
{
  _OWORD *v3; // r8

  *(_QWORD *)a1 = a2;
  tip2::test_state::test_state((tip2::test_state *)(a1 + 8));
  *(_QWORD *)(a1 + 232) = 0LL;
  *(_DWORD *)(a1 + 184) = 0;
  *(_OWORD *)(a1 + 16) = *v3;
  *(_OWORD *)(a1 + 32) = v3[1];
  *(_OWORD *)(a1 + 48) = v3[2];
  InitializeCriticalSection((LPCRITICAL_SECTION)(a1 + 192));
  return a1;
}
