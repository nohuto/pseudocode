/*
 * XREFs of ?reason_string@details@tip@@YAPEBDPEBD@Z @ 0x1800B60A0
 * Callers:
 *     ?evaluate@_tip_EISystemIconSettingsChangedTest@@QEAAXXZ @ 0x1800B5524 (-evaluate@_tip_EISystemIconSettingsChangedTest@@QEAAXXZ.c)
 *     ?evaluate@_tip_EISystemIconSettingsLoadedTest@@QEAAXXZ @ 0x1800B55C0 (-evaluate@_tip_EISystemIconSettingsLoadedTest@@QEAAXXZ.c)
 *     ?evaluate@_tip_AddShellExperienceCapabilityTest@Personalization@SystemSettings@@QEAAXXZ @ 0x180155D48 (-evaluate@_tip_AddShellExperienceCapabilityTest@Personalization@SystemSettings@@QEAAXXZ.c)
 *     ?evaluate@_tip_InboxedAppInstallerTest@@QEAAXXZ @ 0x180155EBC (-evaluate@_tip_InboxedAppInstallerTest@@QEAAXXZ.c)
 *     ?evaluate@_tip_LockScreenSettingsWidgetCustomizationTest@@QEAAXXZ @ 0x180156170 (-evaluate@_tip_LockScreenSettingsWidgetCustomizationTest@@QEAAXXZ.c)
 *     ?evaluate@_tip_LockScreenSettingsWidgetInteractionTest@@QEAAXXZ @ 0x180156384 (-evaluate@_tip_LockScreenSettingsWidgetInteractionTest@@QEAAXXZ.c)
 *     ?evaluate@_tip_ReorderWidgetsInUIListTest@Personalization@SystemSettings@@QEAAXXZ @ 0x180156444 (-evaluate@_tip_ReorderWidgetsInUIListTest@Personalization@SystemSettings@@QEAAXXZ.c)
 *     ?evaluate@_tip_SettingsStoreAppInstallerTest@@QEAAXXZ @ 0x18015656C (-evaluate@_tip_SettingsStoreAppInstallerTest@@QEAAXXZ.c)
 *     ?evaluate@_tip_ConsolidatedCopilotHardwareKeyMdmPolicyTest@@QEAAXXZ @ 0x18016EB64 (-evaluate@_tip_ConsolidatedCopilotHardwareKeyMdmPolicyTest@@QEAAXXZ.c)
 *     ?evaluate@_tip_CopilotHWKeyAppPickerDialogTest@@QEAAXXZ @ 0x18016EC24 (-evaluate@_tip_CopilotHWKeyAppPickerDialogTest@@QEAAXXZ.c)
 *     ?evaluate@_tip_CopilotHardwareKeyGetPossibleValuesTest@@QEAAXXZ @ 0x18016ECE4 (-evaluate@_tip_CopilotHardwareKeyGetPossibleValuesTest@@QEAAXXZ.c)
 *     ?evaluate@_tip_CopilotHardwareKeyGetValueTest@@QEAAXXZ @ 0x18016EDA4 (-evaluate@_tip_CopilotHardwareKeyGetValueTest@@QEAAXXZ.c)
 *     ?evaluate@_tip_CopilotHardwareKeyInitializationTest@@QEAAXXZ @ 0x18016EE64 (-evaluate@_tip_CopilotHardwareKeyInitializationTest@@QEAAXXZ.c)
 *     ?evaluate@_tip_CopilotHardwareKeySetValueTest@@QEAAXXZ @ 0x18016EF24 (-evaluate@_tip_CopilotHardwareKeySetValueTest@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

const char *__fastcall tip::details::reason_string(tip::details *this, const char *a2)
{
  const char *result; // rax
  const char *v3; // rdx
  char v4; // r8

  for ( result = (const char *)this; ; result = v3 )
  {
    v4 = *(_BYTE *)this;
    if ( !*(_BYTE *)this )
      break;
    this = (tip::details *)((char *)this + 1);
    v3 = (const char *)this;
    if ( v4 != 58 )
      v3 = result;
  }
  return result;
}
